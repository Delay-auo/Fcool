

#include <Fcool/sync.hh>
#include <placement.hh>


namespace Fcool::sync
{
    //
    bool is_loaded( ) noexcept { return fail; }
    bool hard_reload( bool& stable ) noexcept { stable = pass; return fail; }
    bool soft_reload( bool& stable ) noexcept { stable = pass; return fail; }
    bool unload( ) noexcept { return pass; }
    //
    capability::_cap_t capability::get_all( ) noexcept {
        return _cap::None;
    }
    //
    Thread::~Thread( ) noexcept { }
    //
    Thread::Thread( Func func ) noexcept
    : impl(nullptr) { }
    //
    Thread::Thread( ArgFunc func ) noexcept
    : impl(nullptr) { }
    //
    bool Thread::sleep( _time::duration_fast duration ) {
        return fail;
    }
    //
    Thread::Lock::Lock( ) noexcept
    : impl(nullptr) { }
    Thread::Lock::~Lock( ) noexcept { }
    void Thread::Lock::lock( ) { }
    bool Thread::Lock::try_lock( ) {
        return fail;
    }
    void Thread::Lock::unlock( ) { }
    //
    bool wait_for( Thread thread ) noexcept {
        return fail;
    }
    //
    bool wait_for( _time::duration_fast duration ) noexcept {
        return fail;
    }
    //
    bool clock_wait_unix( _time::duration_prec target ) noexcept {
        return fail;
    }
    //
    bool clock_wait_local( _time::duration_prec target ) noexcept {
        return fail;
    }
    //
    _time::duration_prec clock_now_unix( ) noexcept {
        return { };
    }
    //
    _time::duration_prec clock_now_local( ) noexcept {
        return { };
    }
    //
}