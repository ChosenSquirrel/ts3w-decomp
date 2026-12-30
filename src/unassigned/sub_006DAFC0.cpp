extern "C" unsigned __thiscall sub_006DAF60(char*);
extern "C" unsigned __thiscall sub_006DEE60(char*);
extern "C" unsigned __thiscall sub_00731CF0(char*);

extern "C" void __thiscall sub_006DAFC0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0xFF6E84u;
    sub_006DAF60(a);
    unsigned x1 = (unsigned)(p + 40);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_006DEE60((char*)x1);
    sub_00731CF0(p);
}
