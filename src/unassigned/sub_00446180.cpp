extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00446180(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_004E3F90(p2, 0xF9EB5Cu, 0u, 0u, 0u, 0u);
    return v3;
}
