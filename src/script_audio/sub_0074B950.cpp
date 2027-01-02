// compiler: msvc8
extern "C" void** __fastcall sub_0074B950(void** p, int, void* value) {
    typedef void (__thiscall *Method)(void*);
    *p = value;
    if (value)
        (*(Method**)value)[0](value);
    return p;
}
