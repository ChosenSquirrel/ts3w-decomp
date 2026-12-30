extern "C" char* __cdecl sub_007692B0();

extern "C" unsigned __thiscall sub_005E0190(char*);
extern "C" unsigned __cdecl sub_005A5790(unsigned a) {
    unsigned x = a;
    __asm__("" : "+a"(x));
    x &= 0xff000000u;
    __asm__("" : "+a"(x));
    if (__builtin_expect(x == 0x35000000u, 1)) {
        char* p = sub_007692B0();
        char* t = *(char**)p;
        __asm__("" : "+d"(t), "+a"(p));
        __asm__("" : "+c"(p));
        auto g = *(char* (__thiscall **)(char*, unsigned))(t + 204);
        __asm__("" : "+a"(g));
        char* q = g(p, a);
        if (__builtin_expect(q != 0, 1))
            return sub_005E0190(q);
    }
    return 0;
}
