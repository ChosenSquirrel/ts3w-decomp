extern "C" void __thiscall sub_00C93E00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C93F10(void* p, unsigned int a) {
    sub_00C93E00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
