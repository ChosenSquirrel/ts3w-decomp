// compiler: msvc8
extern "C" void __cdecl sub_00682760();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_00686E90(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFEFE50;
    void* object = *(void**)(p + 8);
    if (object)
        reinterpret_cast<Method>(&sub_00682760)(object);
    *(unsigned*)p = 0xF9A44C;
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
