extern "C" unsigned __thiscall sub_00A44000(char*);
extern "C" unsigned __thiscall sub_004E1670(char*);
extern "C" unsigned __thiscall sub_00A43700(char*);

extern "C" void __thiscall sub_00A44210(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00A44000(a);
    unsigned x1 = (unsigned)(p + 176);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    sub_004E1670((char*)x1);
    unsigned x3 = (unsigned)(p + 32);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    sub_00A43700((char*)x3);
}
