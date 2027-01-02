// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0069DB60();

extern "C" char* __fastcall sub_0095E140(char* p, int, char* q, char* r) {
    ((unsigned*)p)[0] = ((unsigned*)q)[0];
    ((unsigned*)p)[1] = ((unsigned*)q)[1];
    ((unsigned*)p)[2] = ((unsigned*)q)[2];
    ((unsigned*)p)[3] = ((unsigned*)q)[3];
    typedef void (__thiscall *Init)(int**, unsigned, void*);
    int** dest = (int**)(p + 16);
    int** src = (int**)(r);
    reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], src + 3);
    int* end = src[1];
    int* begin = src[0];
    int* out = dest[0];
    out = (int*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
