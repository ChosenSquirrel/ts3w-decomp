extern "C" void __thiscall sub_00F20C10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009E0C50(void* p, unsigned int a) {
    sub_00F20C10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
