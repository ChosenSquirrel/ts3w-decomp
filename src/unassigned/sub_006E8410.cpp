extern "C" __attribute__((minsize)) void __thiscall sub_006E8410(char* p, volatile unsigned a1, volatile unsigned a2) {
    unsigned x0 = *(const volatile unsigned*)(p + 704);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(x1 + 0) = x0;
    unsigned x2 = *(const volatile unsigned*)(p + 708);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile unsigned*)(x3 + 0) = x2;
}
