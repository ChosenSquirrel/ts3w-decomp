extern "C" void __thiscall sub_00805D00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00805D60(void* p, unsigned int a) {
    sub_00805D00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
