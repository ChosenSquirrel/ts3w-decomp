extern "C" __attribute__((minsize)) char* __thiscall sub_004056F0(char* p, volatile unsigned a1) {
    unsigned x0 = a1;
    float f1 = *(float*)(x0 + 0);
    *(float*)(p + 0) = f1;
    float f2 = *(float*)(x0 + 4);
    *(float*)(p + 4) = f2;
    float f3 = *(float*)(x0 + 8);
    *(float*)(p + 8) = f3;
    float f4 = *(float*)(x0 + 12);
    *(float*)(p + 12) = f4;
    return p;
}
