extern "C" __attribute__((minsize)) void __thiscall sub_00C895B0(char* p, volatile unsigned a1) {
    float f0 = *(float*)(p + 16);
    __asm__ volatile("" : "+t"(f0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(float*)(x1 + 0) = f0;
    float f2 = *(float*)(p + 20);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(x1 + 4) = f2;
    unsigned x3 = *(const volatile unsigned*)(p + 24);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(x1 + 8) = x3;
}
