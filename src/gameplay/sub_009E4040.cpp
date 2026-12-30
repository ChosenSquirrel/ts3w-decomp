extern "C" unsigned __thiscall sub_004E5920(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009E4040(char* self) {
    unsigned val = *(const unsigned*)(self + 0x14);
    unsigned res = *(const unsigned*)0x011CB864u;
    return sub_004E5920((void*)res, val);
}
