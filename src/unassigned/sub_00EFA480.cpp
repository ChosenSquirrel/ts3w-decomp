extern "C" void __thiscall sub_00EFA430(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00EFA480(void* p, unsigned int a) {
    sub_00EFA430(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
