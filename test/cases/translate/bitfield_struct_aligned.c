struct AlignedBits {
    unsigned a: 3;
    unsigned b: 5;
} __attribute__((aligned(8)));

// translate
//
// pub const struct_AlignedBits = packed struct(u64) {
//     a: u3,
//     b: u5,
//     _padding_0: u56,
// };
