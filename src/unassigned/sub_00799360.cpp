extern "C" __attribute__((minsize)) void __thiscall sub_00799360(char* p) {
    unsigned x0 = *(const volatile unsigned*)(p + 0);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x1 = *(const volatile unsigned*)(p + 16);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 20) = x1;
}
