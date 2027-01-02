// compiler: msvc8
extern "C" void* __cdecl sub_00A24D80(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void* __cdecl sub_007692B0();
extern "C" void* __cdecl sub_004F3750(void*, void*, int, unsigned);
extern "C" void sub_004F5800();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void sub_004F55A0();
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct StrBuf {
    char* begin;
    char* end;
    char* cap;
    unsigned alloc;
};

struct Stream {
    void* vft;
    unsigned f4;
    unsigned short f8;
    unsigned short fA;
    unsigned pad[5];
};

extern "C" unsigned __cdecl sub_00772890(unsigned a0, unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5) {
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *VCall)(void*, Stream*, unsigned*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);
    void* str = sub_00A24D80(a0, a1, a2, a3, a4, a5);
    unsigned result = 0;
    void* mgr = sub_007692B0();
    if (mgr && str) {
        StrBuf buf;
        void* s = sub_004F3750(&buf, str, -1, 0);
        Stream st;
        st.vft = dat_01006FB4;
        st.fA = 0x13;
        st.f8 = 0x0B;
        reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, s, 0x10, 1);
        if ((((int)(buf.cap - buf.begin)) & ~1) > 2 && buf.begin)
            sub_004E3F70(buf.begin);
        (*(VCall**)mgr)[20](mgr, &st, &result);
        st.vft = dat_00FB96B4;
        if (st.f8 & 4)
            reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    }
    return result;
}
