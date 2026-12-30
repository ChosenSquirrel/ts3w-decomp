extern "C" char* __thiscall sub_00AAB320(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x106459Cu;
    unsigned x0 = *(const volatile unsigned*)(q + 0);
    __asm__ volatile("" : "+d"(x0));
    *(volatile unsigned*)(p + 8) = x0;
    unsigned x1 = *(const volatile unsigned*)(q + 4);
    __asm__ volatile("" : "+d"(x1));
    *(volatile unsigned*)(p + 12) = x1;
    unsigned x2 = *(const volatile unsigned*)(q + 8);
    __asm__ volatile("" : "+d"(x2));
    *(volatile unsigned*)(p + 16) = x2;
    unsigned x3 = *(const volatile unsigned*)(q + 12);
    __asm__ volatile("" : "+c"(x3));
    *(volatile unsigned*)(p + 20) = x3;
    return p;
}
