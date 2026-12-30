extern "C" __attribute__((minsize)) void __cdecl sub_00EBA720(volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a2;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x0;
}
