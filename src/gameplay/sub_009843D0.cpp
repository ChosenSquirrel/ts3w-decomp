extern "C" unsigned* __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_009843D0(const char* self, const unsigned* src) {
    unsigned* dst = sub_004E3F90(0x20u, *(const unsigned*)(self + 0x1C), 0, 0, 0x00F98980u, 0xE7u);
    if (dst) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
    }
    dst[6] = 0;
}
