extern "C" void __thiscall sub_007E8630(void*);
extern "C" void __cdecl sub_004E4230(void*);

extern "C" void* __thiscall sub_007E8C90(void* p, unsigned int a) {
    sub_007E8630(p);
    if (a & 1)
        sub_004E4230(p);
    return p;
}
