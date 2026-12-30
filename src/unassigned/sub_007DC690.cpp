extern "C" __attribute__((minsize)) void __thiscall sub_007DC690(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x1;
    *(volatile unsigned char*)(p + 48) = 0x0u;
}
