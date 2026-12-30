extern "C" unsigned __thiscall sub_005EE770(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_005EEB70(char* self, unsigned a1) {
    return sub_005EE770(self, 0, a1);
}
