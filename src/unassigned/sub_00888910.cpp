extern "C" void __thiscall sub_00888850(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00888910(void* p, unsigned int a) {
    sub_00888850(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
