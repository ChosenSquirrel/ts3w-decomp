extern "C" unsigned __thiscall sub_0080F2F0(char*);
extern "C" unsigned __thiscall sub_00807AA0(char*);

extern "C" void __thiscall sub_0080F3D0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1020AE8u;
    *(volatile unsigned*)(p + 4) = 0x1020AC4u;
    sub_0080F2F0(a);
    sub_00807AA0(p);
}
