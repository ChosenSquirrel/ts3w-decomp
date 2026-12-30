extern "C" __attribute__((minsize)) void __thiscall sub_00624F30(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    float f1 = *(float*)(p + 180);
    __asm__ volatile("" : "+t"(f1) : : "memory");
    *(float*)(x0 + 0) = f1;
    float f2 = *(float*)(p + 184);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(x0 + 4) = f2;
    float f3 = *(float*)(p + 188);
    __asm__ volatile("" : "+t"(f3) : : "memory");
    *(float*)(x0 + 8) = f3;
    float f4 = *(float*)(p + 192);
    __asm__ volatile("" : "+t"(f4) : : "memory");
    *(float*)(x0 + 12) = f4;
}
