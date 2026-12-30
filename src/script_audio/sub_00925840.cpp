// compiler: clang-cl /O1
extern "C" __attribute__((target("sse2")))
void __thiscall sub_00925840(char* self) {
    *(unsigned*)(self + 8) = 0;
    *(unsigned*)(self + 0xC) = 0;
    *(float*)self = *(const float*)0x011DBE24u;
    *(float*)(self + 4) = *(const float*)0x011DBE28u;
}
