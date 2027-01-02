// compiler: msvc8
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned);
extern "C" void* __cdecl sub_00E476F0(void*, void*);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __cdecl sub_00EBA7F0() {
    void** p = (void**)TlsGetValue(*(unsigned*)0x01195B7C);
    if (p) {
        EnterCriticalSection((void*)0x011F4788);
        if (p[22])
            p[22] = sub_00E476F0(p[22], *(void**)p[22]);
        LeaveCriticalSection((void*)0x011F4788);
    }
}
