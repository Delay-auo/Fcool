#!/usr/bin/env bash

set -o pipefail

DIR_SRC="src/lnx"
DIR_INC="inc"
DIR_BIN="bin"
LIBNAME="Fcoolib-lnx"
DIR_RUN="run"

GPP_ARGS=(
	-Wall -Wextra -Wpedantic -Werror -pedantic-errors -Wconversion
	-Wsign-conversion -Wshadow -Wold-style-cast -Wcast-align
	-Wnon-virtual-dtor -Woverloaded-virtual -Wnull-dereference
	-Wdouble-promotion -Wformat=2 -Wno-unused-parameter
)
GPP_OPTI=(-nostdinc++ -nostdlib++ -fno-exceptions -fno-unwind-tables -fno-asynchronous-unwind-tables -fno-elide-constructors)
GPP_BASE=(-m64 -std=c++20)

echo "building ${DIR_SRC}"

rm -rf "${DIR_BIN}"
mkdir -p "${DIR_BIN}"

shopt -s nullglob
SRC_LIST=("${DIR_SRC}"/*)
OBJ_LIST=()

for SRC in "${SRC_LIST[@]}"; do
	OBJ="${DIR_BIN}/$(basename "${SRC}").o"
	echo "Compiling ${OBJ} ..."
	g++ "${GPP_BASE[@]}" "${GPP_OPTI[@]}" "${GPP_ARGS[@]}" -c "${SRC}" -I"${DIR_INC}" -o "${OBJ}" || exit 1
	OBJ_LIST+=("${OBJ}")
done

printf 'Objects=['
printf ' %s' "${OBJ_LIST[@]}"
printf ' ]\n'

echo "Compiling ${LIBNAME}"
ar rcs "${DIR_BIN}/lib${LIBNAME}.a" "${OBJ_LIST[@]}" || exit 1

RUN_EXE="${DIR_BIN}/run"
RUN_SOURCES=("${DIR_RUN}"/*)
echo "Compiling ${RUN_EXE}"

g++ "${GPP_BASE[@]}" "${RUN_SOURCES[@]}" -I"${DIR_INC}" -L"${DIR_BIN}" -l"${LIBNAME}" -o "${RUN_EXE}" || exit 1

echo "Run!"
"${RUN_EXE}"
EXIT_CODE=$?
echo "Done (code: ${EXIT_CODE})."
exit "${EXIT_CODE}"
