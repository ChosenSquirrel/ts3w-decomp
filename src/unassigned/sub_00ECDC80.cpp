extern "C" __attribute__((minsize)) void __thiscall sub_00ECDC80(char* p, float a1, float a2, float a3, float a4) {
    float f0 = a1;
    __asm__ volatile("" : "+t"(f0) : : "memory");
    *(float*)(p + 16) = f0;
    float f1 = a2;
    __asm__ volatile("" : "+t"(f1) : : "memory");
    *(float*)(p + 20) = f1;
    float f2 = a3;
    __asm__ volatile("" : "+t"(f2) : : "memory");
    *(float*)(p + 24) = f2;
    float f3 = a4;
    __asm__ volatile("" : "+t"(f3) : : "memory");
    *(float*)(p + 28) = f3;
}
