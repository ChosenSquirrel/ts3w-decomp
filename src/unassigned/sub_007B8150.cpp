extern "C" __attribute__((minsize)) void __thiscall sub_007B8150(char* p) {
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 12) = x0;
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 28) = x0;
}
