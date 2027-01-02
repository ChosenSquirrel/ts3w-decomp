// compiler: msvc8 /fp:fast
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);

extern "C" float __fastcall sub_004F3570(char* p) {
    __int64 now;
    QueryPerformanceCounter(&now);
    return (float)(*(__int64*)(p + 24) - now) * *(float*)(p + 20);
}
