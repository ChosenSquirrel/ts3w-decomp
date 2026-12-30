extern "C" unsigned __cdecl sub_009B0070(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __thiscall sub_009B0130(char* self, unsigned a1) {
    return sub_009B0070((unsigned)self, a1);
}
