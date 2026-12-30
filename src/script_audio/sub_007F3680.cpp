extern "C" unsigned __thiscall sub_008004D0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_007F3680(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)self;
    return sub_008004D0((void*)(*(const unsigned*)self), a1, 0);
}
