extern "C" unsigned __thiscall sub_008292D0(void*, unsigned);
extern "C" unsigned __thiscall sub_0082AE80(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00C5FA20(char* self, unsigned a1) {
    unsigned res = sub_008292D0(self, a1);
    return sub_0082AE80((void*)res);
}
