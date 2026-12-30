extern "C" void __thiscall sub_005A1FB0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005A2080(void* p, unsigned int a) {
    sub_005A1FB0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
