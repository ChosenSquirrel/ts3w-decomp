extern "C" int __cdecl sub_0042C830(int, int x) {
    using F = int (__cdecl *)(int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F956E0)(x);
}
