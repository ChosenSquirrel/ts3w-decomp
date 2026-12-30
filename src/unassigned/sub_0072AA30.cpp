extern "C" void __thiscall sub_0072A9F0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0072AA30(void* p, unsigned int a) {
    sub_0072A9F0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
