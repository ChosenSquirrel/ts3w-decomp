extern "C" void __cdecl sub_00F7E8A6(unsigned);

extern "C" void __cdecl sub_00F7A350(unsigned x) {
    __asm__("" : "+d"(x));
    unsigned y = x + 8;
    __asm__("" : "+d"(y));
    [[clang::musttail]] return sub_00F7E8A6(y);
}
