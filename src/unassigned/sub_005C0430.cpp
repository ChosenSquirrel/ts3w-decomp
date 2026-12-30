extern "C" void __thiscall sub_005C3640(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005C0430(void* p, unsigned int a) {
    sub_005C3640(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
