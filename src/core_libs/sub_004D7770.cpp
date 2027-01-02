// compiler: msvc8
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned);
extern "C" __declspec(dllimport) int __stdcall GetComputerNameA(char*, unsigned*);
extern "C" unsigned __cdecl strlen(const char*);

extern "C" unsigned __stdcall sub_004D7770(char* p, unsigned size) {
    *p = 0;
    unsigned length = size;
    if (!GetComputerNameA(p, &length)) {
        strncpy(p, (const char*)0x00FB7BD8, size);
        p[size - 1] = 0;
    }
    return strlen(p);
}
