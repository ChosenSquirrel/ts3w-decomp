// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0069DB60();

extern "C" char* __fastcall sub_00C2AE60(char* p, int, char* q) {
    *(char*)(p + 0) = *(char*)(q + 0);
    *(char*)(p + 1) = *(char*)(q + 1);
    *(unsigned*)(p + 4) = *(unsigned*)(q + 4);
    *(unsigned*)(p + 8) = *(unsigned*)(q + 8);
    *(unsigned*)(p + 12) = *(unsigned*)(q + 12);
    *(unsigned*)(p + 16) = *(unsigned*)(q + 16);
    *(unsigned*)(p + 20) = *(unsigned*)(q + 20);
    *(short*)(p + 24) = *(short*)(q + 24);
    *(unsigned*)(p + 26) = *(unsigned*)(q + 26);
    *(short*)(p + 30) = *(short*)(q + 30);
    typedef void (__thiscall *Init)(int**, unsigned, void*);
    int** dest = (int**)(p + 32);
    int** src = (int**)(q + 32);
    reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 44);
    int* end = src[1];
    int* begin = src[0];
    int* out = dest[0];
    out = (int*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
