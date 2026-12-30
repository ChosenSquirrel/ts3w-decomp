extern "C" void __thiscall sub_0072F180(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_005BE0C0(void* p, unsigned int a) {
    sub_0072F180(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
