// compiler: msvc8
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" void* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" void* __fastcall sub_005D1E70(unsigned* p, int, unsigned count, const char* first, const char* last) {
    void* dest = count ? sub_004E3F90(count * 2, p[3], 0, 0, 0xF98980, 231) : 0;
    memmove(dest, first, last - first);
    return dest;
}
