extern "C" unsigned __thiscall sub_005839E0(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00583C10(char* self, unsigned a1) {
    unsigned res = sub_005839E0(self, a1);
    return *(const unsigned*)res;
}
