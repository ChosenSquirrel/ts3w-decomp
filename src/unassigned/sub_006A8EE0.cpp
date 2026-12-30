extern "C" __attribute__((minsize)) void __thiscall sub_006A8EE0(char* p) {
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
    *(volatile unsigned*)(p + 4) = x0;
}
