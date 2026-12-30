extern "C" void __thiscall sub_00688B90(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006893E0(void* p, unsigned int a) {
    sub_00688B90(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
