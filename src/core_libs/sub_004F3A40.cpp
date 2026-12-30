extern "C" void __cdecl sub_00405A50();

extern "C" void __cdecl sub_004F3A40(volatile unsigned a, volatile unsigned b) {
    unsigned x = a, y = b;
    __asm__("" : "+a"(x), "+d"(y));
    y = x + y;
    __asm__("" : "+d"(y));
    b = y;
    a = x;
    sub_00405A50();
}
