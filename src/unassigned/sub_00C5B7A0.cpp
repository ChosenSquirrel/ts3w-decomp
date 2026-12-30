extern "C" void __thiscall sub_00C5B720(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C5B7A0(void* p, unsigned int a) {
    sub_00C5B720(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
