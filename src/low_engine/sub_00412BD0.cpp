extern "C" void __cdecl sub_00408E20();

extern "C" void __cdecl sub_00412BD0(volatile unsigned a, volatile unsigned b) {
    unsigned x = a, y = b;
    __asm__("" : "+a"(x), "+d"(y));
    y = x + y * 2;
    __asm__("" : "+d"(y));
    b = y;
    a = x;
    sub_00408E20();
}
