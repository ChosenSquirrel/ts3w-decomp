extern "C" unsigned __thiscall sub_00CD1BD0(char*);
extern "C" unsigned __thiscall sub_00CD2390(char*);

extern "C" void __thiscall sub_00CD24E0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00CD1BD0(a);
    sub_00CD2390(p);
    *(volatile unsigned*)(p + 16) = 0x7FFFFFFFu;
}
