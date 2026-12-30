extern "C" void __thiscall sub_00C24040(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C240E0(void* p, unsigned int a) {
    sub_00C24040(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
