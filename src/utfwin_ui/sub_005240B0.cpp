extern "C" __attribute__((minsize))
void __thiscall sub_005240B0(char* self) {
    if ((int)(*(const unsigned*)self) > (int)(*(const unsigned*)(self + 8))) {
        unsigned val = *(const unsigned*)self;
        *(unsigned*)self = *(const unsigned*)(self + 8);
        *(unsigned*)(self + 8) = val;
    }
    if ((int)(*(const unsigned*)(self + 4)) <= (int)(*(const unsigned*)(self + 0xC))) return;
    unsigned res = *(const unsigned*)(self + 4);
    *(unsigned*)(self + 4) = *(const unsigned*)(self + 0xC);
    *(unsigned*)(self + 0xC) = res;
}
