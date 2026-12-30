extern "C" void __thiscall sub_0073C100(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0073C3B0(void* p, unsigned int a) {
    sub_0073C100(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
