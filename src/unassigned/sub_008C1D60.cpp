extern "C" void __thiscall sub_008C1B80(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_008C1D60(void* p, unsigned int a) {
    sub_008C1B80(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
