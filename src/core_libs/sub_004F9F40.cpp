// compiler: msvc8
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) int* __cdecl _localtime64(const __int64*);
extern "C" __declspec(dllimport) int* __cdecl _gmtime64(const __int64*);
extern "C" void __cdecl sub_004F9D70();

extern "C" void __fastcall sub_004F9F40(void* p, int, int mode) {
    typedef void (__thiscall *Set)(void*, int, int, int, int, int, int);
    __int64 now = _time64(0);
    int* fields = mode == 1 ? _gmtime64(&now) : _localtime64(&now);
    reinterpret_cast<Set>(&sub_004F9D70)(p, fields[5] + 1900, fields[4] + 1, fields[3], fields[2], fields[1], fields[0]);
}
