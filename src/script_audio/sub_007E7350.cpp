// compiler: msvc8
extern "C" void __fastcall sub_007E7350(void** p) {
    typedef void (__thiscall *Method)(void*);
    void* value = p[1];
    if (value)
        (*(Method**)value)[2](value);
    p[1] = 0;
}
