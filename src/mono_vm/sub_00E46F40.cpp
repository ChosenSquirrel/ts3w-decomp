// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);

extern "C" int __cdecl sub_00E46F40(const char* p) {
    if (!p) {
        printf((const char*)0x108CA30, (const char*)0x108CDC8, 158, (const char*)0x108CB58);
        return 0;
    }
    return *p == '/';
}
