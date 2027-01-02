// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl tolower(int);
extern "C" __declspec(dllimport) int __cdecl printf(const char*, ...);

extern "C" void __cdecl sub_00E47E90(char* s) {
    if (!s) {
        printf((const char*)0x0108CA30, (const char*)0x0108CFB0, 522, (const char*)0x0108CE5C);
        return;
    }
    while (*s) {
        *s = (char)tolower(*s);
        ++s;
    }
}
