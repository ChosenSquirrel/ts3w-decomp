extern "C" __attribute__((minsize)) void __thiscall sub_00ED7160(char* p, volatile unsigned a1) {
    unsigned x0 = *(const volatile unsigned*)(p + 84);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a1;
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(x1 + 0);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)(x0 + 0) = x2;
}
