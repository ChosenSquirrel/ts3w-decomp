extern "C" __attribute__((target("tune=slm"))) void __cdecl sub_007D7690(unsigned int a, unsigned int* p) {
    __asm__("" : "+a"(a), "+c"(p));
    *p = (a >> 27) + 1;
}
