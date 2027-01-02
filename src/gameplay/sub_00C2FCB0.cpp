// compiler: msvc8
extern "C" void __fastcall sub_00C2FCB0(void** p) {
    typedef void (__thiscall *Method)(void*);
    void* value = p[3];
    if (value) {
        (*(Method**)value)[2](value);
        p[3] = 0;
    }
}
