// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);
extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" void __cdecl sub_00E45330(unsigned* p) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x108CAA4, 53, (const char*)0x108CAC4);
        return;
    }
    sub_00D70A60(p[2]);
    sub_00D70A60((unsigned)p);
}
