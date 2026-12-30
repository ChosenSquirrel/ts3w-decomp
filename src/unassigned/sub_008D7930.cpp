extern "C" void __thiscall sub_008D7450(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008D7930(void* p, unsigned int a) {
    sub_008D7450(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
