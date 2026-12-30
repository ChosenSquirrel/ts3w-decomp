extern "C" void __thiscall sub_0086E860(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0086E8D0(void* p, unsigned int a) {
    sub_0086E860(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
