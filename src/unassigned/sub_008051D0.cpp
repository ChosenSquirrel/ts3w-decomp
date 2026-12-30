extern "C" void __thiscall sub_00805120(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008051D0(void* p, unsigned int a) {
    sub_00805120(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
