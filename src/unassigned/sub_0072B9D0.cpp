extern "C" void __thiscall sub_0072B660(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_0072B9D0(void* p, unsigned int a) {
    sub_0072B660(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
