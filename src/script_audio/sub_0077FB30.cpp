// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_0040B700();
extern "C" void sub_004F5800();
extern "C" void sub_004F62C0();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_0100EAA8[];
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

struct IFace {
    virtual void f0() = 0; virtual void f1() = 0; virtual void f2() = 0; virtual void f3() = 0;
    virtual void f4() = 0; virtual void f5() = 0; virtual void f6() = 0; virtual void f7() = 0;
    virtual void f8() = 0; virtual void f9() = 0; virtual void f10() = 0; virtual void f11() = 0;
    virtual void f12() = 0;
    virtual char* v13(unsigned) = 0;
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
    WStrBuf s;
    Stream st1;
    Stream st2;
};

extern "C" unsigned __cdecl sub_0077FB30(unsigned a0, unsigned a1) {
    typedef void* (__thiscall *GetObj)(void*, unsigned);
    typedef void* (__thiscall *QueryFn)(void*, unsigned);
    typedef void (__thiscall *Assign)(WStrBuf*, char*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *CopyStream)(Stream*, Stream*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    if ((a0 & 0xFF000000) == 0x30000000) {
        void* obj = (*(GetObj**)mgr)[51](mgr, a0);
        if (obj) {
            void* iface = (*(QueryFn**)obj)[3](obj, 0x2F5528D9);
            if (iface) {
                char* str = ((IFace*)iface)->v13(a1);
                Frame f;
                f.s.begin = 0;
                f.s.end = 0;
                f.s.cap = 0;
                f.s.alloc = dat_0100EAA8;
                reinterpret_cast<Assign>(&sub_0040B700)(&f.s, str);
                f.st1.vft = dat_00FB96B4;
                f.st1.f8 = 0;
                f.st1.fA = 0;
                reinterpret_cast<InitStream>(&sub_004F5800)(&f.st1, 0x13, 9, &f.s, 0x10, 1);
                f.st2.vft = dat_00FB96B4;
                f.st2.f8 = 0;
                f.st2.fA = 0;
                reinterpret_cast<CopyStream>(&sub_004F62C0)(&f.st2, &f.st1);
                f.st1.vft = dat_00FB96B4;
                if (f.st1.f8 & 4)
                    reinterpret_cast<Cleanup>(&sub_004F55A0)(&f.st1, 0);
                if ((((int)(f.s.cap - f.s.begin)) & ~1) > 2 && f.s.begin)
                    sub_004E3F70(f.s.begin);
                unsigned res;
                mgr->v20(&f.st2, &res);
                unsigned ret = res;
                f.st2.vft = dat_00FB96B4;
                if (f.st2.f8 & 4)
                    reinterpret_cast<Cleanup>(&sub_004F55A0)(&f.st2, 0);
                return ret;
            }
        }
    }
    return 0;
}
