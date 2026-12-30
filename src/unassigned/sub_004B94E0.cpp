extern "C" __attribute__((minsize)) void __cdecl sub_004B94E0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a3;
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(x0 + 100) = x1;
    *(volatile unsigned*)(x0 + 104) = x2;
}
