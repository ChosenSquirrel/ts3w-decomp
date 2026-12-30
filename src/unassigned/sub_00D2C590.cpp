extern "C" __attribute__((minsize)) void __thiscall sub_00D2C590(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 84) = 0x1u;
    *(volatile unsigned*)(p + 132) = x0;
}
