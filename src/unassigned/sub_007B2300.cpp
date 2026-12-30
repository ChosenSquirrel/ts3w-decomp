extern "C" void __thiscall sub_007B2000(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007B2300(void* p, unsigned int a) {
    sub_007B2000(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
