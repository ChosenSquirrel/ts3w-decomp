extern "C" unsigned __thiscall sub_00D30090(char*);

extern "C" void __thiscall sub_00D30700(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = (unsigned)(p + 88);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    sub_00D30090((char*)x0);
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned char*)(p + 281) = x2;
    *(volatile unsigned*)(p + 104) = x2;
}
