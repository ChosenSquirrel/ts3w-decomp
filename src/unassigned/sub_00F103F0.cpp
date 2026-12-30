extern "C" unsigned __thiscall sub_00F0E1F0(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_00F103F0(char* self, unsigned a1) {
    return sub_00F0E1F0(self, a1, 0, 0xFFFFFFFFu);
}
