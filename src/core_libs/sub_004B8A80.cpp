// compiler: msvc8
extern "C" void __fastcall sub_004B8A80(char* p) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFB3454;
    void* value = *(void**)(p + 32);
    if (value) {
        *(void**)(p + 32) = 0;
        (*(Method**)value)[2](value);
    }
    p[8] = 1;
}
