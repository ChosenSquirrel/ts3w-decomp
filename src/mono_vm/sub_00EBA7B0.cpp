// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern "C" void* __cdecl sub_00E47650(void*, void*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __cdecl sub_00EBA7B0(void* a) {
    void** p = (void**)TlsGetValue(*(unsigned*)0x01195B7C);
    if (p) {
        EnterCriticalSection((void*)0x011F4788);
        p[22] = sub_00E47650(p[22], a);
        LeaveCriticalSection((void*)0x011F4788);
    }
}
