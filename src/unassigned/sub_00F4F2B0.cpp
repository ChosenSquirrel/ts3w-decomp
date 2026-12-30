extern "C" int __cdecl sub_00F4F2B0(int x, int y) {
    using F = int (__stdcall *)(int, int);
    __asm__("" : "+a"(y), "+c"(x));
    return (*(F*)0x00F951D8)(x, y);
}
