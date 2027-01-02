// compiler: msvc8
extern "C" void __cdecl sub_00E45D10(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" void __cdecl sub_00EA0810() {
    DeleteCriticalSection((void*)0x11F45A0);
    sub_00E45D10(*(void**)0x11F4590);
    sub_00E45D10(*(void**)0x11F4598);
}
