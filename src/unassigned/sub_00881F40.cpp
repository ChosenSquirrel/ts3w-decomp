extern "C" void __thiscall sub_007C8B10(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00881F40(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x102C96C;
    sub_007C8B10(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
