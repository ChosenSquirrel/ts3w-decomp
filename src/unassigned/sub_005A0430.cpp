extern "C" void __thiscall sub_005A0290(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005A0430(void* p, unsigned int a) {
    sub_005A0290(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
