extern "C" void __thiscall sub_00CEBAF0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CEBCC0(void* p, unsigned int a) {
    sub_00CEBAF0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
