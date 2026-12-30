extern "C" double __cdecl sub_004F5520(int x) {
    using F = double (__cdecl *)(int, int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F954DC)(x, 0);
}
