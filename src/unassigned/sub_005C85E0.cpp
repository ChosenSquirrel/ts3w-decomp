extern "C" __attribute__((minsize)) void __thiscall sub_005C85E0(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    float f0 = *(float*)(p + 728);
    __asm__ volatile("" : "+t"(f0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = a2;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(float*)(x1 + 0) = f0;
    float f3 = *(float*)(p + 732);
    __asm__ volatile("" : "+t"(f3) : : "memory");
    unsigned x4 = a3;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(float*)(x2 + 0) = f3;
    float f5 = *(float*)(p + 736);
    __asm__ volatile("" : "+t"(f5) : : "memory");
    *(float*)(x4 + 0) = f5;
    float f6 = *(float*)(p + 740);
    __asm__ volatile("" : "+t"(f6) : : "memory");
    unsigned x7 = a4;
    __asm__ volatile("" : "+c"(x7) : : "memory");
    *(float*)(x7 + 0) = f6;
}
