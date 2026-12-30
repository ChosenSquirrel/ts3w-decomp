extern "C" __attribute__((minsize)) void __thiscall sub_00AA85A0(char* p) {
    unsigned x0 = 0;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 84) = x0;
    *(volatile unsigned*)(p + 88) = x0;
    *(volatile unsigned*)(p + 92) = x0;
    *(volatile unsigned*)(p + 96) = x0;
    *(volatile unsigned char*)(p + 52) = x0;
}
