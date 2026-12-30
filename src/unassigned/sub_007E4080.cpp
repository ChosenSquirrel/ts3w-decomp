extern "C" void __thiscall sub_005172A0(char*);
extern "C" void __cdecl sub_00504E40(void*);

extern "C" char* __thiscall sub_007E4080(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x101BA20;
    *(unsigned int*)(q + 0x4) = 0x101BA08;
    *(unsigned int*)(q + 0x10) = 0x101B9B8;
    sub_005172A0(p);
    if (a & 1)
        sub_00504E40(q);
    return q;
}
