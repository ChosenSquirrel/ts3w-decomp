extern "C" void __thiscall sub_00952D20(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00952F60(void* p, unsigned int a) {
    sub_00952D20(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
