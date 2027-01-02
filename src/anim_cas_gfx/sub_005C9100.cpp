// compiler: msvc8
extern "C" void** __fastcall sub_005C9100(void** p, int, void* value) {
    typedef void (__thiscall *Method)(void*);
    *p = value;
    if (value)
        (*(Method**)value)[1](value);
    return p;
}
