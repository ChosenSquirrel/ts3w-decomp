extern "C" __attribute__((minsize)) void __thiscall sub_00C0F620(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 20) = x0;
    unsigned x1 = *(const volatile unsigned*)(p + 4);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 8) = x1;
}
