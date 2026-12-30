extern "C" void __thiscall sub_0054F2F0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005718A0(void* p, unsigned int a) {
    sub_0054F2F0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
