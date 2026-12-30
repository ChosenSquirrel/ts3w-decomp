extern "C" void __thiscall sub_00C42B60(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C42F20(void* p, unsigned int a) {
    sub_00C42B60(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
