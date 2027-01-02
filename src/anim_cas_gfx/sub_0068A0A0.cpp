// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0069DB60();

extern "C" char* __fastcall sub_0068A0A0(char* p, int, char* q) {
    *(float*)(p + 0) = *(float*)(q + 0);
    *(unsigned*)(p + 4) = *(unsigned*)(q + 4);
    *(unsigned*)(p + 8) = *(unsigned*)(q + 8);
    typedef void (__thiscall *Init)(int**, unsigned, void*);
    {
        int** dest = (int**)(p + 12);
        int** src = (int**)(q + 12);
        reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 24);
        int* end = src[1];
        int* begin = src[0];
        int* out = dest[0];
        out = (int*)memmove(out, begin, (char*)end - (char*)begin);
        dest[1] = out + (end - begin);
    }
    {
        int** dest = (int**)(p + 28);
        int** src = (int**)(q + 28);
        reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 40);
        int* end = src[1];
        int* begin = src[0];
        int* out = dest[0];
        out = (int*)memmove(out, begin, (char*)end - (char*)begin);
        dest[1] = out + (end - begin);
    }
    return p;
}
