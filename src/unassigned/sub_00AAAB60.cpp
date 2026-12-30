extern "C" unsigned __thiscall sub_00A7F0F0(char*);

extern "C" char* __thiscall sub_00AAAB60(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00A7F0F0(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 688) = x1;
    *(volatile unsigned*)(p + 692) = x1;
    *(volatile unsigned*)(p + 696) = x1;
    *(volatile unsigned*)(p + 700) = x1;
    *(volatile unsigned*)(p + 0) = 0x10644C8u;
    *(volatile unsigned*)(p + 704) = x1;
    *(volatile unsigned*)(p + 708) = x1;
    *(volatile unsigned*)(p + 712) = x1;
    *(volatile unsigned*)(p + 716) = x1;
    *(volatile unsigned*)(p + 720) = x1;
    *(volatile unsigned char*)(p + 724) = x1;
    *(volatile unsigned*)(p + 728) = x1;
    return p;
}
