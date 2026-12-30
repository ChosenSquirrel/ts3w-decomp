extern "C" void __thiscall sub_00C814E0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C825D0(void* p, unsigned int a) {
    sub_00C814E0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
