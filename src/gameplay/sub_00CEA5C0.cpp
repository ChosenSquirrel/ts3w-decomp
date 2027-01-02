// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_00C8EC50();
extern "C" void sub_00C97E30();
extern "C" void sub_00C98550();
extern "C" void sub_00C97BE0();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void* dat_011ED034;
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01080690[];
extern "C" char dat_00FB96B4[];

struct Key {
    unsigned k0;
    unsigned k1;
    unsigned k2;
    unsigned k3;
};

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

extern "C" unsigned __cdecl sub_00CEA5C0(unsigned a0, unsigned a1, unsigned a2, unsigned a3) {
    typedef void* (__thiscall *FindObj)(void*, const Key*);
    typedef int (__thiscall *FindIdx)(void*, unsigned);
    typedef void (__thiscall *GetStrByIdx)(void*, int, WStrBuf*);
    typedef void (__thiscall *GetStrDefault)(void*, WStrBuf*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    WStrBuf s;
    s.alloc = dat_01080690;
    s.begin = dat_011C7E54;
    s.end = dat_011C7E54;
    s.cap = dat_011C7E56;
    if (dat_011ED034) {
        Key k;
        k.k0 = a1;
        k.k1 = a2;
        k.k2 = a0;
        k.k3 = a3 & 0xFF000000;
        void* obj = reinterpret_cast<FindObj>(&sub_00C8EC50)(dat_011ED034, &k);
        if (obj) {
            unsigned lo = a3 & 0x00FFFFFF;
            if (lo != 0 && lo != 0x00FFFFFF) {
                int idx = reinterpret_cast<FindIdx>(&sub_00C97E30)(obj, lo);
                if (idx != -1)
                    reinterpret_cast<GetStrByIdx>(&sub_00C98550)(obj, idx, &s);
            } else {
                reinterpret_cast<GetStrDefault>(&sub_00C97BE0)(obj, &s);
            }
        }
    }
    Stream st;
    st.vft = dat_00FB96B4;
    st.f8 = 0;
    st.fA = 0;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, &s, 0x10, 1);
    unsigned out;
    mgr->v20(&st, &out);
    unsigned ret = out;
    st.vft = dat_00FB96B4;
    if (st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
        sub_004E3F70(s.begin);
    return ret;
}
