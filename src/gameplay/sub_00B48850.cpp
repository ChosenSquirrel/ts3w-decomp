extern "C" unsigned __thiscall sub_00C056C0(void*);

extern "C" unsigned __thiscall sub_00B48850(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + a1 * 4 + 0x44);
    return sub_00C056C0((void*)val);
}
