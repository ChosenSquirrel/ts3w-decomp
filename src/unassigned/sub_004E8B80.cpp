extern "C" void __thiscall sub_004E8A30(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_004E8B80(void* p, unsigned int a) {
    sub_004E8A30(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
