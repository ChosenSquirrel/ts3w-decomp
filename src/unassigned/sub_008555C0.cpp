extern "C" void __thiscall sub_00854C70(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008555C0(void* p, unsigned int a) {
    sub_00854C70(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
