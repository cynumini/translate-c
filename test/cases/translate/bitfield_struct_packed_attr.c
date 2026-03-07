struct PackedBits {
  unsigned a : 1;
  unsigned b : 7;
} __attribute__((packed));

struct UnpackedBits {
  unsigned a : 1;
  unsigned b : 7;
};

// translate
//
// pub const struct_PackedBits = packed struct(u8) {
//     a: u1,
//     b: u7,
// };
// pub const struct_UnpackedBits = packed struct(u32) {
//     a: u1,
//     b: u7,
//     _padding_0: u24,
// };
