extern "C" unsigned __thiscall sub_00935770(void*, unsigned);
extern "C" void __thiscall sub_00941BC0(void*);

extern "C" __attribute__((target("tune=slm")))
void __stdcall sub_005719A0(unsigned a1) {
    if (a1 != 0) {
        unsigned val = *(const unsigned*)0x011DC484u;
        unsigned res = sub_00935770((void*)a1, val);
        if (res != 0) {
            sub_00941BC0((void*)res);
        }
    }
}
