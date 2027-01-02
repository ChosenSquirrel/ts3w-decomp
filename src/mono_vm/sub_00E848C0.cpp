// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void*);
extern "C" void __cdecl sub_00D70A60(void*);

extern "C" void __cdecl sub_00E848C0() {
    void** p = (void**)TlsGetValue(*(unsigned*)0x01220F38);
    if (p) {
        sub_00D70A60(p[1]);
        sub_00D70A60(p[2]);
        sub_00D70A60(p);
        TlsSetValue(*(unsigned*)0x01220F38, 0);
    }
}
