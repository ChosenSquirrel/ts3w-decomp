extern "C" __attribute__((minsize)) void __cdecl sub_00DD5460(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5, volatile unsigned a6) {
    unsigned x0 = a6;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a4;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x0;
}
