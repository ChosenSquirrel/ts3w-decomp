extern "C" __attribute__((minsize)) void __thiscall sub_00C10B50(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned char*)(p + 596) = 0x1u;
    *(volatile unsigned*)(p + 592) = 0xFFFFFFFFu;
    *(volatile unsigned*)(p + 600) = x0;
}
