extern "C" void __thiscall sub_00731CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00934230(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1042AF4;
    sub_00731CF0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
