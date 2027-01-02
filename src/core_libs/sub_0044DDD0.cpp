// compiler: msvc8
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);

extern "C" void** __fastcall sub_0044DDD0(void** p, int, void* lock) {
    *p = lock;
    EnterCriticalSection(lock);
    return p;
}
