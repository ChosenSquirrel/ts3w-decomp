extern "C" void __thiscall sub_00950FE0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00951220(void* p, unsigned int a) {
    sub_00950FE0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
