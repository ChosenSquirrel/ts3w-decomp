extern "C" void __thiscall sub_006B2900(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006B42A0(void* p, unsigned int a) {
    sub_006B2900(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
