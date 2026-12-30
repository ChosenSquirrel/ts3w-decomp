extern "C" void __thiscall sub_00C46620(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_00C466A0(void* p, unsigned int a) {
    sub_00C46620(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
