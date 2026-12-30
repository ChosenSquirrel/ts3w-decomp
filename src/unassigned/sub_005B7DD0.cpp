extern "C" void __thiscall sub_005B7670(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005B7DD0(void* p, unsigned int a) {
    sub_005B7670(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
