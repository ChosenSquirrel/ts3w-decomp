// compiler: msvc8
#include <intrin.h>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00AA2130(char* p) {
    EnterCriticalSection(p + 312);
    _InterlockedExchange((long*)(p + 344), 1);
    LeaveCriticalSection(p + 312);
}
