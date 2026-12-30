extern "C" unsigned __thiscall sub_00931020(void*);

extern "C" unsigned __thiscall sub_004CC810(char* self) {
    if (__builtin_expect((*(const unsigned*)0x011C7920u) != 0, 0)) return *(const unsigned*)0x011C7920u;
    unsigned val = *(const unsigned*)0x011C7920u;
    unsigned res = sub_00931020(self);
    *(unsigned*)0x011C7920u = res;
    return res;
}
