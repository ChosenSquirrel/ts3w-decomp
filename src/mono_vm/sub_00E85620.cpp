// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void*);
extern "C" unsigned* __cdecl sub_00D70A30(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00E48090(unsigned);

extern "C" void __cdecl sub_00E85620(unsigned a, unsigned b) {
    if (!TlsGetValue(*(unsigned*)0x01220F38)) {
        unsigned* p = sub_00D70A30(24, 1);
        p[0] = 1;
        p[1] = sub_00E48090(a);
        p[4] = b;
        TlsSetValue(*(unsigned*)0x01220F38, p);
    }
}
