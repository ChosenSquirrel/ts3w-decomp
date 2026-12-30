extern "C" void __thiscall sub_00D1C7D0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00D1C850(void* p, unsigned int a) {
    sub_00D1C7D0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
