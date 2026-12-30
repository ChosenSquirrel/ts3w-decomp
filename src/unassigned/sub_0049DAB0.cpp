extern "C" __attribute__((minsize)) void __thiscall sub_0049DAB0(char* p) {
    unsigned x0 = *(const volatile unsigned*)(p + 4);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    unsigned x1 = *(const volatile unsigned*)(p + 28);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 32) = x1;
}
