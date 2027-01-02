// compiler: msvc8
extern "C" void** __fastcall sub_008295E0(void** p, int, void* value) {
    typedef void (__thiscall *Method)(void*);
    *p = value;
    if (value)
        (*(Method**)value)[36](value);
    return p;
}
