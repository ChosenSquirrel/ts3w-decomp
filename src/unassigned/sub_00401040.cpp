extern "C" __attribute__((minsize)) void __thiscall sub_00401040(char* p) {
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 16) = x0;
    *(volatile unsigned*)(p + 20) = x0;
    *(volatile unsigned*)(p + 48) = x0;
    *(volatile unsigned*)(p + 64) = x0;
    *(volatile unsigned*)(p + 0) = x0;
}
