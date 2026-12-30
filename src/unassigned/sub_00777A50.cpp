extern "C" void __thiscall sub_0069AD70(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00777A50(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0x100D1C8;
    *(volatile unsigned int*)(q + 0x20) = 0x100D1B8;
    *(volatile unsigned int*)(q + 0x24) = 0x100D1AC;
    *(volatile unsigned int*)(q + 0x24) = 0xF9A44C;
    *(volatile unsigned int*)(q + 0x20) = 0xFB2CBC;
    sub_0069AD70(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
