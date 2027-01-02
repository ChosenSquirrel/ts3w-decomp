// compiler: msvc8
#include <intrin.h>
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);

extern "C" void __fastcall sub_00408700(char* p) {
    if (*(unsigned __int64*)p)
        return;
    if (*(unsigned*)(p + 16) == 1) {
        *(unsigned __int64*)p = __rdtsc();
        return;
    }
    __int64 value;
    QueryPerformanceCounter(&value);
    *(__int64*)p = value;
}
