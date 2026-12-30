extern "C" int __cdecl sub_00443850(int, int x, int y) {
    using F = int (__cdecl *)(int, int);
    __asm__("" : "+a"(y), "+c"(x));
    return (*(F*)0x00F9572C)(x, y);
}
