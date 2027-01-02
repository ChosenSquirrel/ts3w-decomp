// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0090B5D0();
extern "C" void __cdecl sub_00408EB0();

extern "C" char* __fastcall sub_009B5C30(char* p, int, char* q) {
    typedef void (__thiscall *Init)(__int64**, unsigned, void*);
    __int64** dest = (__int64**)(p);
    __int64** src = (__int64**)(q);
    reinterpret_cast<Init>(&sub_0090B5D0)(dest, src[1] - src[0], src + 3);
    __int64* end = src[1];
    __int64* begin = src[0];
    __int64* out = dest[0];
    out = (__int64*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    typedef void* (__thiscall *Copy)(char*, char*);
    reinterpret_cast<Copy>(&sub_00408EB0)(p + 16, q + 16);
    return p;
}
