// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void __cdecl sub_00ABBCF0();

extern "C" void __cdecl sub_00ABFF90(char* first, unsigned count, char* q) {
    char* p = first;
    while (count > 0) {
        if (p) {
            typedef void (__thiscall *Init)(__int64**, unsigned, void*);
            __int64** dest = (__int64**)(p);
            __int64** src = (__int64**)(q);
            reinterpret_cast<Init>(&sub_00ABBCF0)(dest, src[1] - src[0], src + 3);
            __int64* end = src[1];
            __int64* begin = src[0];
            __int64* out = dest[0];
            out = (__int64*)memmove(out, begin, (char*)end - (char*)begin);
            dest[1] = out + (end - begin);
        }
        --count;
        p += 16;
    }
}
