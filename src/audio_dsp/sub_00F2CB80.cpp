extern "C" void __cdecl sub_00F2C860(unsigned);

extern "C" void __cdecl sub_00F2CB80(unsigned x) {
    __asm__("" : "+a"(x));
    unsigned y = *(unsigned*)(x - 4);
    __asm__("" : "+c"(y));
    [[clang::musttail]] return sub_00F2C860(y);
}
