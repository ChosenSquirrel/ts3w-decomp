// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);

extern "C" __int64 __cdecl sub_00404D10() {
    __int64 value;
    QueryPerformanceCounter(&value);
    return value;
}
