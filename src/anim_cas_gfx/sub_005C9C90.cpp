// compiler: msvc8
extern "C" void** __fastcall sub_005C9C90(void** p) {
    typedef void (__thiscall *Method)(void*);
    void* value = *p;
    if (value) {
        *p = 0;
        (*(Method**)value)[2](value);
    }
    return p;
}
