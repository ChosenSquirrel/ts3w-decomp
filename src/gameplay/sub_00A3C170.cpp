// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl atoi(const char*);

extern "C" int __cdecl sub_00A3C170() {
    return atoi(*(const char**)0x11824C0);
}
