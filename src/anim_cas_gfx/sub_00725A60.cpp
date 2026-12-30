extern "C" unsigned __thiscall sub_00725970(void*, unsigned*);

extern "C" __attribute__((no_stack_protector, target("tune=slm"))) unsigned __thiscall sub_00725A60(char* p, unsigned a) {
    return sub_00725970(p, &a);
}
