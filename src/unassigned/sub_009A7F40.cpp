extern "C" void __thiscall sub_009A7EB0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_009A7F40(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x104B5D8;
    sub_009A7EB0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
