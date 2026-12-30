extern "C" __attribute__((minsize)) char* __thiscall sub_004056F0(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = a1;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    float f1 = *(float*)(x0 + 0);
    __asm__ volatile("" : "+t"(f1) : : "memory");
    *(float*)(p + 0) = f1;
    float f2 = *(float*)(x0 + 4);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(p + 4) = f2;
    float f3 = *(float*)(x0 + 8);
    __asm__ volatile("" : "+t"(f3) : : "memory");
    *(float*)(p + 8) = f3;
    float f4 = *(float*)(x0 + 12);
    __asm__ volatile("" : "+t"(f4) : : "memory");
    *(float*)(p + 12) = f4;
    return p;
}
