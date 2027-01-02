// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" unsigned __cdecl sub_00D70A30(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00E47030(const char*);

extern "C" unsigned* __cdecl sub_00E471B0(const char* p) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x108CDFC, 124, (const char*)0x108CE1C);
        return 0;
    }
    unsigned* result = (unsigned*)sub_00D70A30(4, 1);
    *result = sub_00E47030(p);
    return result;
}
