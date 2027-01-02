// compiler: msvc8
extern "C" void __cdecl sub_004DEA80();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_008B4610(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* object = *(void**)(p + 40);
    if (object)
        reinterpret_cast<Method>(&sub_004DEA80)(object);
    *(unsigned*)p = 0xFA1B78;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
