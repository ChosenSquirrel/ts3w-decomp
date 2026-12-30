extern "C" void __thiscall sub_007F1190(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_007F1400(void* p, unsigned int a) {
    sub_007F1190(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
