// compiler: msvc8
extern "C" void** __fastcall sub_006FDF20(void** p) {
    typedef void (__thiscall *Method)(void*);
    void* value = *p;
    if (value) {
        *p = 0;
        (*(Method**)value)[1](value);
    }
    return p;
}
