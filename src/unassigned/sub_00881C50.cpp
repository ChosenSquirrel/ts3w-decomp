extern "C" void __thiscall sub_00881BA0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00881C50(void* p, unsigned int a) {
    sub_00881BA0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
