extern "C" unsigned __thiscall sub_005839E0(void*, unsigned);
extern "C" unsigned __thiscall sub_00565F70(void*);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00583BF0(char* self, unsigned a1) {
    unsigned res = sub_005839E0(self, a1);
    if ((*(const unsigned*)res) == 0) return 0;
    unsigned val = *(const unsigned*)res;
    return sub_00565F70((void*)(*(const unsigned*)res));
}
