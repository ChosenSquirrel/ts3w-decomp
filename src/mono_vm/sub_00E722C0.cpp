extern "C" void __cdecl sub_00EA0510();
extern "C" void __cdecl sub_00E45D10(unsigned);
extern "C" void __cdecl sub_00EA4F80(unsigned);
extern "C" void __cdecl sub_00D70A60(unsigned);
extern "C" void __cdecl sub_00EA0580(unsigned);

extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00E722C0(unsigned a1) {
    if (a1 == 0) return;
    sub_00EA0510();
    unsigned res = *(const unsigned*)((char*)a1 + 0xC);
    unsigned val = 0;
    if ((*(const unsigned*)((char*)a1 + 0xC)) != 0) {
        sub_00E45D10(*(const unsigned*)((char*)a1 + 0xC));
    }
    unsigned ptr = *(const unsigned*)a1;
    if ((*(const unsigned*)a1) != 0) {
        sub_00EA4F80(*(const unsigned*)a1);
    }
    if ((*(const unsigned*)((char*)a1 + 8)) != 0) {
        sub_00D70A60(*(const unsigned*)((char*)a1 + 8));
    }
    sub_00D70A60(a1);
    sub_00EA0580(a1);
}
