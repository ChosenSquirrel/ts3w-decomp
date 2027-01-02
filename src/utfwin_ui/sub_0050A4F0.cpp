// compiler: msvc8
extern "C" void __fastcall sub_0050A4F0(char* p) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFBA518;
    void* value = *(void**)(p + 4);
    if (value) {
        (*(Method**)value)[1](value);
        *(void**)(p + 4) = 0;
    }
    *(unsigned*)p = 0xFA1B78;
}
