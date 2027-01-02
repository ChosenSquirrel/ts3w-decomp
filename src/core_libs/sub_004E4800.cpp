// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);

extern "C" unsigned** __fastcall sub_004E4800(unsigned** p, int, unsigned* lock) {
    *p = lock;
    if (lock) {
        EnterCriticalSection(lock);
        ++lock[6];
    }
    return p;
}
