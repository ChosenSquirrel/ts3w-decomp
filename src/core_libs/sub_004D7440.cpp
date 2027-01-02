// compiler: msvc8
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, unsigned);

extern "C" void __stdcall sub_004D7440(char* p, unsigned size) {
    strncpy(p, (const char*)0x00FB7BC4, size);
    p[size - 1] = 0;
}
