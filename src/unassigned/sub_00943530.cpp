extern "C" void __thiscall sub_00933D20(char*);
extern "C" void __cdecl sub_00933D60(void*);

extern "C" char* __thiscall sub_00943530(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x104358C;
    sub_00933D20(p);
    if (a & 1)
        sub_00933D60(q);
    return q;
}
