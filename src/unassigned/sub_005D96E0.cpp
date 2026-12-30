extern "C" void __thiscall sub_005D9690(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005D96E0(void* p, unsigned int a) {
    sub_005D9690(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
