extern "C" __attribute__((minsize)) void __thiscall sub_007EAF30(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    float f1 = *(float*)(x0 + 0);
    __asm__ volatile("" : "+t"(f1) : : "memory");
    *(float*)(p + 608) = f1;
    float f2 = *(float*)(x0 + 4);
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(p + 612) = f2;
    float f3 = *(float*)(x0 + 8);
    __asm__ volatile("" : "+t"(f3) : : "memory");
    *(float*)(p + 616) = f3;
    float f4 = *(float*)(x0 + 12);
    __asm__ volatile("" : "+t"(f4) : : "memory");
    *(float*)(p + 620) = f4;
}
