// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_004D8B40(char* p, int, unsigned flags) {
    *(unsigned*)p = 0x00FB7B48;
    if (*(void**)(p + 0x104))
        fclose(*(void**)(p + 0x104));
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
