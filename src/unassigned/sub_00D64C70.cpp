extern "C" void __thiscall sub_00D649C0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00D64C70(void* p, unsigned int a) {
    sub_00D649C0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
