extern "C" __attribute__((minsize)) void __thiscall sub_00800220(char* p) {
    unsigned char x0 = *(const volatile unsigned char*)(p + 36);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned char*)(p + 36) = 0x0u;
}
