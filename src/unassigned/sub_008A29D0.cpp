extern "C" void __thiscall sub_008A2560(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008A29D0(void* p, unsigned int a) {
    sub_008A2560(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
