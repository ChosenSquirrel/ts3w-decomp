extern "C" void __thiscall sub_0040FAC0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0040FF70(void* p, unsigned int a) {
    sub_0040FAC0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
