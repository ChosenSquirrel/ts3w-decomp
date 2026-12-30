extern "C" __attribute__((minsize)) void __thiscall sub_00769820(char* p, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned x1 = a2;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 2608) = x0;
    unsigned x2 = a3;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 2612) = x1;
    *(volatile unsigned*)(p + 2616) = x2;
}
