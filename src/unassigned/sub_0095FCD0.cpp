extern "C" unsigned __thiscall sub_0095FC50(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0095FCD0(char* self, unsigned a1) {
    return sub_0095FC50(self, 0x800u, a1);
}
