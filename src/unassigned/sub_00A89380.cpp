extern "C" void __thiscall sub_00A88EE0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00A89380(void* p, unsigned int a) {
    sub_00A88EE0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
