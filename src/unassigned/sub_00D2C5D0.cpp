extern "C" __attribute__((minsize)) void __thiscall sub_00D2C5D0(char* p) {
    unsigned x0 = *(const volatile unsigned*)(p + 124);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned char*)(x0 + 12) = 0x1u;
}
