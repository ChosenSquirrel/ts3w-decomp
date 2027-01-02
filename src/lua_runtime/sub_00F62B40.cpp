// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl isspace(int);

extern "C" int __cdecl sub_00F62B40(unsigned char c) {
    if (isspace(c) || c == 10 || c == 13)
        return 1;
    return 0;
}
