extern "C" void __thiscall sub_008C39A0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008C3B30(void* p, unsigned int a) {
    sub_008C39A0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
