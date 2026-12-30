extern "C" void __thiscall sub_006D0230(char*);
extern "C" void __thiscall sub_00731CF0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_006D0460(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFF6094;
    sub_006D0230(p);
    sub_00731CF0(q);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
