// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_0069DB60();
extern "C" void __cdecl sub_0071AFB0();

extern "C" char* __fastcall sub_0091A640(char* p, int, char* q) {
    typedef void* (__thiscall *Copy)(char*, char*);
    reinterpret_cast<Copy>(&sub_0071AFB0)(p, q);
    void* value = *(void**)(q + 56);
    *(void**)(p + 56) = value;
    if (value) {
        typedef void (__thiscall *Method)(void*);
        (*(Method**)value)[14](value);
    }
    *(unsigned*)(p + 60) = *(unsigned*)(q + 60);
    *(float*)(p + 64) = *(float*)(q + 64);
    *(unsigned*)(p + 68) = *(unsigned*)(q + 68);
    typedef void (__thiscall *Init)(int**, unsigned, void*);
    int** dest = (int**)(p + 72);
    int** src = (int**)(q + 72);
    reinterpret_cast<Init>(&sub_0069DB60)(dest, src[1] - src[0], q + 84);
    int* end = src[1];
    int* begin = src[0];
    int* out = dest[0];
    out = (int*)memmove(out, begin, (char*)end - (char*)begin);
    dest[1] = out + (end - begin);
    return p;
}
