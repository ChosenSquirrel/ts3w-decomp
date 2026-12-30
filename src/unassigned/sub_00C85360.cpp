extern "C" unsigned __thiscall sub_00C7F410(char*);
extern "C" unsigned __thiscall sub_00C815E0(char*);
extern "C" unsigned __thiscall sub_00C85270(char*);

extern "C" void __thiscall sub_00C85360(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    sub_00C7F410(a);
    sub_00C815E0(p);
    sub_00C85270(p);
    *(volatile unsigned char*)(p + 243) = 0x1u;
}
