extern "C" __attribute__((minsize)) void __thiscall sub_00ED1D00(char* p, volatile unsigned a1) {
    unsigned x0 = *(const volatile unsigned*)(p + 20);
    __asm__ volatile("" : "+d"(x0) : : "memory");
    *(volatile unsigned*)(p + 32) = x0;
    unsigned x1 = *(const volatile unsigned*)(p + 24);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 52) = x1;
    unsigned x3 = a1;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 36) = x2;
    *(volatile unsigned*)(p + 40) = x3;
    *(volatile unsigned char*)(p + 56) = x2;
}
