extern "C" void __thiscall sub_0054B720(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0054B780(void* p, unsigned int a) {
    sub_0054B720(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
