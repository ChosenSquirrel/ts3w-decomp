extern "C" __attribute__((minsize)) void __cdecl sub_00ECDC70(volatile unsigned a1) {
    double f0 = 0.0;
    __asm__ volatile("" : "+t"(f0));
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(float*)(x1 + 32) = f0;
}
