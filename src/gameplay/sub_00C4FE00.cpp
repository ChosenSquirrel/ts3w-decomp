// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct KeyObj {
    int dummy;
};

struct RBNodeObj : RBNodeBase {
    KeyObj mKey;
};

struct RBPairObj {
    RBNodeObj* first;
    bool second;
};

struct TagObj {
    unsigned char v;
};

struct RBTreeObj {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeObj* __cdecl sub_004E0B20(RBNodeObj*);
extern "C" void __cdecl sub_00A78870();
extern "C" void __cdecl sub_00C4D440();
extern "C" void __cdecl sub_00C4EC90();

typedef bool (__thiscall *LessObjFn)(const KeyObj*, const KeyObj*);
typedef RBNodeObj** (__thiscall *InsertImplObjFn)(RBTreeObj*, RBNodeObj**, RBNodeObj*, const KeyObj*, bool);
typedef RBPairObj* (__thiscall *InsertValObjFn)(RBTreeObj*, RBPairObj*, const KeyObj*, TagObj);

extern "C" RBNodeObj** __fastcall sub_00C4FE00(RBTreeObj* self, int, RBNodeObj** out, RBNodeObj* pos, const KeyObj* val, TagObj) {
    RBNodeObj* rightmost = (RBNodeObj*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNodeObj*)&self->mAnchor) {
        if (self->mnSize != 0 && reinterpret_cast<LessObjFn>(sub_00A78870)(&rightmost->mKey, val)) {
            reinterpret_cast<InsertImplObjFn>(sub_00C4D440)(self, out, rightmost, val, false);
            return out;
        }
        RBPairObj res;
        TagObj t;
        t.v = 0;
        RBPairObj* p = reinterpret_cast<InsertValObjFn>(sub_00C4EC90)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNodeObj* next = sub_004E0B20(pos);
        if (reinterpret_cast<LessObjFn>(sub_00A78870)(&pos->mKey, val)
            && reinterpret_cast<LessObjFn>(sub_00A78870)(val, &next->mKey)) {
            if (pos->mpRight) {
                reinterpret_cast<InsertImplObjFn>(sub_00C4D440)(self, out, next, val, true);
                return out;
            }
            reinterpret_cast<InsertImplObjFn>(sub_00C4D440)(self, out, pos, val, false);
            return out;
        }
        RBPairObj res;
        TagObj t;
        t.v = 0;
        RBPairObj* p = reinterpret_cast<InsertValObjFn>(sub_00C4EC90)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}
