extern "C" void __thiscall sub_00AE7280(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00AE7A40(void* p, unsigned int a) {
    sub_00AE7280(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
