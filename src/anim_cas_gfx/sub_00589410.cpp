extern "C" void __thiscall sub_0059F060(void*);
extern "C" void __cdecl sub_0059EB80(unsigned);
extern "C" void __thiscall sub_0059F260(void*);
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __cdecl sub_00589410(void) {
    unsigned val = *(const unsigned*)0x011CE3F4u;
    if (val != 0) {
        sub_0059F060((void*)val);
        sub_0059EB80(0);
        sub_0059F260((void*)val);
        sub_004E3F70(val);
    }
}
