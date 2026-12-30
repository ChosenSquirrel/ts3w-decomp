extern "C" __attribute__((minsize)) void __cdecl sub_004D0F50(volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a2;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 184);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)(x2 + 0) = x1;
    unsigned x3 = *(const volatile unsigned*)(x0 + 196);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(x2 + 4) = x3;
    unsigned x4 = *(const volatile unsigned*)(x0 + 180);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(x2 + 8) = x4;
}
