extern "C" __attribute__((minsize)) void __thiscall sub_00C10B10(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 592) = x0;
    *(volatile unsigned char*)(p + 596) = 0x0u;
}
