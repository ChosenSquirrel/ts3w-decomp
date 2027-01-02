// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" unsigned __cdecl sub_004E4460(unsigned* p) {
    unsigned count = --p[6];
    LeaveCriticalSection(p);
    return count;
}
