extern "C" void __thiscall sub_007F3C00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007F4180(void* p, unsigned int a) {
    sub_007F3C00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
