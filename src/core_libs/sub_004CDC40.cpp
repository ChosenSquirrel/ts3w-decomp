// compiler: msvc8
extern "C" void __cdecl sub_004DEA80();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_004CDC40(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFB5BCC;
    void* object = *(void**)(p + 4);
    if (object)
        reinterpret_cast<Method>(&sub_004DEA80)(object);
    *(unsigned*)p = 0xFA99FC;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
