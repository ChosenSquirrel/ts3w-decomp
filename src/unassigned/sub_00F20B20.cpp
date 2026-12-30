extern "C" __attribute__((minsize)) void __thiscall sub_00F20B20(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4, volatile unsigned a5) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a4;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 4) = x0;
    unsigned x2 = a3;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 84) = x1;
    *(volatile unsigned*)(p + 80) = x2;
}
