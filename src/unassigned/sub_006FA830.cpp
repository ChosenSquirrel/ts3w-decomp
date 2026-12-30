extern "C" void __thiscall sub_006FA590(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006FA830(void* p, unsigned int a) {
    sub_006FA590(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
