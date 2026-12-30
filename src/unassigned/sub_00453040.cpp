extern "C" int __cdecl sub_00453040(int x) {
    using F = int (__cdecl *)(int, int, int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F956B4)(x, 0, 10);
}
