extern "C" void __thiscall sub_005FAEB0(void*);
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" void* __thiscall sub_005FB690(void* p, unsigned int a) {
    sub_005FAEB0(p);
    if (a & 1)
        sub_004E3F70(p);
    return p;
}
