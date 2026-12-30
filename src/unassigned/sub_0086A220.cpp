extern "C" void __thiscall sub_0086A180(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0086A220(void* p, unsigned int a) {
    sub_0086A180(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
