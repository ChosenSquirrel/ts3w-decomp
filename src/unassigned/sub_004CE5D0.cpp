extern "C" void __thiscall sub_004CE240(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004CE5D0(void* p, unsigned int a) {
    sub_004CE240(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
