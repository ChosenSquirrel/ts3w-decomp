// compiler: msvc8
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_0040B700();
extern "C" void sub_004F5800();
extern "C" void sub_004F62C0();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_00FB9684[];
extern "C" char dat_0100EAA0[];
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
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual void f6() = 0;
    virtual void f7() = 0;
    virtual void f8() = 0;
    virtual void f9() = 0;
    virtual void f10() = 0;
    virtual void f11() = 0;
    virtual void f12() = 0;
    virtual void f13() = 0;
    virtual void f14() = 0;
    virtual void f15() = 0;
    virtual void f16() = 0;
    virtual void f17() = 0;
    virtual void f18() = 0;
    virtual void f19() = 0;
    virtual void f20() = 0;
    virtual void f21() = 0;
    virtual void f22() = 0;
    virtual void f23() = 0;
    virtual void f24() = 0;
    virtual void f25() = 0;
    virtual void f26() = 0;
    virtual void f27() = 0;
    virtual void f28() = 0;
    virtual void f29() = 0;
    virtual void f30() = 0;
    virtual void f31() = 0;
    virtual void f32() = 0;
    virtual void f33() = 0;
    virtual void f34() = 0;
    virtual void f35() = 0;
    virtual void f36() = 0;
    virtual void f37() = 0;
    virtual void f38() = 0;
    virtual void f39() = 0;
    virtual void f40() = 0;
    virtual void f41() = 0;
    virtual void f42() = 0;
    virtual void f43() = 0;
    virtual void f44() = 0;
    virtual void f45() = 0;
    virtual void f46() = 0;
    virtual void f47() = 0;
    virtual void f48() = 0;
    virtual void f49() = 0;
    virtual void f50() = 0;
    virtual void f51() = 0;
    virtual void f52() = 0;
    virtual void f53() = 0;
    virtual void f54() = 0;
    virtual void f55() = 0;
    virtual void f56() = 0;
    virtual void f57() = 0;
    virtual void f58() = 0;
    virtual void f59() = 0;
    virtual void f60() = 0;
    virtual void f61() = 0;
    virtual void f62() = 0;
    virtual void f63() = 0;
    virtual void f64() = 0;
    virtual void f65() = 0;
    virtual void f66() = 0;
    virtual void f67() = 0;
    virtual void f68() = 0;
    virtual void f69() = 0;
    virtual void f70() = 0;
    virtual void f71() = 0;
    virtual void f72() = 0;
    virtual void f73() = 0;
    virtual void f74() = 0;
    virtual void f75() = 0;
    virtual void f76() = 0;
    virtual void f77() = 0;
    virtual void f78() = 0;
    virtual void f79() = 0;
    virtual void f80() = 0;
    virtual void f81() = 0;
    virtual void f82() = 0;
    virtual void f83() = 0;
    virtual void f84() = 0;
    virtual void f85() = 0;
    virtual void f86() = 0;
    virtual void f87() = 0;
    virtual void f88() = 0;
    virtual void f89() = 0;
    virtual void f90() = 0;
    virtual void f91() = 0;
    virtual void f92() = 0;
    virtual void f93() = 0;
    virtual void f94() = 0;
    virtual void f95() = 0;
    virtual void f96() = 0;
    virtual void f97() = 0;
    virtual void f98() = 0;
    virtual void f99() = 0;
    virtual void f100() = 0;
    virtual void f101() = 0;
    virtual void f102() = 0;
    virtual void f103() = 0;
    virtual void f104() = 0;
    virtual void f105() = 0;
    virtual void f106() = 0;
    virtual void f107() = 0;
    virtual void f108() = 0;
    virtual void f109() = 0;
    virtual void f110() = 0;
    virtual void f111() = 0;
    virtual void f112() = 0;
    virtual void f113() = 0;
    virtual void f114() = 0;
    virtual void f115() = 0;
    virtual void f116() = 0;
    virtual void f117() = 0;
    virtual void v118(unsigned, unsigned, char**) = 0;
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
    WStrBuf s;
    Stream st1;
    Stream st2;
};

extern "C" unsigned __cdecl sub_0077F9E0(unsigned a0, unsigned a1, unsigned a2) {
    typedef void* (__thiscall *GetObj)(void*, unsigned);
    typedef void* (__thiscall *QueryFn)(void*, unsigned);
    typedef void (__thiscall *GetStrFn)(void*, unsigned, unsigned, char**);
    typedef void (__thiscall *Assign)(WStrBuf*, char*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *CopyStream)(Stream*, Stream*);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    if ((a0 & 0xFF000000) == 0x30000000) {
        void* obj = (*(GetObj**)mgr)[51](mgr, a0);
        if (obj) {
            void* iface = (*(QueryFn**)obj)[3](obj, 0xAF1EE902);
            if (iface) {
                char* str = dat_00FB9684;
                ((IFace*)iface)->v118(a1, a2, &str);
                Frame f;
                f.s.begin = 0;
                f.s.end = 0;
                f.s.cap = 0;
                f.s.alloc = dat_0100EAA0;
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
                mgr->v20(&f.st2, &f.res);
                unsigned ret = f.res;
                f.st2.vft = dat_00FB96B4;
                if (f.st2.f8 & 4)
                    reinterpret_cast<Cleanup>(&sub_004F55A0)(&f.st2, 0);
                return ret;
            }
        }
    }
    return 0;
}
