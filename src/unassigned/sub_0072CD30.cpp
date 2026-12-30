extern "C" void __thiscall sub_0072CB00(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_0072CD30(void* p, unsigned int a) {
    sub_0072CB00(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
