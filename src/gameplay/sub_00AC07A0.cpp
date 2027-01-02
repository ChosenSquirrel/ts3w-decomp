// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0061EDC0();

extern "C" char* __fastcall sub_00AC07A0(char* p, int, char* q) {
    *(unsigned*)p = 0x01062198;
    ((unsigned*)p)[1] = ((unsigned*)q)[1];
    ((unsigned*)p)[2] = ((unsigned*)q)[2];
    ((unsigned*)p)[3] = ((unsigned*)q)[3];
    *(unsigned*)p = 0x010621A4;
    typedef void (__thiscall *Init)(char**, unsigned, void*);
    char** dest = (char**)(p + 16);
    char** src = (char**)(q + 16);
    reinterpret_cast<Init>(&sub_0061EDC0)(dest, src[1] - src[0], src + 3);
    char* end = src[1];
    char* begin = src[0];
    char* out = dest[0];
    out = (char*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
