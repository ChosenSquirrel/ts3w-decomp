// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0061EDC0();

extern "C" char* __fastcall sub_0090A2E0(char* p, int, char* q) {
    p[0] = q[0];
    p[1] = q[1];
    *(int*)(p + 8) = *(int*)(q + 8);
    *(int*)(p + 12) = *(int*)(q + 12);
    typedef void (__thiscall *Init)(char**, unsigned, void*);
    char** dest = (char**)(p + 16);
    char** src = (char**)(q + 16);
    reinterpret_cast<Init>(&sub_0061EDC0)(dest, src[1] - src[0], q + 28);
    char* end = src[1];
    char* begin = src[0];

    char* out = dest[0];
    out = (char*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
