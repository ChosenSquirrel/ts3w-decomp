extern "C" void __thiscall sub_0060A220(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0060A2E0(void* p, unsigned int a) {
    sub_0060A220(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
