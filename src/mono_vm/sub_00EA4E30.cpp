// compiler: msvc8
extern "C" void __cdecl sub_00E45D10(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" void __cdecl sub_00EA4E30() {
    sub_00E45D10(*(void**)0x11F46B0);
    DeleteCriticalSection((void*)0x11F4698);
}
