// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_008004D0();
extern "C" void sub_00408E20();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01006DBC[];
extern "C" unsigned short dat_01006F10[];
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct WStrBuf {
    char* begin;
    char* end;
    char* cap;
    void* alloc;
};

struct Stream {
    void* vft;
    unsigned f4;
    unsigned short f8;
    unsigned short fA;
    unsigned pad[5];
};

struct IMgr {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void v20(Stream*, unsigned*) = 0;
};

extern "C" unsigned __cdecl sub_00768600(unsigned a0, unsigned a1) {
    typedef void* (__thiscall *GetObj)(void*, unsigned);
    typedef unsigned short* (__thiscall *GetName)(void*, unsigned, int);
    typedef void (__thiscall *AssignRange)(WStrBuf*, unsigned short*, unsigned short*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    void* obj = (*(GetObj**)mgr)[51](mgr, a0);
    WStrBuf s;
    s.alloc = dat_01006DBC;
    s.begin = dat_011C7E54;
    s.end = dat_011C7E54;
    s.cap = dat_011C7E56;
    if (obj) {
        unsigned short* str = reinterpret_cast<GetName>(&sub_008004D0)(obj, a1, 0);
        if (str) {
            unsigned short* end = str;
            while (*end)
                ++end;
            reinterpret_cast<AssignRange>(&sub_00408E20)(&s, str, str + (end - str));
        } else {
            if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
                sub_004E3F70(s.begin);
            return 0;
        }
    } else {
        unsigned short* end = dat_01006F10;
        do {
            ++end;
        } while (*end);
        reinterpret_cast<AssignRange>(&sub_00408E20)(&s, dat_01006F10, dat_01006F10 + (end - dat_01006F10));
    }
    Stream st;
    st.vft = dat_01006FB4;
    st.fA = 0x13;
    st.f8 = 0x0b;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, &s, 0x10, 1);
    unsigned res;
    mgr->v20(&st, &res);
    unsigned ret = res;
    st.vft = dat_00FB96B4;
    if (st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
        sub_004E3F70(s.begin);
    return ret;
}
