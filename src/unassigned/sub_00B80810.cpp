extern "C" void __thiscall sub_00B7F700(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00B80810(void* p, unsigned int a) {
    sub_00B7F700(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
