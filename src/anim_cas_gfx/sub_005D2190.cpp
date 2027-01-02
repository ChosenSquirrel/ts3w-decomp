// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_005CC4D0();
extern "C" void __cdecl sub_0090B690();

extern "C" char* __fastcall sub_005D2190(char* p, int, char* q) {
    typedef void* (__thiscall *Copy)(char*, char*);
    reinterpret_cast<Copy>(&sub_0090B690)(p, q);
    typedef void (__thiscall *Init)(short**, unsigned, void*);
    short** dest = (short**)(p + 16);
    short** src = (short**)(q + 16);
    reinterpret_cast<Init>(&sub_005CC4D0)(dest, src[1] - src[0], q + 28);
    short* end = src[1];
    short* begin = src[0];

    short* out = dest[0];
    out = (short*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
