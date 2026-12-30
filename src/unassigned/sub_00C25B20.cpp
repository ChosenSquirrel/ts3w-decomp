extern "C" void __thiscall sub_00C25920(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C25B20(void* p, unsigned int a) {
    sub_00C25920(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
