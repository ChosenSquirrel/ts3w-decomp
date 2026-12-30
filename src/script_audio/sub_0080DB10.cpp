extern "C" char* __thiscall sub_0080DB10(char* p, const char* q) {
    *(unsigned*)(p + 4) = *(const unsigned*)(q + 4);
    *(unsigned*)(p + 8) = *(const unsigned*)(q + 8);
    *(unsigned*)(p + 16) = *(const unsigned*)(q + 16);
    *(unsigned*)(p + 12) = *(const unsigned*)(q + 12);
    *(unsigned*)(p + 20) = *(const unsigned*)(q + 20);
    *(float*)(p + 24) = *(const float*)(q + 24);
    *(float*)(p + 28) = *(const float*)(q + 28);
    return p;
}
