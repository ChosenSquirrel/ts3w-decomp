// compiler: msvc8
extern "C" char* __cdecl sub_005C32D0(unsigned);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" __declspec(dllimport) double __cdecl _difftime64(__int64, __int64);

extern "C" char* __cdecl sub_00F7D2E0(__int64 start, __int64 end) {
    char* buffer = sub_005C32D0(80);
    sprintf(buffer, (const char*)0x01141498, _difftime64(end, start));
    return buffer;
}
