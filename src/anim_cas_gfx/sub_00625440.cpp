extern "C" char* __thiscall sub_00625440(char* p, const char* q) {
    *(float*)(p + 0) = *(const float*)(q + 0);
    *(float*)(p + 4) = *(const float*)(q + 4);
    *(unsigned*)(p + 8) = *(const unsigned*)(q + 8);
    *(unsigned*)(p + 12) = *(const unsigned*)(q + 12);
    *(unsigned*)(p + 16) = *(const unsigned*)(q + 16);
    *(float*)(p + 20) = *(const float*)(q + 20);
    *(float*)(p + 24) = *(const float*)(q + 24);
    *(unsigned*)(p + 28) = *(const unsigned*)(q + 28);
    return p;
}
