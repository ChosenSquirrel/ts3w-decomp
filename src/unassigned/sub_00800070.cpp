extern "C" void __thiscall sub_007FFC10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00800070(void* p, unsigned int a) {
    sub_007FFC10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
