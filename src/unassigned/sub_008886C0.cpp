extern "C" void __thiscall sub_00888640(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008886C0(void* p, unsigned int a) {
    sub_00888640(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
