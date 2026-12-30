extern "C" void __thiscall sub_0093C6D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0093C7D0(void* p, unsigned int a) {
    sub_0093C6D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
