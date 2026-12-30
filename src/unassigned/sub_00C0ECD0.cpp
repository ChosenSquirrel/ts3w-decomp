extern "C" unsigned __thiscall sub_00C0E610(char*);
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" unsigned __thiscall sub_00628E60(char*);
extern "C" unsigned __thiscall sub_0061A3D0(char*);
extern "C" unsigned __thiscall sub_00619FD0(char*);
extern "C" unsigned __thiscall sub_006B26A0(char*);
extern "C" unsigned __thiscall sub_00616F30(char*);
extern "C" unsigned __thiscall sub_006FD930(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00C0ECD0(char* a) {
    char* p = a;
    __asm__ volatile("" : "+S"(p) : : "memory");
    *(volatile unsigned*)(p + 0) = 0x1073A38u;
    sub_00C0E610(a);
    unsigned x1 = *(const volatile unsigned*)(p + 12160);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    if (x1)
        sub_004E3F70((void*)x1);
    unsigned x2 = *(const volatile unsigned*)(p + 12092);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    if (x2)
        sub_004E3F70((void*)x2);
    unsigned x3 = (unsigned)(p + 12076);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    sub_00628E60((char*)x3);
    unsigned x5 = *(const volatile unsigned*)(p + 12060);
    __asm__ volatile("" : "+a"(x5) : : "memory");
    if (x5)
        sub_004E3F70((void*)x5);
    unsigned x6 = (unsigned)(p + 12028);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    sub_0061A3D0((char*)x6);
    unsigned x8 = (unsigned)(p + 11992);
    __asm__ volatile("" : "+c"(x8) : : "memory");
    sub_00619FD0((char*)x8);
    unsigned x10 = (unsigned)(p + 896);
    __asm__ volatile("" : "+c"(x10) : : "memory");
    sub_006B26A0((char*)x10);
    unsigned x12 = (unsigned)(p + 748);
    __asm__ volatile("" : "+c"(x12) : : "memory");
    sub_00616F30((char*)x12);
    unsigned x14 = (unsigned)(p + 716);
    __asm__ volatile("" : "+c"(x14) : : "memory");
    sub_0061A3D0((char*)x14);
    unsigned x16 = (unsigned)(p + 672);
    __asm__ volatile("" : "+c"(x16) : : "memory");
    sub_00619FD0((char*)x16);
    char* x18 = p;
    __asm__ volatile("" : "+c"(x18) : : "memory");
    sub_006FD930((char*)x18);
}
