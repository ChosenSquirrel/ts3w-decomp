// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct ResKey {
    unsigned a;
    unsigned b;
    unsigned lo;
    unsigned hi;
};

struct RBNodeRK : RBNodeBase {
    ResKey mKey;
};

struct RBPairRK {
    RBNodeRK* first;
    bool second;
};

struct TagRK {
    unsigned char v;
};

struct RBTreeRK {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeRK* __cdecl sub_004E0B20(RBNodeRK*);
extern "C" void __cdecl sub_004E0C40(RBNodeBase*, RBNodeBase*, RBNodeBase*, bool);
extern "C" void __cdecl sub_004A3CF0();
extern "C" void __cdecl sub_005E2BB0();
extern "C" void __cdecl sub_005E2DC0();
extern "C" void __cdecl sub_005E34E0();

typedef bool (__thiscall *CmpRKFn)(RBTreeRK*, const ResKey*, const ResKey*);
typedef RBNodeRK* (__thiscall *AllocNodeFn)(RBTreeRK*, const ResKey*);
typedef RBNodeRK** (__thiscall *InsertImplRKFn)(RBTreeRK*, RBNodeRK**, RBNodeRK*, const ResKey*, bool);
typedef RBPairRK* (__thiscall *InsertValRKFn)(RBTreeRK*, RBPairRK*, const ResKey*, TagRK);

extern "C" RBNodeRK** __fastcall sub_005E3630(RBTreeRK* self, int, RBNodeRK** out, RBNodeRK* pos, const ResKey* val, TagRK) {
    RBNodeRK* rightmost = (RBNodeRK*)self->mAnchor.mpRight;
    if (pos == rightmost || pos == (RBNodeRK*)&self->mAnchor) {
        if (self->mnSize != 0) {
            bool less;
            if (rightmost->mKey.a != val->a)
                less = rightmost->mKey.a < val->a;
            else if (rightmost->mKey.b != val->b)
                less = rightmost->mKey.b < val->b;
            else if (rightmost->mKey.hi != val->hi)
                less = rightmost->mKey.hi < val->hi;
            else
                less = rightmost->mKey.lo < val->lo;
            if (less) {
                reinterpret_cast<InsertImplRKFn>(sub_005E2DC0)(self, out, rightmost, val, false);
                return out;
            }
        }
        RBPairRK res;
        TagRK t;
        t.v = 0;
        RBPairRK* p = reinterpret_cast<InsertValRKFn>(sub_005E34E0)(self, &res, val, t);
        *out = p->first;
        return out;
    } else {
        RBNodeRK* next = sub_004E0B20(pos);
        bool less;
        if (pos->mKey.a != val->a)
            less = pos->mKey.a < val->a;
        else if (pos->mKey.b != val->b)
            less = pos->mKey.b < val->b;
        else if (pos->mKey.hi != val->hi)
            less = pos->mKey.hi < val->hi;
        else
            less = pos->mKey.lo < val->lo;
        if (less && reinterpret_cast<CmpRKFn>(sub_004A3CF0)(self, val, &next->mKey)) {
            if (pos->mpRight) {
                RBNodeRK* node = reinterpret_cast<AllocNodeFn>(sub_005E2BB0)(self, val);
                sub_004E0C40(node, next, &self->mAnchor, false);
                ++self->mnSize;
                *out = node;
                return out;
            }
            reinterpret_cast<InsertImplRKFn>(sub_005E2DC0)(self, out, pos, val, false);
            return out;
        }
        RBPairRK res;
        TagRK t;
        t.v = 0;
        RBPairRK* p = reinterpret_cast<InsertValRKFn>(sub_005E34E0)(self, &res, val, t);
        *out = p->first;
        return out;
    }
}
