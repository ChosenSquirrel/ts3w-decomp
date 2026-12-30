extern "C" __attribute__((minsize)) void __thiscall sub_00462F70(char* p) {
    unsigned x0 = *(const volatile unsigned*)(p + 52);
    __asm__ volatile("" : "+a"(x0) : : "memory");
    *(volatile unsigned*)(p + 56) = x0;
    unsigned x1 = *(const volatile unsigned*)(p + 76);
    __asm__ volatile("" : "+d"(x1) : : "memory");
    *(volatile unsigned*)(p + 80) = x1;
    unsigned x2 = *(const volatile unsigned*)(p + 100);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)(p + 104) = x2;
    unsigned x3 = *(const volatile unsigned*)(p + 124);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    *(volatile unsigned*)(p + 128) = x3;
    unsigned x4 = *(const volatile unsigned*)(p + 148);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)(p + 152) = x4;
    unsigned x5 = 0;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)(p + 172) = x5;
    *(volatile unsigned*)(p + 176) = x5;
    *(volatile unsigned*)(p + 180) = x5;
    *(volatile unsigned*)(p + 184) = x5;
    *(volatile unsigned*)(p + 188) = x5;
    *(volatile unsigned*)(p + 192) = x5;
    *(volatile unsigned char*)(p + 204) = x5;
}
