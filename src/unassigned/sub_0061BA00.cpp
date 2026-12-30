extern "C" __attribute__((minsize)) void __thiscall sub_0061BA00(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a2;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    float f1 = *(float*)(x0 + 0);
    __asm__ volatile("" : "+t"(f1) : : "memory");
    *(float*)(p + 0) = f1;
    float f2 = *(float*)(x0 + 4);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(p + 4) = f2;
    unsigned x3 = *(const volatile unsigned*)(x0 + 8);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = a1;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    float f5 = *(float*)(p + 0);
    __asm__ volatile("" : "+t"(f5) : : "memory");
    *(float*)(x4 + 0) = f5;
    *(volatile unsigned*)(p + 8) = x3;
    float f6 = *(float*)(p + 4);
    __asm__ volatile("" : "+t"(f6) : : "memory");
    *(volatile unsigned*)(x4 + 8) = x3;
    *(float*)(x4 + 4) = f6;
}
