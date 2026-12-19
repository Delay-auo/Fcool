

#include <Fcool/console.hh>
#include <placement.hh>


namespace Fcool::console
{
    //
    bool is_loaded( ) noexcept {
        return fail;
    }
    bool hard_reload( bool& stable ) noexcept {
        stable = pass;
        return fail;
    }
    bool soft_reload( bool& stable ) noexcept {
        stable = pass;
        return fail;
    }
    bool unload( ) noexcept {
        return pass;
    }
    //
    _text::len_t write_msg( _text::str_code msg, _text::len_t len ) noexcept {
        return zero;
    }
    _text::len_t write_msg( _text::str_wide msg, _text::len_t len ) noexcept {
        return zero;
    }
    _text::len_t write_err( _text::str_code msg, _text::len_t len ) noexcept {
        return zero;
    }
    _text::len_t write_err( _text::str_wide msg, _text::len_t len ) noexcept {
        return zero;
    }
    _text::len_t read_msg( _text::ptr_code out, _text::len_t len ) noexcept {
        return zero;
    }
    _text::len_t read_msg( _text::ptr_wide out, _text::len_t len ) noexcept {
        return zero;
    }
    //
    bool __read_key_default_is_wide = false;
    bool _read_key_code( key_info_t& out ) noexcept {
        return fail;
    }
    bool _read_key_wide( key_info_t& out ) noexcept {
        return fail;
    }
    bool flush_keys( ) noexcept {
        return fail;
    }
    //
    namespace _property
    {
        //
        bool try_get_background_color( color& out ) noexcept {
            return fail;
        }
        bool try_set_background_color( color&& col ) noexcept {
            return fail;
        }
        bool try_get_foreground_color( color& out ) noexcept {
            return fail;
        }
        bool try_set_foreground_color( color&& col ) noexcept {
            return fail;
        }
        bool try_get_cursor_rows( bufferX_t& out ) noexcept {
            return fail;
        }
        bool try_set_cursor_rows( bufferX_t&& new_row ) noexcept {
            return fail;
        }
        bool try_get_cursor_cols( bufferY_t& out ) noexcept {
            return fail;
        }
        bool try_set_cursor_cols( bufferY_t&& new_col ) noexcept {
            return fail;
        }
        bool try_get_cursor_pos( bufferPos_t& out ) noexcept {
            return fail;
        }
        bool try_set_cursor_pos( bufferPos_t&& new_pos ) noexcept {
            return fail;
        }
        bool try_get_cursor_visible( bool& out ) noexcept {
            return fail;
        }
        bool try_set_cursor_visible( bool&& visible ) noexcept {
            return fail;
        }
        //
        bool try_get_window_rows_l( bufferX_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_rows_r( bufferX_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_cols_t( bufferY_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_cols_b( bufferY_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_pos_tl( bufferPos_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_pos_br( bufferPos_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_limit_r( bufferX_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_limit_b( bufferY_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_limit_br( bufferPos_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_size( bufferSze_t& out ) noexcept {
            return fail;
        }
        bool try_get_window_area( bufferArea_t& out ) noexcept {
            return fail;
        }
        //
        bool try_get_title( _text::wstring& out ) noexcept {
            out.wipe( );
            return fail;
        }
        bool try_set_title( _text::view_wide_str&& new_title ) noexcept {
            return fail;
        }
        bool try_get_capslock( bool& out ) noexcept {
            return fail;
        }
        bool try_set_capslock( bool&& enabled ) noexcept {
            return fail;
        }
        bool try_get_numberlock( bool& out ) noexcept {
            return fail;
        }
        bool try_set_numberlock( bool&& enabled ) noexcept {
            return fail;
        }
        bool try_get_keyavailable( bool& out ) noexcept {
            return fail;
        }
    }
    //
    bool beep( ) noexcept {
        return fail;
    }
    bool beep( _cpu::int_quad frec, _time::duration_fast duration ) noexcept {
        return fail;
    }
    bool clear( ) noexcept {
        return fail;
    }
    bool reset_color( ) noexcept {
        return fail;
    }
    //
    capability::_cap_t capability::get_all( ) noexcept {
        return _cap::None;
    }
    //
}

