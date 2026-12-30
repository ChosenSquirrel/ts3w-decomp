extern "C" void __thiscall sub_00750320(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007538A0(void* p, unsigned int a) {
    sub_00750320(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
