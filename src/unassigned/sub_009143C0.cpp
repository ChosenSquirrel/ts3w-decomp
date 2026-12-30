extern "C" void __thiscall sub_00914010(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009143C0(void* p, unsigned int a) {
    sub_00914010(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
