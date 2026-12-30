extern "C" __attribute__((minsize)) void __thiscall sub_00829500(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 2404) = x0;
    *(volatile unsigned char*)(p + 2428) = 0x1u;
}
