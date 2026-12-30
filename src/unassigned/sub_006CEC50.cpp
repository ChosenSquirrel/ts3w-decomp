extern "C" void __thiscall sub_006CEA10(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_006CEC50(void* p, unsigned int a) {
    sub_006CEA10(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
