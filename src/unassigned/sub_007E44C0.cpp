extern "C" void __thiscall sub_00731CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_007E44C0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(volatile unsigned int*)q = 0x101BD04;
    *(volatile unsigned int*)(q + 0x10) = 0x101BCF4;
    *(volatile unsigned int*)(q + 0x10) = 0xFB2CBC;
    sub_00731CF0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
