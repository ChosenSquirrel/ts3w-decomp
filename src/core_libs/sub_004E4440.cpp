// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);

extern "C" unsigned __cdecl sub_004E4440(unsigned* p) {
    EnterCriticalSection(p);
    return ++p[6];
}
