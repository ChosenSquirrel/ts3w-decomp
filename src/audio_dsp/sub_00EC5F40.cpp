// compiler: msvc8
extern "C" void __fastcall sub_00EC5F40(void** p) {
    typedef void (__thiscall *Method)(void*);
    typedef void (__thiscall *Release)(void*, int);
    if (*p) {
        (*(Method**)*p)[2](*p);
        if (*p)
            (*(Release**)*p)[0](*p, 1);
        *p = 0;
    }
}
