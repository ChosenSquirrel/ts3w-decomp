// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);

extern "C" void __cdecl sub_00F6F790(unsigned* p) {
    if (!p)
        p = (unsigned*)0x121D768;
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    InitializeCriticalSection(p + 3);
}
