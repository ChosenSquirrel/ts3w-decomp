extern "C" void __thiscall sub_00988F10(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_0098B530(void* p, unsigned int a) {
    sub_00988F10(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
