// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);

extern "C" const char* __cdecl sub_00E9B060(const unsigned* p, unsigned offset) {
    if (offset >= p[15]) {
        printf((const char*)0x108CA30, (const char*)0x10ECAD8, 886, (const char*)0x10ECB04);
        return (const char*)0xF97F7A;
    }
    return (const char*)p[14] + offset;
}
