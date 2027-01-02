// compiler: msvc8
#include <intrin.h>
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);

extern "C" void __fastcall sub_004E3380(char* p) {
    *(unsigned __int64*)p = 0;
    *(unsigned __int64*)(p + 8) = 0;
    if (*(unsigned*)(p + 16) == 1) {
        *(unsigned __int64*)p = __rdtsc();
        return;
    }
    __int64 value;
    QueryPerformanceCounter(&value);
    *(__int64*)p = value;
}
