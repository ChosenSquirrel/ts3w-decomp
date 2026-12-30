extern "C" void __thiscall sub_00722C10(char*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" char* __thiscall sub_009E6920(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1053838;
    sub_00722C10(p);
    if (a & 1)
        sub_004E4230(q);
    return q;
}
