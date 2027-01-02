// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_0040B700();
extern "C" void sub_007C99F0();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_00FB9684[];
extern "C" char dat_01002B80[];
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

extern "C" unsigned __cdecl sub_00EC31B0(unsigned a0) {
    typedef void* (__thiscall *GetObj)(void*, unsigned);
    typedef void (__thiscall *Assign)(WStrBuf*, char*);
    typedef void (__thiscall *GetName)(void*, WStrBuf*, unsigned);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *VCall)(void*, Stream*, unsigned*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    void* mgr = sub_007692B0();
    void* obj;
    if ((a0 & 0xFF000000) != 0x40000000) {
        obj = 0;
    } else {
        void* m = sub_007692B0();
        obj = (*(GetObj**)m)[51](m, a0);
    }
    if (mgr && !obj) {
        WStrBuf s1;
        s1.begin = 0;
        s1.end = 0;
        s1.cap = 0;
        s1.alloc = dat_01002B80;
        reinterpret_cast<Assign>(&sub_0040B700)(&s1, dat_00FB9684);
        Stream st1;
        st1.vft = dat_00FB96B4;
        st1.f8 = 0;
        st1.fA = 0;
        reinterpret_cast<InitStream>(&sub_004F5800)(&st1, 0x13, 9, &s1, 0x10, 1);
        unsigned res = 0;
        ((IMgr*)mgr)->v20(&st1, &res);
        unsigned ret = res;
        st1.vft = dat_00FB96B4;
        if (st1.f8 & 4)
            reinterpret_cast<Cleanup>(&sub_004F55A0)(&st1, 0);
        if ((((int)(s1.cap - s1.begin)) & ~1) > 2 && s1.begin)
            sub_004E3F70(s1.begin);
        return ret;
    }
    WStrBuf s2;
    s2.begin = 0;
    s2.end = 0;
    s2.cap = 0;
    s2.alloc = dat_01002B80;
    reinterpret_cast<Assign>(&sub_0040B700)(&s2, dat_00FB9684);
    reinterpret_cast<GetName>(&sub_007C99F0)(obj, &s2, 0xE000);
    Stream st2;
    st2.vft = dat_00FB96B4;
    st2.f8 = 0;
    st2.fA = 0;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st2, 0x13, 9, &s2, 0x10, 1);
    unsigned res = 0;
    ((IMgr*)mgr)->v20(&st2, &res);
    unsigned ret = res;
    st2.vft = dat_00FB96B4;
    if (st2.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st2, 0);
    if ((((int)(s2.cap - s2.begin)) & ~1) > 2 && s2.begin)
        sub_004E3F70(s2.begin);
    return ret;
}
