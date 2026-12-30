extern "C" void __thiscall sub_009E23B0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009E2780(void* p, unsigned int a) {
    sub_009E23B0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
