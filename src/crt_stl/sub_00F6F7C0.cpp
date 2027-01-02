// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

extern "C" void __cdecl sub_00F6F7C0(unsigned* p) {
    if (!p)
        p = (unsigned*)0x121D768;
    p[2] = 0;
    DeleteCriticalSection(p + 3);
}
