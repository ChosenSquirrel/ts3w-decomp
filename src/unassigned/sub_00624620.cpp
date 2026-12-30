extern "C" __attribute__((minsize)) void __thiscall sub_00624620(char* p, volatile unsigned char a1) {
    unsigned char x0 = a1;
    __asm__ volatile("" : "+d"(x0) : : "memory");
    unsigned char x1 = *(const volatile unsigned char*)(p + 269);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)(p + 269) = x0;
}
