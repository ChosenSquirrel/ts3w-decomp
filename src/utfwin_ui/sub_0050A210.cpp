// compiler: msvc8
extern "C" void __fastcall sub_0050A210(void** p) {
    typedef void (__thiscall *Method)(void*);
    void* value = p[1];
    if (value) {
        (*(Method**)value)[1](value);
        p[1] = 0;
    }
}
