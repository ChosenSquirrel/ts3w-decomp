extern "C" __attribute__((no_stack_protector)) char* __thiscall sub_00B5D8E0(char* dst, const char* src) {
    *(float*)(dst + 0) = *(const float*)(src + 0);
    *(float*)(dst + 4) = *(const float*)(src + 4);
    *(float*)(dst + 8) = *(const float*)(src + 8);
    *(float*)(dst + 12) = *(const float*)(src + 12);
    *(unsigned char*)(dst + 16) = *(const unsigned char*)(src + 16);
    *(unsigned char*)(dst + 17) = *(const unsigned char*)(src + 17);
    *(unsigned char*)(dst + 18) = *(const unsigned char*)(src + 18);
    *(unsigned*)(dst + 20) = *(const unsigned*)(src + 20);
    *(unsigned*)(dst + 24) = *(const unsigned*)(src + 24);
    *(unsigned*)(dst + 28) = *(const unsigned*)(src + 28);
    *(unsigned*)(dst + 32) = *(const unsigned*)(src + 32);
    *(unsigned*)(dst + 36) = *(const unsigned*)(src + 36);
    return dst;
}
