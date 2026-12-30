extern "C" void __thiscall sub_0076BD90(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_0076BE40(void* p, unsigned int a) {
    sub_0076BD90(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
