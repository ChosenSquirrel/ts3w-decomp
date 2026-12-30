extern "C" void __thiscall sub_005B7300(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_005B7FE0(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFE2418;
    sub_005B7300(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
