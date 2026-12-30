extern "C" void __thiscall sub_0080D810(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00951480(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x104415C;
    sub_0080D810(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
