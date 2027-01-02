// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall TlsFree(unsigned);
extern "C" void __cdecl sub_00E45D10(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" void __cdecl sub_00E88440() {
    sub_00E45D10(*(void**)0x011F4418);
    TlsFree(*(unsigned*)0x011F43C4);
    TlsFree(*(unsigned*)0x011F43E0);
    DeleteCriticalSection((void*)0x011F43E4);
}
