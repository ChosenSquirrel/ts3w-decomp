extern "C" void __thiscall sub_005F0BA0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005F1620(void* p, unsigned int a) {
    sub_005F0BA0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
