// compiler: msvc8
extern "C" void* __cdecl sub_004AFD20();
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_005AFBB0();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_00FDE8D0[];
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct Key {
    unsigned k0;
    unsigned k1;
    unsigned k2;
    unsigned k3;
};

struct IRes {
    virtual void v0() = 0;
    virtual void release() = 0;
    virtual void v2() = 0;
    virtual IRes* query(unsigned) = 0;
};

struct IResMgr {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0;
    virtual bool getResource(const Key*, IRes**, int, int, int, int) = 0;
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

extern "C" unsigned __cdecl sub_005AACC0(unsigned a0, unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
    typedef bool (__thiscall *GetStr)(IRes*, unsigned, WStrBuf*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IResMgr* rm = (IResMgr*)sub_004AFD20();
    Key k;
    k.k0 = a2;
    k.k1 = a3;
    k.k2 = a0;
    k.k3 = a1;
    IRes* res;
    if (!rm->getResource(&k, &res, 0, 0, 0, 0))
        return 0;
    IRes* iface = res ? res->query(0x034C777B) : 0;
    if (!iface) {
        res->release();
        return 0;
    }
    WStrBuf s;
    s.begin = dat_011C7E54;
    s.end = dat_011C7E54;
    s.alloc = dat_00FDE8D0;
    s.cap = dat_011C7E56;
    if (!reinterpret_cast<GetStr>(&sub_005AFBB0)(iface, a4, &s)) {
        iface->release();
        if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
            sub_004E3F70(s.begin);
        return 0;
    }
    Stream st;
    st.vft = dat_01006FB4;
    st.fA = 0x13;
    st.f8 = 0x0b;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, &s, 0x10, 1);
    unsigned out = 0;
    IMgr* mgr = (IMgr*)sub_007692B0();
    mgr->v20(&st, &out);
    iface->release();
    unsigned ret = out;
    st.vft = dat_00FB96B4;
    if (st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
        sub_004E3F70(s.begin);
    return ret;
}
