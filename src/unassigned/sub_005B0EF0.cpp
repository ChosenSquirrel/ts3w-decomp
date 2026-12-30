extern "C" void __thiscall sub_005B05A0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005B0EF0(void* p, unsigned int a) {
    sub_005B05A0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
