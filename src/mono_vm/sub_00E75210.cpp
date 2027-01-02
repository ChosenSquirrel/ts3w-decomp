// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);
extern "C" void __cdecl sub_00E848A0();
extern "C" void __cdecl sub_00E6B770();
extern "C" void __cdecl sub_00E68030();
extern "C" void __cdecl sub_00E82E50();
extern "C" void __cdecl sub_00EA4E30();
extern "C" void __cdecl sub_00E9B5B0();
extern "C" void __cdecl sub_00E78D20();
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" void __cdecl sub_00E75210() {
    sub_00E848A0();
    sub_00E6B770();
    sub_00E68030();
    sub_00E82E50();
    sub_00EA4E30();
    sub_00E9B5B0();
    sub_00E78D20();
    TlsFree(*(unsigned*)0x011959DC);
    DeleteCriticalSection((void*)0x011F4290);
}
