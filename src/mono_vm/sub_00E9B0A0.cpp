// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);

extern "C" const char* __cdecl sub_00E9B0A0(const unsigned* p, unsigned offset) {
    if (offset >= p[17]) {
        printf((const char*)0x108CA30, (const char*)0x10ECAD8, 900, (const char*)0x10ECB24);
        return (const char*)0xF97F7A;
    }
    return (const char*)p[16] + offset;
}
