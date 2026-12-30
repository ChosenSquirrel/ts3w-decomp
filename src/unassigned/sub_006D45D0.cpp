extern "C" void __thiscall sub_006D4090(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006D45D0(void* p, unsigned int a) {
    sub_006D4090(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
