extern "C" void __thiscall sub_009C4D40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_009C4DD0(void* p, unsigned int a) {
    sub_009C4D40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
