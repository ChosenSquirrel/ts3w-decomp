// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);

extern "C" char* __fastcall sub_00A3A440(char* p) {
    __int64 value = *(__int64*)(p + 0xA8);
    if (value != 0x0FFFFFFF) {
        char* result = p + 0x294;
        sprintf(result, (const char*)0x01057500, value);
        return result;
    }
    return 0;
}
