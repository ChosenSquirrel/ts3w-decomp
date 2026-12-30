extern "C" __attribute__((minsize)) void __thiscall sub_009536F0(char* p, volatile unsigned char a1, volatile unsigned char a2) {
    unsigned char x0 = a1;
    __asm__ volatile("" : "+a"(x0) : : "memory");
    unsigned char x1 = a2;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned char*)(p + 260) = x0;
    *(volatile unsigned char*)(p + 261) = x1;
}
