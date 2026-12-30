extern "C" void __thiscall sub_00839E60(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0083A630(void* p, unsigned int a) {
    sub_00839E60(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
