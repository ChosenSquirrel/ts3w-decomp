extern "C" void __thiscall sub_00714F00(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00715120(void* p, unsigned int a) {
    sub_00714F00(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
