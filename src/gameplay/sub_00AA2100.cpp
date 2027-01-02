// compiler: msvc8
#include <intrin.h>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void __fastcall sub_00AA2100(char* p) {
    EnterCriticalSection(p + 272);
    _InterlockedExchange((long*)(p + 304), 1);
    LeaveCriticalSection(p + 272);
}
