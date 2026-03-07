struct Bits {
    _Bool a: 1;
    unsigned b: 3;
};

// translate
//
// pub const struct_Bits = packed struct(u32) {
//     a: bool,
//     b: u3,
//     _padding_0: u28,
// };
