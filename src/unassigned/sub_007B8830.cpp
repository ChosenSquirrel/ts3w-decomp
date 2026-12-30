extern "C" __attribute__((minsize)) void __thiscall sub_007B8830(char* p, volatile unsigned a1) {
    float f0 = *(float*)(p + 168);
    __asm__ volatile("" : "+t"(f0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(float*)(x1 + 0) = f0;
    float f2 = *(float*)(p + 156);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(x1 + 4) = f2;
    float f3 = *(float*)(p + 160);
    __asm__ volatile("" : "+t"(f3) : : "memory");
    *(float*)(x1 + 8) = f3;
    float f4 = *(float*)(p + 164);
    __asm__ volatile("" : "+t"(f4) : : "memory");
    *(float*)(x1 + 12) = f4;
    float f5 = *(float*)(p + 176);
    __asm__ volatile("" : "+t"(f5) : : "memory");
    *(float*)(x1 + 20) = f5;
    float f6 = *(float*)(p + 180);
    __asm__ volatile("" : "+t"(f6) : : "memory");
    *(float*)(x1 + 24) = f6;
    float f7 = *(float*)(p + 172);
    __asm__ volatile("" : "+t"(f7) : : "memory");
    *(float*)(x1 + 16) = f7;
    float f8 = *(float*)(p + 184);
    __asm__ volatile("" : "+t"(f8) : : "memory");
    *(float*)(x1 + 28) = f8;
}
