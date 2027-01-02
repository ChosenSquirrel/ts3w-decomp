// compiler: msvc8
extern "C" __declspec(dllimport) int __cdecl isxdigit(int);

extern "C" int __cdecl sub_00E480B0(char c) {
    if (!isxdigit(c))
        return -1;
    if ((unsigned char)(c - '0') <= 9)
        return c - '0';
    if ((unsigned char)(c - 'a') <= 5)
        return c - 'a' + 10;
    return c - 'A' + 10;
}
