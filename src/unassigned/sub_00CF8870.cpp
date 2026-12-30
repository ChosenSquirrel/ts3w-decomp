extern "C" void __thiscall sub_00CF8080(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00CF8870(void* p, unsigned int a) {
    sub_00CF8080(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
