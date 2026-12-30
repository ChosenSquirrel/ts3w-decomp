// compiler: clang-cl /O1 /clang:-mllvm /clang:-disable-copyprop
extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __thiscall sub_00F61870(char* self) {
    unsigned res = *(const unsigned*)(self + 0x18);
    unsigned val = 0;
    if ((*(const unsigned*)(self + 0x18)) != 0x121D758u) {
        sub_004E3F70(*(const unsigned*)(self + 0x18));
    }
    if ((*(const unsigned*)(self + 0x14)) != 0x121D758u) {
        sub_004E3F70(*(const unsigned*)(self + 0x14));
    }
    *(unsigned*)self = 0x113E908u;
}
