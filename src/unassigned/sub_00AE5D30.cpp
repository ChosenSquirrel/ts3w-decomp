extern "C" unsigned __thiscall sub_00AE4D80(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00AE5D30(char* self, unsigned a1) {
    return sub_00AE4D80(self, a1, 1);
}
