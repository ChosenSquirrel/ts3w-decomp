extern "C" void __thiscall sub_007EAF30(char* self, unsigned a1) {
    *(float*)(self + 0x260) = *(const float*)a1;
    *(float*)(self + 0x264) = *(const float*)((char*)a1 + 4);
    *(float*)(self + 0x268) = *(const float*)((char*)a1 + 8);
    *(float*)(self + 0x26C) = *(const float*)((char*)a1 + 0xC);
}
