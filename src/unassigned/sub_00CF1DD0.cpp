extern "C" void __thiscall sub_00CF19D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CF1DD0(void* p, unsigned int a) {
    sub_00CF19D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
