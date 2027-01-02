// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __cdecl sub_00872FA0(unsigned value) {
    EnterCriticalSection((void*)0x11D9628);
    *(unsigned*)0x11D9608 = value;
    LeaveCriticalSection((void*)0x11D9628);
}
