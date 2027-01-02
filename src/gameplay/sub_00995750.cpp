// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0061EDC0();

extern "C" char* __fastcall sub_00995750(char* p, int, char* q) {
    ((unsigned*)p)[0] = ((unsigned*)q)[0];
    typedef void (__thiscall *Init)(char**, unsigned, void*);
    char** dest = (char**)(p + 4);
    char** src = (char**)(q + 4);
    reinterpret_cast<Init>(&sub_0061EDC0)(dest, src[1] - src[0], q + 16);
    char* end = src[1];
    char* begin = src[0];

    char* out = dest[0];
    out = (char*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
