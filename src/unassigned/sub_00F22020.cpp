extern "C" char* __thiscall sub_00F22020(char* p, volatile unsigned a1) {
    __asm__ volatile("" : "+a"(p) : : "memory");
    unsigned x0 = 0;
    __asm__ volatile("" : "+c"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 24) = x0;
    *(volatile unsigned*)(p + 28) = x0;
    *(volatile unsigned*)(p + 32) = x0;
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x112CF40u;
    *(volatile unsigned*)(p + 40) = x1;
    return p;
}
