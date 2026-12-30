extern "C" unsigned __thiscall sub_008B6650(char*);

extern "C" void __thiscall sub_00865290(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_008B6650(a);
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)(p + 162964) = x1;
    *(volatile unsigned*)(p + 162968) = x1;
    *(volatile unsigned*)(p + 162972) = x1;
    *(volatile unsigned*)(p + 162976) = x1;
    *(volatile unsigned*)(p + 162980) = x1;
    *(volatile unsigned*)(p + 162984) = x1;
    *(volatile unsigned*)(p + 162988) = x1;
}
