extern "C" double __cdecl sub_0044DA50(int x) {
    using F = double (__cdecl *)(int, int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F95738)(x, 0);
}
