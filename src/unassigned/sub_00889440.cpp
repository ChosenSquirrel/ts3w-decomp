extern "C" void __thiscall sub_00888F50(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00889440(void* p, unsigned int a) {
    sub_00888F50(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
