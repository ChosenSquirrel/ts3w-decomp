extern "C" void __thiscall sub_008A7AE0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008A7CA0(void* p, unsigned int a) {
    sub_008A7AE0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
