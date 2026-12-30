extern "C" void __thiscall sub_00BA1460(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00B9C7C0(void* p, unsigned int a) {
    sub_00BA1460(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
