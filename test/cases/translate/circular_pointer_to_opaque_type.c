typedef struct InnerOpaque_t InnerOpaque;
typedef struct Context_t Context;
typedef struct State0_t State0;
typedef struct State1_t State1;
struct InnerOpaque_t {
    int i : 16;
};
struct Context_t {
    State0 *s0;
    InnerOpaque inner_opaque;
};
struct State0_t {
    Context *ctx;
};
struct State1_t {
    Context *ctx;
};

// translate
//
// pub const struct_Context_t = opaque {};
//
// pub const struct_State0_t = extern struct {
//     ctx: ?*Context,
// };
//
// pub const struct_State1_t = extern struct {
//     ctx: ?*Context,
// };
