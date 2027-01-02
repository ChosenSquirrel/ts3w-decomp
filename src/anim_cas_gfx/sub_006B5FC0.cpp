// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0069DB60();

extern "C" char* __fastcall sub_006B5FC0(char* p, int, char* q) {
    typedef void (__thiscall *Init)(int**, unsigned, void*);
    {
        int** dest = (int**)(p + 0);
        int** src = (int**)(q + 0);
        reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 12);
        int* end = src[1];
        int* begin = src[0];
        int* out = dest[0];
        out = (int*)memmove(out, begin, (char*)end - (char*)begin);
        dest[1] = out + (end - begin);
    }
    {
        int** dest = (int**)(p + 16);
        int** src = (int**)(q + 16);
        reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 28);
        int* end = src[1];
        int* begin = src[0];
        int* out = dest[0];
        out = (int*)memmove(out, begin, (char*)end - (char*)begin);
        dest[1] = out + (end - begin);
    }
    *(unsigned*)(p + 32) = *(unsigned*)(q + 32);
    return p;
}
