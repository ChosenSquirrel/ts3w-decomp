extern "C" void __thiscall sub_0076ABD0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0076AD90(void* p, unsigned int a) {
    sub_0076ABD0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
