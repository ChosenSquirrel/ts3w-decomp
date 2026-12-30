extern "C" void __thiscall sub_00565B40(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00570FA0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFC2548;
    *(unsigned int*)(q + 0x8) = 0xFC253C;
    *(unsigned int*)(q + 0xC) = 0xFC2538;
    sub_00565B40(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
