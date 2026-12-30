extern "C" void __thiscall sub_0061E420(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0061EB20(void* p, unsigned int a) {
    sub_0061E420(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
