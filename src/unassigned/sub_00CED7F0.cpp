extern "C" __attribute__((minsize)) void __thiscall sub_00CED7F0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned char*)(p + 72) = 0x1u;
    *(volatile unsigned*)(p + 76) = x0;
}
