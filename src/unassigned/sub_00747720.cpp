extern "C" void __thiscall sub_00747670(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00747720(void* p, unsigned int a) {
    sub_00747670(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
