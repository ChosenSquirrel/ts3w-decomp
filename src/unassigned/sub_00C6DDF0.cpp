extern "C" __attribute__((minsize)) void __thiscall sub_00C6DDF0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = *(const volatile unsigned*)(x0 + 0);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 72) = x1;
    unsigned x2 = *(const volatile unsigned*)(x0 + 4);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 76) = x2;
}
