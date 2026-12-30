extern "C" unsigned __thiscall sub_0060E860(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_0060F840(char* self, unsigned a1) {
    return sub_0060E860(self, 0x3Bu, a1);
}
