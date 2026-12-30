extern "C" void __thiscall sub_0072F180(char*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" char* __thiscall sub_00934260(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0x1042B50;
    sub_0072F180(p);
    if (a & 1)
        sub_004E4230(q);
    return q;
}
