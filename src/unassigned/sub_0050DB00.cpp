extern "C" unsigned __thiscall sub_0050CB60(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0050DB00(char* self, unsigned a1) {
    return sub_0050CB60(self, a1, 0, 0);
}
