extern "C" void __thiscall sub_004D89B0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0058DA90(void* p, unsigned int a) {
    sub_004D89B0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
