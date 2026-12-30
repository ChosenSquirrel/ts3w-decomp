extern "C" void __thiscall sub_00941CD0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00942E70(void* p, unsigned int a) {
    sub_00941CD0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
