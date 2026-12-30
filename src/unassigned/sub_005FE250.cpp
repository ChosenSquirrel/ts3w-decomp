extern "C" void __thiscall sub_005FDE50(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005FE250(void* p, unsigned int a) {
    sub_005FDE50(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
