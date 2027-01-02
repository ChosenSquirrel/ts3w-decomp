// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_004F5800();
extern "C" void sub_00595330();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01002B80[];
extern "C" char dat_00FB96B4[];
extern "C" char dat_011CDDE0[];
extern "C" char dat_010F23FC[];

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

struct Frame {
    unsigned res;
    WStrBuf s2;
    WStrBuf s1;
    Stream st;
};

extern "C" unsigned __cdecl sub_00EC35D0(unsigned a0) {
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef bool (__thiscall *LookupFn)(void*, unsigned, WStrBuf*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    Frame f;
    f.s1.alloc = dat_01002B80;
    f.s1.begin = dat_011C7E54;
    f.s1.end = dat_011C7E54;
    f.s1.cap = dat_011C7E56;
    f.st.vft = dat_00FB96B4;
    f.st.f8 = 0;
    f.st.fA = 0;
    reinterpret_cast<InitStream>(&sub_004F5800)(&f.st, 0x13, 9, &f.s1, 0x10, 1);
    f.s2.alloc = dat_010F23FC;
    f.s2.begin = dat_011C7E54;
    f.s2.end = dat_011C7E54;
    f.s2.cap = dat_011C7E56;
    if (reinterpret_cast<LookupFn>(&sub_00595330)(dat_011CDDE0, a0, &f.s2)) {
        if (f.st.f8 & 4)
            reinterpret_cast<Cleanup>(&sub_004F55A0)(&f.st, 1);
        reinterpret_cast<InitStream>(&sub_004F5800)(&f.st, 0x13, 9, &f.s2, 0x10, 1);
    }
    f.res = 0;
    mgr->v20(&f.st, &f.res);
    unsigned ret = f.res;
    if ((((int)(f.s2.cap - f.s2.begin)) & ~1) > 2 && f.s2.begin)
        sub_004E3F70(f.s2.begin);
    f.st.vft = dat_00FB96B4;
    if (f.st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&f.st, 0);
    if ((((int)(f.s1.cap - f.s1.begin)) & ~1) > 2 && f.s1.begin)
        sub_004E3F70(f.s1.begin);
    return ret;
}
