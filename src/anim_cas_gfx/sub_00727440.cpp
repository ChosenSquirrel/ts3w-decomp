// compiler: msvc8
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);

extern "C" void __fastcall sub_00727440(char* p) {
    __int64 value;
    QueryPerformanceCounter(&value);
    *(__int64*)(p + 176) = value;
}
