extern "C" __attribute__((minsize)) void __thiscall sub_00C0F630(char* p) {
    *(volatile unsigned*)(p + 20) = 0x0u;
    unsigned x0 = *(const volatile unsigned*)(p + 4);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 8) = x0;
}
