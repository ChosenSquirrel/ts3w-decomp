extern "C" char* __thiscall sub_0080D890(char* p, volatile unsigned a) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned q = a;
    __asm__ volatile("" : "+c"(q) : : "memory");
    unsigned x0 = *(const volatile unsigned*)(q + 4);
    __asm__ volatile("" : "+d"(x0));
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x1 = *(const volatile unsigned*)(q + 8);
    __asm__ volatile("" : "+d"(x1));
    *(volatile unsigned*)(p + 8) = x1;
    unsigned x2 = *(const volatile unsigned*)(q + 16);
    __asm__ volatile("" : "+d"(x2));
    *(volatile unsigned*)(p + 16) = x2;
    unsigned x3 = *(const volatile unsigned*)(q + 12);
    __asm__ volatile("" : "+d"(x3));
    *(volatile unsigned*)(p + 12) = x3;
    unsigned x4 = *(const volatile unsigned*)(q + 20);
    __asm__ volatile("" : "+c"(x4));
    *(volatile unsigned*)(p + 20) = x4;
    return p;
}
