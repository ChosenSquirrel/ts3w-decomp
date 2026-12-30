extern "C" void __thiscall sub_0082DE60(char*);
extern "C" void __thiscall sub_00731CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00836310(char* p, unsigned int a) {
    __asm__("" : "+S"(p));
    char* q = p + 0x10;
    __asm__("" : "+c"(q));
    *(unsigned int*)p = 0x1022C2C;
    sub_0082DE60(q);
    sub_00731CF0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
