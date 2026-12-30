extern "C" void __cdecl sub_004E3F70(unsigned);

extern "C" void __cdecl sub_009B2890(void) {
    unsigned val = *(const unsigned*)0x011E96C4u;
    if (val != 0) {
        unsigned res = *(const unsigned*)((char*)val + 0x238);
        unsigned ptr = 0;
        if (res != 0) {
            sub_004E3F70(res);
        }
        unsigned obj = *(const unsigned*)((char*)val + 0x14);
        if (obj != 0) {
            sub_004E3F70(obj);
        }
        if ((*(const unsigned*)val) != 0) {
            unsigned tmp = *(const unsigned*)val;
            sub_004E3F70(*(const unsigned*)val);
        }
        unsigned cur = *(const unsigned*)val;
        sub_004E3F70(val);
        *(unsigned*)0x011E96C4u = 0;
    }
}
