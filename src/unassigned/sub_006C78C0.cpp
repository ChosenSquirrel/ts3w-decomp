extern "C" unsigned __thiscall sub_006B7490(char*, unsigned, unsigned);
extern "C" unsigned __thiscall sub_006BA9D0(char*);
extern "C" unsigned __thiscall sub_006B7070(char*);

extern "C" void __thiscall sub_006C78C0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    unsigned x0 = *(const volatile unsigned*)(p + 36);
    __asm__ volatile("" : "+c"(x0) : : "memory");
    sub_006B7490((char*)x0, 0, 0);
    unsigned x2 = *(const volatile unsigned*)(p + 36);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    sub_006BA9D0((char*)x2);
    unsigned x4 = *(const volatile unsigned*)(p + 36);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    sub_006B7070((char*)x4);
}
