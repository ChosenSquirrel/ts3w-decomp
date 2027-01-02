// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0090B5D0();

extern "C" char* __fastcall sub_00D20280(char* p, int, char* q) {
    ((unsigned*)p)[0] = ((unsigned*)q)[0];
    ((unsigned*)p)[1] = ((unsigned*)q)[1];
    typedef void (__thiscall *Init)(__int64**, unsigned, void*);
    __int64** dest = (__int64**)(p + 8);
    __int64** src = (__int64**)(q + 8);
    reinterpret_cast<Init>(&sub_0090B5D0)(dest, src[1] - src[0], q + 20);
    __int64* end = src[1];
    __int64* begin = src[0];

    __int64* out = dest[0];
    out = (__int64*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
