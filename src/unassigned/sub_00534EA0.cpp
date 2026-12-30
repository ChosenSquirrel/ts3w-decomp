extern "C" __attribute__((minsize)) void __thiscall sub_00534EA0(char* p) {
    unsigned x0 = 0xFA1B78u;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 16) = 0xFBE29Cu;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 4) = 0x101E318u;
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 0) = x0;
}
