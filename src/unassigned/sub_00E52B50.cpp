extern "C" __attribute__((minsize)) void __cdecl sub_00E52B50(volatile unsigned a1, volatile unsigned char a2) {
    unsigned char x0 = a2;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned char*)(x1 + 329) = x0;
}
