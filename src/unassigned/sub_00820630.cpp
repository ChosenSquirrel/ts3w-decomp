extern "C" void __thiscall sub_0081FF60(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00820630(void* p, unsigned int a) {
    sub_0081FF60(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
