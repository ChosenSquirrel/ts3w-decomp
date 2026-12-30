extern "C" char* __cdecl sub_007692B0();

extern "C" unsigned char __cdecl sub_00EC1080(unsigned a) {
    unsigned x = a;
    __asm__("" : "+a"(x));
    x &= 0xff000000u;
    __asm__("" : "+a"(x));
    if (__builtin_expect(x == 0x40000000u, 1)) {
        char* p = sub_007692B0();
        char* t = *(char**)p;
        __asm__("" : "+d"(t), "+a"(p));
        __asm__("" : "+c"(p));
        auto g = *(char* (__thiscall **)(char*, unsigned))(t + 204);
        __asm__("" : "+a"(g));
        g(p, a);
    }
    return 1;
}
