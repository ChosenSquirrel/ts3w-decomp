// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
extern "C" void __cdecl sub_005BFB90(unsigned);
extern "C" void __cdecl sub_00C0FD60(unsigned);

extern "C" void __cdecl sub_00EBA430(unsigned* p, unsigned flags) {
    sub_005BFB90(p[27]);
    p[8] &= ~flags;
    if (flags & 4)
        SetEvent(*(void**)0x011F4784);
    sub_00C0FD60(p[27]);
}
