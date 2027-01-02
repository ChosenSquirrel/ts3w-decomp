// compiler: msvc8
extern "C" void sub_009A2E50();
extern "C" void sub_009A3410();
extern "C" void sub_009A46B0();
extern "C" void sub_007D76F0();
extern "C" void sub_00AD5D00();
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_004F5800();
extern "C" void sub_009A71D0();
extern "C" void sub_004F55A0();
extern "C" void sub_007D7760();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void* dat_011E96A4;
extern "C" void* dat_011EB4F8;
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01049178[];
extern "C" char dat_01049154[];
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct ISub {
    virtual void v0() = 0;
    virtual void release() = 0;
};

struct Holder {
    unsigned pad;
    void* subVft;
};

struct WStrBuf {
    char* begin;
    char* end;
    char* cap;
    void* alloc;
};

struct Obj28 {
    unsigned f[6];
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

extern "C" unsigned __cdecl sub_009985C0(unsigned a0, unsigned a1) {
    typedef bool (__thiscall *CheckBusy)(void*);
    typedef void (__thiscall *GetStr)(void*, WStrBuf*);
    typedef bool (__thiscall *GetData)(void*, Holder**, unsigned __int64*);
    typedef void (__thiscall *InitObj28)(Obj28*, Holder*, int);
    typedef bool (__thiscall *RunOp)(void*, unsigned, unsigned, Obj28*, unsigned __int64);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *FinishOp)(void*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);
    typedef void (__thiscall *FreeObj28)(Obj28*);

    void* s0 = dat_011E96A4;
    void* s1 = dat_011EB4F8;
    WStrBuf s;
    if (reinterpret_cast<CheckBusy>(&sub_009A2E50)(s0)) {
        s.begin = dat_011C7E54;
        s.end = dat_011C7E54;
        s.alloc = dat_01049178;
        s.cap = dat_011C7E56;
        reinterpret_cast<GetStr>(&sub_009A3410)(s0, &s);
        if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
            sub_004E3F70(s.begin);
        return 0;
    }
    Holder* h = 0;
    unsigned __int64 key = 0;
    if (reinterpret_cast<GetData>(&sub_009A46B0)(s0, &h, &key)) {
        Obj28 o28;
        reinterpret_cast<InitObj28>(&sub_007D76F0)(&o28, h, 1);
        if (reinterpret_cast<RunOp>(&sub_00AD5D00)(s1, a0, a1, &o28, key)) {
            s.alloc = dat_01049154;
            s.begin = dat_011C7E54;
            s.end = dat_011C7E54;
            s.cap = dat_011C7E56;
            reinterpret_cast<GetStr>(&sub_009A3410)(s0, &s);
            IMgr* mgr = (IMgr*)sub_007692B0();
            Stream st;
            st.vft = dat_01006FB4;
            st.fA = 0x13;
            st.f8 = 0x0b;
            reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, &s, 0x10, 1);
            unsigned out;
            mgr->v20(&st, &out);
            reinterpret_cast<FinishOp>(&sub_009A71D0)(s0);
            unsigned ret = out;
            st.vft = dat_00FB96B4;
            if (st.f8 & 4)
                reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
            if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
                sub_004E3F70(s.begin);
            reinterpret_cast<FreeObj28>(&sub_007D7760)(&o28);
            if (h)
                ((ISub*)&h->subVft)->release();
            return ret;
        }
        reinterpret_cast<FreeObj28>(&sub_007D7760)(&o28);
    }
    if (h)
        ((ISub*)&h->subVft)->release();
    return 0;
}
