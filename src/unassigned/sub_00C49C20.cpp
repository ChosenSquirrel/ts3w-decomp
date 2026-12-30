extern "C" void __thiscall sub_00C49900(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C49C20(void* p, unsigned int a) {
    sub_00C49900(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
