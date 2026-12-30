extern "C" void __thiscall sub_006CAF20(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_006D8A40(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0xFF65C8;
    *(volatile unsigned int*)(q + 0x40) = 0xFF65B4;
    *(volatile unsigned int*)(q + 0x40) = 0xFA1B78;
    sub_006CAF20(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
