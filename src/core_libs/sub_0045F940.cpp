extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0045F940(char* self) {
    if (__builtin_expect((*(const unsigned*)self) >= (*(const unsigned*)(self + 4)), 0)) return 0;
    unsigned val = (*(const unsigned*)self) + 1;
    unsigned res = *(const signed char*)(*(const unsigned*)self);
    *(unsigned*)self = (*(const unsigned*)self) + 1;
    return res;
}
