extern "C" void __thiscall sub_00933F90(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00EC9550(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x10F54E0;
    sub_00933F90(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
