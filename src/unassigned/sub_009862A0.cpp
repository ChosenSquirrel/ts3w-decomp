extern "C" void __thiscall sub_00986240(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009862A0(void* p, unsigned int a) {
    sub_00986240(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
