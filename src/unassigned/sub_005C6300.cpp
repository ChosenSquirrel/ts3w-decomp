extern "C" void __thiscall sub_005C5B40(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005C6300(void* p, unsigned int a) {
    sub_005C5B40(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
