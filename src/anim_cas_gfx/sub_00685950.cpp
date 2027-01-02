// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0069DB60();
extern "C" void __cdecl sub_00682950();

extern "C" char* __fastcall sub_00685950(char* p, int, char* q) {
    typedef void* (__thiscall *Copy)(char*, char*);
    reinterpret_cast<Copy>(&sub_00682950)(p, q);
    *(unsigned*)p = 0x00FEFD6C;
    typedef void (__thiscall *Init)(int**, unsigned, void*);
    int** dest = (int**)(p + 96);
    int** src = (int**)(q + 96);
    reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 108);
    int* end = src[1];
    int* begin = src[0];
    int* out = dest[0];
    out = (int*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    p[112] = q[112];
    return p;
}
