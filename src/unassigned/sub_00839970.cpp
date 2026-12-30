extern "C" __attribute__((minsize)) void __thiscall sub_00839970(char* p) {
    *(volatile unsigned*)(p + 0) = 0x1022E0Cu;
    *(volatile unsigned*)(p + 4) = 0x1022E08u;
    *(volatile unsigned*)(p + 20) = 0x0u;
    unsigned x0 = (unsigned)(p + 12);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(x0 + 4) = x0;
    *(volatile unsigned*)(x0 + 0) = x0;
    *(volatile unsigned*)(p + 4) = 0x107396Cu;
}
