extern "C" void __thiscall sub_0080F3D0(char*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __thiscall sub_00624E80(char* p, unsigned int a) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFEBBC0;
    *(unsigned int*)(q + 0x4) = 0xFEBB98;
    sub_0080F3D0(p);
    if (a & 1)
        sub_004E3F70(q);
    return q;
}
