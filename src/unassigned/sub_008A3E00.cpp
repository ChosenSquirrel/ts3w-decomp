extern "C" void __thiscall sub_008A3B70(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008A3E00(void* p, unsigned int a) {
    sub_008A3B70(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
