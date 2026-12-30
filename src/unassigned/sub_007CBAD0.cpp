extern "C" void __thiscall sub_007CBA50(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007CBAD0(void* p, unsigned int a) {
    sub_007CBA50(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
