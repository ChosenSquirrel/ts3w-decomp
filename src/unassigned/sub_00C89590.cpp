extern "C" __attribute__((minsize)) void __thiscall sub_00C89590(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    float f0 = *(float*)(p + 16);
    __asm__ volatile("" : "+t"(f0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(float*)(x1 + 0) = f0;
    float f3 = *(float*)(p + 20);
    __asm__ volatile("" : "+t"(f3) : : "memory");
    *(float*)(x2 + 0) = f3;
    unsigned x4 = *(const volatile unsigned*)(p + 24);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = a3;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)(x5 + 0) = x4;
}
