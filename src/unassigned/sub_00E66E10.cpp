extern "C" int __cdecl sub_00E66E10(int x) {
    using F = int (__stdcall *)(int);
    __asm__("" : "+a"(x));
    return (*(F*)0x00F952DC)(x);
}
