extern "C" void __thiscall sub_00807AA0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00807B00(void* p, unsigned int a) {
    sub_00807AA0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
