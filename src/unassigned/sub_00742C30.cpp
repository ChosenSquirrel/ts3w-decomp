extern "C" void __thiscall sub_0069AD70(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00742C30(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0x1001360;
    *(volatile unsigned int*)(q + 0x20) = 0x1001350;
    *(volatile unsigned int*)(q + 0x20) = 0xFA1B78;
    sub_0069AD70(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
