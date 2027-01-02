// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" unsigned __cdecl sub_00E48390(unsigned* p, int release) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x108D130, 77, (const char*)0x108CE5C);
        return 0;
    }
    unsigned value = *p;
    sub_00D70A60((unsigned)p);
    if (!release)
        return value;
    sub_00D70A60(value);
    return 0;
}
