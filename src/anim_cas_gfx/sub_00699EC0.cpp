// compiler: clang-cl /fp:strict
extern "C" __attribute__((regparm(1), target("sse2")))
void __cdecl sub_00699EC0(unsigned arg_a, unsigned a1) {
    if ((*(const float*)&a1) > (*(const float*)0x00F98964u)) {
        if ((*(const float*)0x00FF2FB4u) > (*(const float*)&a1)) {
            *(float*)0x01158A0Cu = *(const float*)&a1;
            return;
        }
    }
    *(float*)0x01158A0Cu = *(const float*)0x0107A538u;
}
