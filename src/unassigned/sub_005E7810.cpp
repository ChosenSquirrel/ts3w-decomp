extern "C" void __thiscall sub_005E75A0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_005E7810(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFE4B14;
    *(unsigned int*)(q + 0x28) = 0xFE4AF0;
    *(unsigned int*)(q + 0x2C) = 0xFE4B38;
    *(unsigned int*)(q + 0x30) = 0xFE4B34;
    *(unsigned int*)(q + 0x34) = 0xFE4B30;
    sub_005E75A0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
