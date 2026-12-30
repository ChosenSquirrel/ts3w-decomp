extern "C" void __thiscall sub_0091A2B0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0091A480(void* p, unsigned int a) {
    sub_0091A2B0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
