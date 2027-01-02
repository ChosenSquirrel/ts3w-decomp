// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void*);
extern "C" unsigned* __cdecl sub_00D70A30(unsigned, unsigned);

extern "C" void __cdecl sub_00E85670(unsigned a, unsigned b) {
    if (!TlsGetValue(*(unsigned*)0x01220F38)) {
        unsigned* p = sub_00D70A30(24, 1);
        p[0] = 2;
        p[3] = a;
        p[4] = b;
        TlsSetValue(*(unsigned*)0x01220F38, p);
    }
}
