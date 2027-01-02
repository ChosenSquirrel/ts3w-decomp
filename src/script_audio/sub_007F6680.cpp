// compiler: msvc8
extern "C" void __fastcall sub_007F6680(void** p, int, void* value) {
    typedef void (__thiscall *Method)(void*);
    void* old = p[21];
    if (old)
        (*(Method**)old)[1](old);
    p[21] = value;
    if (value)
        (*(Method**)value)[0](value);
}
