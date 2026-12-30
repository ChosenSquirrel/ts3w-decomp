extern "C" void __thiscall sub_00668B70(void*);
extern "C" void __cdecl sub_006679D0(void*);

extern "C" void* __thiscall sub_00628A40(void* p, unsigned int a) {
    sub_00668B70(p);
    if (a & 1)
        sub_006679D0(p);
    return p;
}
