// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall DeleteObject(void*);
extern "C" void __cdecl sub_00731CF0();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_007F2E50(char* p, int, unsigned flags) {
    typedef void (__thiscall *Destroy)(void*);
    *(unsigned*)p = 0x0101EB34;
    if (*(void**)(p + 0x28))
        DeleteObject(*(void**)(p + 0x28));
    reinterpret_cast<Destroy>(&sub_00731CF0)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
