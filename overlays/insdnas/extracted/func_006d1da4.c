void func_006d1da4() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    /* sdr $gp, 0x7197($t0) */                                  // 0x006d1da4: sdr $gp, 0x7197($t0)
    t8 = (t9 < -0x4a77) ? 1 : 0;                                // 0x006d1da8: slti $t8, $t9, -0x4a77
    /* daddi to $zero (no effect) */                            // 0x006d1dac: daddi $zero, $s7, 0x6e79
    t8 = (ra < -0x1aff) ? 1 : 0;                                // 0x006d1db0: slti $t8, $ra, -0x1aff
    /* swl $t8, -0x1ab6($ra) */                                 // 0x006d1db4: swl $t8, -0x1ab6($ra)
    func_006d5348();  // 6d5348                                 // 0x006d1db8: jal 0x6d5348
    t8 = 0x7199 << 16;                                          // 0x006d1dbc: lui $t8, 0x7199
    t8 = (ra < -0x1afe) ? 1 : 0;                                // 0x006d1dc0: slti $t8, $ra, -0x1afe
    *(uint8_t*)((t0) + 0x7197) = gp;                            // 0x006d1dc4: sb $gp, 0x7197($t0)
    t8 = (ra < -0x1b80) ? 1 : 0;                                // 0x006d1dc8: slti $t8, $ra, -0x1b80
    t8 = (ra < -0x1adf) ? 1 : 0;                                // 0x006d1dcc: slti $t8, $ra, -0x1adf
    /* swl $t8, -0x1abd($ra) */                                 // 0x006d1dd0: swl $t8, -0x1abd($ra)
    /* sdr $gp, 0x7197($t5) */                                  // 0x006d1dd4: sdr $gp, 0x7197($t5)
    func_006d15e0();  // 6d15e0                                 // 0x006d1dd8: jal 0x6d15e0
    t8 = (ra < -0x1b58) ? 1 : 0;                                // 0x006d1ddc: slti $t8, $ra, -0x1b58
    t8 = (k1 < -0x268) ? 1 : 0;                                 // 0x006d1de0: slti $t8, $k1, -0x268
    /* daddi to $zero (no effect) */                            // 0x006d1de4: daddi $zero, $s7, 0x6e79
    /* sdl $t8, 0x7197($at) */                                  // 0x006d1de8: sdl $t8, 0x7197($at)
    t8 = (ra < -0x1ad7) ? 1 : 0;                                // 0x006d1dec: slti $t8, $ra, -0x1ad7
    t8 = 0xf5ca << 16;                                          // 0x006d1df0: lui $t8, 0xf5ca
    /* cache 0x18, -0xb00($fp) */                               // 0x006d1df4: cache 0x18, -0xb00($fp)
    k0 = k0 + -0x4e78;                                          // 0x006d1df8: addiu $k0, $k0, -0x4e78
    /* cache 0x18, 0x759b($k0) */                               // 0x006d1dfc: cache 0x18, 0x759b($k0)
    *(uint8_t*)((fp) + 0x518b) = t8;                            // 0x006d1e00: sb $t8, 0x518b($fp)
    a0 = (a1 < -0x4588) ? 1 : 0;                                // 0x006d1e04: slti $a0, $a1, -0x4588
    k0 = k0 + 0x718b;                                           // 0x006d1e08: addiu $k0, $k0, 0x718b
    t8 = (ra < -0x1837) ? 1 : 0;                                // 0x006d1e0c: slti $t8, $ra, -0x1837
    /* sltiu to $zero (no effect) */                            // 0x006d1e10: sltiu $zero, $a1, 0xcb9
    *(uint32_t*)((a1) + 0x2e79) = a0;                           // 0x006d1e14: sw $a0, 0x2e79($a1)
    t9 = ((unsigned)k0 < (unsigned)-0xca5) ? 1 : 0;             // 0x006d1e18: sltiu $t9, $k0, -0xca5
    t8 = (ra < -0x1877) ? 1 : 0;                                // 0x006d1e1c: slti $t8, $ra, -0x1877
    s4 = ((unsigned)t2 < (unsigned)0x1099) ? 1 : 0;             // 0x006d1e20: sltiu $s4, $t2, 0x1099
    t9 = ((unsigned)k0 < (unsigned)-0xcc5) ? 1 : 0;             // 0x006d1e24: sltiu $t9, $k0, -0xcc5
    /* ldr $t8, 0x1399($k0) */                                  // 0x006d1e28: ldr $t8, 0x1399($k0)
    a0 = ((unsigned)k0 < (unsigned)0x10b9) ? 1 : 0;             // 0x006d1e2c: sltiu $a0, $k0, 0x10b9
    t9 = ((unsigned)k0 < (unsigned)-0xce5) ? 1 : 0;             // 0x006d1e30: sltiu $t9, $k0, -0xce5
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1e34: slti $t8, $k0, -0xe77
    func_006d36a0();  // 6d36a0                                 // 0x006d1e38: jal 0x6d36a0
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1e3c: slti $t8, $k0, -0xe77
    t9 = k0 + -0xe65;                                           // 0x006d1e40: addi $t9, $k0, -0xe65
    t9 = (fp < -0xe6d) ? 1 : 0;                                 // 0x006d1e44: slti $t9, $fp, -0xe6d
    *(uint16_t*)((s0) + 0x7197) = t8;                           // 0x006d1e48: sh $t8, 0x7197($s0)
    /* .word 0xebd8f508 (not an instruction) */                 // 0x006d1e4c: .word 0xebd8f508
    /* ldl $t8, 0x7591($k0) */                                  // 0x006d1e50: ldl $t8, 0x7591($k0)
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1e54: slti $t8, $k0, -0xe77
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1e58: slti $t8, $k0, -0xe77
    hi1 = k0;                                                   // 0x006d1e5c: mthi1 $k0
    *(vec128_t*)((k0) + -0x66f) = t9;                           // 0x006d1e60: sq $t9, -0x66f($k0)
    t9 = (gp < -0x14ef) ? 1 : 0;                                // 0x006d1e64: slti $t9, $gp, -0x14ef
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1e68: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1e6c: addi $t9, $k0, -0xe47
    t9 = (k0 < -0x1a63) ? 1 : 0;                                // 0x006d1e70: slti $t9, $k0, -0x1a63
    t8 = t7 + 0x5191;                                           // 0x006d1e74: addiu $t8, $t7, 0x5191
    t9 = *(vec128_t*)((k0) + -0xa6f);                           // 0x006d1e78: lq $t9, -0xa6f($k0)
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1e7c: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1e80: addi $t9, $k0, -0xe47
    /* ldr $t8, -0x1a38($fp) */                                 // 0x006d1e84: ldr $t8, -0x1a38($fp)
    /* swl $a0, -0x4188($a3) */                                 // 0x006d1e88: swl $a0, -0x4188($a3)
    k0 = k0 + 0x718b;                                           // 0x006d1e8c: addi $k0, $k0, 0x718b
    /* sltiu to $zero (no effect) */                            // 0x006d1e90: sltiu $zero, $a1, 0xcb9
    *(uint32_t*)((a1) + 0x2e79) = a0;                           // 0x006d1e94: sw $a0, 0x2e79($a1)
    t9 = ((unsigned)k0 < (unsigned)-0xca5) ? 1 : 0;             // 0x006d1e98: sltiu $t9, $k0, -0xca5
    t8 = (ra < -0x1877) ? 1 : 0;                                // 0x006d1e9c: slti $t8, $ra, -0x1877
    s4 = ((unsigned)t2 < (unsigned)0x1099) ? 1 : 0;             // 0x006d1ea0: sltiu $s4, $t2, 0x1099
    t9 = ((unsigned)k0 < (unsigned)-0xcc5) ? 1 : 0;             // 0x006d1ea4: sltiu $t9, $k0, -0xcc5
    /* ldr $t8, 0x1399($k0) */                                  // 0x006d1ea8: ldr $t8, 0x1399($k0)
    a0 = ((unsigned)k0 < (unsigned)0x10b9) ? 1 : 0;             // 0x006d1eac: sltiu $a0, $k0, 0x10b9
    t9 = ((unsigned)k0 < (unsigned)-0xce5) ? 1 : 0;             // 0x006d1eb0: sltiu $t9, $k0, -0xce5
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1eb4: slti $t8, $k0, -0xe77
    func_006d36a0();  // 6d36a0                                 // 0x006d1eb8: jal 0x6d36a0
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1ebc: slti $t8, $k0, -0xe77
    t9 = k0 + -0xe65;                                           // 0x006d1ec0: addi $t9, $k0, -0xe65
    t9 = (fp < -0xe6d) ? 1 : 0;                                 // 0x006d1ec4: slti $t9, $fp, -0xe6d
    /* ldl $t8, -0xafd($fp) */                                  // 0x006d1ec8: ldl $t8, -0xafd($fp)
    /* ldl $t8, 0x7591($k0) */                                  // 0x006d1ecc: ldl $t8, 0x7591($k0)
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1ed0: slti $t8, $k0, -0xe77
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1ed4: slti $t8, $k0, -0xe77
    hi1 = k0;                                                   // 0x006d1ed8: mthi1 $k0
    *(vec128_t*)((k0) + -0x66f) = t9;                           // 0x006d1edc: sq $t9, -0x66f($k0)
    t9 = (gp < -0x14ef) ? 1 : 0;                                // 0x006d1ee0: slti $t9, $gp, -0x14ef
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1ee4: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1ee8: addi $t9, $k0, -0xe47
    t9 = (k0 < -0x1a63) ? 1 : 0;                                // 0x006d1eec: slti $t9, $k0, -0x1a63
    t8 = fp + 0x5191;                                           // 0x006d1ef0: addiu $t8, $fp, 0x5191
    t9 = *(vec128_t*)((k0) + -0xa6f);                           // 0x006d1ef4: lq $t9, -0xa6f($k0)
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1ef8: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1efc: addi $t9, $k0, -0xe47
    /* ldr $t8, -0x1a38($fp) */                                 // 0x006d1f00: ldr $t8, -0x1a38($fp)
    /* swl $a0, -0x5d88($a3) */                                 // 0x006d1f04: swl $a0, -0x5d88($a3)
    k0 = k0 + 0x718b;                                           // 0x006d1f08: addi $k0, $k0, 0x718b
    /* sltiu to $zero (no effect) */                            // 0x006d1f0c: sltiu $zero, $a1, 0xcb9
    *(uint32_t*)((a1) + 0x2e79) = a0;                           // 0x006d1f10: sw $a0, 0x2e79($a1)
    t9 = ((unsigned)k0 < (unsigned)-0xca5) ? 1 : 0;             // 0x006d1f14: sltiu $t9, $k0, -0xca5
    t8 = (ra < -0x1877) ? 1 : 0;                                // 0x006d1f18: slti $t8, $ra, -0x1877
    s4 = ((unsigned)t2 < (unsigned)0x1099) ? 1 : 0;             // 0x006d1f1c: sltiu $s4, $t2, 0x1099
    t9 = ((unsigned)k0 < (unsigned)-0xcc5) ? 1 : 0;             // 0x006d1f20: sltiu $t9, $k0, -0xcc5
    /* ldr $t8, 0x1399($k0) */                                  // 0x006d1f24: ldr $t8, 0x1399($k0)
    a0 = ((unsigned)k0 < (unsigned)0x10b9) ? 1 : 0;             // 0x006d1f28: sltiu $a0, $k0, 0x10b9
    t9 = ((unsigned)k0 < (unsigned)-0xce5) ? 1 : 0;             // 0x006d1f2c: sltiu $t9, $k0, -0xce5
    func_006d36a0();  // 6d36a0                                 // 0x006d1f30: jal 0x6d36a0
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1f34: slti $t8, $k0, -0xe77
    t9 = k0 + -0xe65;                                           // 0x006d1f38: addi $t9, $k0, -0xe65
    t9 = (fp < -0xe6d) ? 1 : 0;                                 // 0x006d1f3c: slti $t9, $fp, -0xe6d
    /* ldl $t8, -0xafe($fp) */                                  // 0x006d1f40: ldl $t8, -0xafe($fp)
    /* ldl $t8, 0x7591($k0) */                                  // 0x006d1f44: ldl $t8, 0x7591($k0)
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1f48: slti $t8, $k0, -0xe77
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1f4c: slti $t8, $k0, -0xe77
    hi1 = k0;                                                   // 0x006d1f50: mthi1 $k0
    *(vec128_t*)((k0) + -0x66f) = t9;                           // 0x006d1f54: sq $t9, -0x66f($k0)
    t9 = (gp < -0x14ef) ? 1 : 0;                                // 0x006d1f58: slti $t9, $gp, -0x14ef
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1f5c: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1f60: addi $t9, $k0, -0xe47
    t9 = (k0 < -0x1a63) ? 1 : 0;                                // 0x006d1f64: slti $t9, $k0, -0x1a63
    t8 = t2 + 0x5191;                                           // 0x006d1f68: addiu $t8, $t2, 0x5191
    t9 = *(vec128_t*)((k0) + -0xa6f);                           // 0x006d1f6c: lq $t9, -0xa6f($k0)
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1f70: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1f74: addi $t9, $k0, -0xe47
    /* ldr $t8, -0x1a38($fp) */                                 // 0x006d1f78: ldr $t8, -0x1a38($fp)
    /* swl $a0, -0x5d88($a3) */                                 // 0x006d1f7c: swl $a0, -0x5d88($a3)
    k0 = k0 + 0x718b;                                           // 0x006d1f80: addi $k0, $k0, 0x718b
    /* sltiu to $zero (no effect) */                            // 0x006d1f84: sltiu $zero, $a1, 0xcb9
    *(uint32_t*)((a1) + 0x2e79) = a0;                           // 0x006d1f88: sw $a0, 0x2e79($a1)
    t9 = ((unsigned)k0 < (unsigned)-0xca5) ? 1 : 0;             // 0x006d1f8c: sltiu $t9, $k0, -0xca5
    t8 = (ra < -0x1877) ? 1 : 0;                                // 0x006d1f90: slti $t8, $ra, -0x1877
    s4 = ((unsigned)t2 < (unsigned)0x1099) ? 1 : 0;             // 0x006d1f94: sltiu $s4, $t2, 0x1099
    t9 = ((unsigned)k0 < (unsigned)-0xcc5) ? 1 : 0;             // 0x006d1f98: sltiu $t9, $k0, -0xcc5
    /* ldr $t8, 0x1399($k0) */                                  // 0x006d1f9c: ldr $t8, 0x1399($k0)
    a0 = ((unsigned)k0 < (unsigned)0x10b9) ? 1 : 0;             // 0x006d1fa0: sltiu $a0, $k0, 0x10b9
    t9 = ((unsigned)k0 < (unsigned)-0xce5) ? 1 : 0;             // 0x006d1fa4: sltiu $t9, $k0, -0xce5
    func_006d36a0();  // 6d36a0                                 // 0x006d1fa8: jal 0x6d36a0
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1fac: slti $t8, $k0, -0xe77
    t9 = k0 + -0xe65;                                           // 0x006d1fb0: addi $t9, $k0, -0xe65
    t9 = (fp < -0xe6d) ? 1 : 0;                                 // 0x006d1fb4: slti $t9, $fp, -0xe6d
    /* ldl $t8, -0xafa($fp) */                                  // 0x006d1fb8: ldl $t8, -0xafa($fp)
    /* ldl $t8, 0x7591($k0) */                                  // 0x006d1fbc: ldl $t8, 0x7591($k0)
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1fc0: slti $t8, $k0, -0xe77
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d1fc4: slti $t8, $k0, -0xe77
    hi1 = k0;                                                   // 0x006d1fc8: mthi1 $k0
    *(vec128_t*)((k0) + -0x66f) = t9;                           // 0x006d1fcc: sq $t9, -0x66f($k0)
    t9 = (gp < -0x14ef) ? 1 : 0;                                // 0x006d1fd0: slti $t9, $gp, -0x14ef
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1fd4: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1fd8: addi $t9, $k0, -0xe47
    t9 = (k0 < -0x1a63) ? 1 : 0;                                // 0x006d1fdc: slti $t9, $k0, -0x1a63
    t8 = t8 + 0x5191;                                           // 0x006d1fe0: addiu $t8, $t8, 0x5191
    t9 = *(vec128_t*)((k0) + -0xa6f);                           // 0x006d1fe4: lq $t9, -0xa6f($k0)
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d1fe8: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d1fec: addi $t9, $k0, -0xe47
    /* ldr $t8, -0x1a38($fp) */                                 // 0x006d1ff0: ldr $t8, -0x1a38($fp)
    /* swl $a0, -0x5d88($a3) */                                 // 0x006d1ff4: swl $a0, -0x5d88($a3)
    k0 = k0 + 0x718b;                                           // 0x006d1ff8: addi $k0, $k0, 0x718b
    /* sltiu to $zero (no effect) */                            // 0x006d1ffc: sltiu $zero, $a1, 0xcb9
    *(uint32_t*)((a1) + 0x2e79) = a0;                           // 0x006d2000: sw $a0, 0x2e79($a1)
    t9 = ((unsigned)k0 < (unsigned)-0xca5) ? 1 : 0;             // 0x006d2004: sltiu $t9, $k0, -0xca5
    t8 = (ra < -0x1877) ? 1 : 0;                                // 0x006d2008: slti $t8, $ra, -0x1877
    s4 = ((unsigned)t2 < (unsigned)0x1099) ? 1 : 0;             // 0x006d200c: sltiu $s4, $t2, 0x1099
    t9 = ((unsigned)k0 < (unsigned)-0xcc5) ? 1 : 0;             // 0x006d2010: sltiu $t9, $k0, -0xcc5
    /* ldr $t8, 0x1399($k0) */                                  // 0x006d2014: ldr $t8, 0x1399($k0)
    a0 = ((unsigned)k0 < (unsigned)0x10b9) ? 1 : 0;             // 0x006d2018: sltiu $a0, $k0, 0x10b9
    t9 = ((unsigned)k0 < (unsigned)-0xce5) ? 1 : 0;             // 0x006d201c: sltiu $t9, $k0, -0xce5
    func_006d36a0();  // 6d36a0                                 // 0x006d2020: jal 0x6d36a0
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d2024: slti $t8, $k0, -0xe77
    t9 = k0 + -0xe65;                                           // 0x006d2028: addi $t9, $k0, -0xe65
    t9 = (fp < -0xe6d) ? 1 : 0;                                 // 0x006d202c: slti $t9, $fp, -0xe6d
    /* .word 0xebd8f502 (not an instruction) */                 // 0x006d2030: .word 0xebd8f502
    /* ldl $t8, 0x7591($k0) */                                  // 0x006d2034: ldl $t8, 0x7591($k0)
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d2038: slti $t8, $k0, -0xe77
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d203c: slti $t8, $k0, -0xe77
    hi1 = k0;                                                   // 0x006d2040: mthi1 $k0
    *(vec128_t*)((k0) + -0x66f) = t9;                           // 0x006d2044: sq $t9, -0x66f($k0)
    t9 = (gp < -0x14ef) ? 1 : 0;                                // 0x006d2048: slti $t9, $gp, -0x14ef
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d204c: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d2050: addi $t9, $k0, -0xe47
    t9 = (k0 < -0x1a63) ? 1 : 0;                                // 0x006d2054: slti $t9, $k0, -0x1a63
    t8 = k1 + 0x5191;                                           // 0x006d2058: addiu $t8, $k1, 0x5191
    t9 = *(vec128_t*)((k0) + -0xa6f);                           // 0x006d205c: lq $t9, -0xa6f($k0)
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d2060: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d2064: addi $t9, $k0, -0xe47
    /* ldr $t8, -0x1a38($fp) */                                 // 0x006d2068: ldr $t8, -0x1a38($fp)
    /* swl $a0, -0x5d88($a3) */                                 // 0x006d206c: swl $a0, -0x5d88($a3)
    k0 = k0 + 0x718b;                                           // 0x006d2070: addi $k0, $k0, 0x718b
    /* sltiu to $zero (no effect) */                            // 0x006d2074: sltiu $zero, $a1, 0xcb9
    *(uint32_t*)((a1) + 0x2e79) = a0;                           // 0x006d2078: sw $a0, 0x2e79($a1)
    t9 = ((unsigned)k0 < (unsigned)-0xca5) ? 1 : 0;             // 0x006d207c: sltiu $t9, $k0, -0xca5
    t8 = (ra < -0x1877) ? 1 : 0;                                // 0x006d2080: slti $t8, $ra, -0x1877
    s4 = ((unsigned)t2 < (unsigned)0x1099) ? 1 : 0;             // 0x006d2084: sltiu $s4, $t2, 0x1099
    t9 = ((unsigned)k0 < (unsigned)-0xcc5) ? 1 : 0;             // 0x006d2088: sltiu $t9, $k0, -0xcc5
    /* ldr $t8, 0x1399($k0) */                                  // 0x006d208c: ldr $t8, 0x1399($k0)
    a0 = ((unsigned)k0 < (unsigned)0x10b9) ? 1 : 0;             // 0x006d2090: sltiu $a0, $k0, 0x10b9
    t9 = ((unsigned)k0 < (unsigned)-0xce5) ? 1 : 0;             // 0x006d2094: sltiu $t9, $k0, -0xce5
    func_006d36a0();  // 6d36a0                                 // 0x006d2098: jal 0x6d36a0
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d209c: slti $t8, $k0, -0xe77
    t9 = k0 + -0xe65;                                           // 0x006d20a0: addi $t9, $k0, -0xe65
    t9 = (fp < -0xe6d) ? 1 : 0;                                 // 0x006d20a4: slti $t9, $fp, -0xe6d
    *(uint8_t*)((t0) + 0x7197) = gp;                            // 0x006d20a8: sb $gp, 0x7197($t0)
    /* ldl $t8, -0xaf8($fp) */                                  // 0x006d20ac: ldl $t8, -0xaf8($fp)
    /* ldl $t8, 0x7591($k0) */                                  // 0x006d20b0: ldl $t8, 0x7591($k0)
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d20b4: slti $t8, $k0, -0xe77
    t8 = (k0 < -0xe77) ? 1 : 0;                                 // 0x006d20b8: slti $t8, $k0, -0xe77
    hi1 = k0;                                                   // 0x006d20bc: mthi1 $k0
    *(vec128_t*)((k0) + -0x66f) = t9;                           // 0x006d20c0: sq $t9, -0x66f($k0)
    t9 = (gp < -0x14ef) ? 1 : 0;                                // 0x006d20c4: slti $t9, $gp, -0x14ef
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d20c8: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d20cc: addi $t9, $k0, -0xe47
    t9 = (k0 < -0x1a63) ? 1 : 0;                                // 0x006d20d0: slti $t9, $k0, -0x1a63
    t8 = t8 + 0x4191;                                           // 0x006d20d4: addiu $t8, $t8, 0x4191
    t9 = *(vec128_t*)((k0) + -0xa6f);                           // 0x006d20d8: lq $t9, -0xa6f($k0)
    t9 = (s6 < -0x1e6f) ? 1 : 0;                                // 0x006d20dc: slti $t9, $s6, -0x1e6f
    t9 = k0 + -0xe47;                                           // 0x006d20e0: addi $t9, $k0, -0xe47
    /* ldr $t8, -0x1a38($fp) */                                 // 0x006d20e4: ldr $t8, -0x1a38($fp)
    /* swl $a0, -0x4188($a3) */                                 // 0x006d20e8: swl $a0, -0x4188($a3)
    k0 = k0 + 0x718b;                                           // 0x006d20ec: addi $k0, $k0, 0x718b
    goto label_0x6d2120;                                        // 0x006d20f0: b 0x6d2120
    /* nop */                                                   // 0x006d20f4: nop 
    k0 = g_0024f2b7;  // Global at 0x0024f2b7 (gp-0x1e39)       // 0x006d20f8: ld $k0, -0x1e39($gp)
    s2 = *(int64_t*)((t1) + -0x3ff9);                           // 0x006d20fc: ld $s2, -0x3ff9($t1)
    t6 = v0 + 0x72e0;                                           // 0x006d2100: addiu $t6, $v0, 0x72e0
    ra = s7 + -0x19d8;                                          // 0x006d2104: addiu $ra, $s7, -0x19d8
    g_00254352 = v0;  // Global at 0x00254352 (gp+0x3262)       // 0x006d2108: sd $v0, 0x3262($gp)
    func_01b256e0();  // 1b256e0                                // 0x006d210c: jal 0x1b256e0
    /* .word 0x7504354b (not an instruction) */                 // 0x006d2110: .word 0x7504354b
    s3 = ((unsigned)0 < (unsigned)0x418d) ? 1 : 0;              // 0x006d2114: sltiu $s3, $zero, 0x418d
    /* .word 0x750430d7 (not an instruction) */                 // 0x006d2118: .word 0x750430d7
    /* nop */                                                   // 0x006d211c: nop 
label_0x6d2120:
    v0 = 0x6d << 16;                                            // 0x006d2120: lui $v0, 0x6d
    v0 = 0x006d2110;  // v0 + 0x2110                            // 0x006d2124: addiu $v0, $v0, 0x2110
    a0 = 0x6d << 16;                                            // 0x006d2128: lui $a0, 0x6d
    a0 = 0x006d20f0;  // a0 + 0x20f0                            // 0x006d212c: addiu $a0, $a0, 0x20f0
    a3 = g_006d2114;  // Global at 0x006d2114                   // 0x006d2130: lw $a3, 4($v0)
    a1 = g_006d2118;  // Global at 0x006d2118                   // 0x006d2134: lw $a1, 8($v0)
    func_006cfda8();  // 6cfda8                                 // 0x006d2138: jal 0x6cfda8
    a2 = g_006d2110;  // Global at 0x006d2110                   // 0x006d213c: lw $a2, 0($v0)
    v0 = s2;                                                    // 0x006d2140: move $v0, $s2
    s0 = *(int64_t*)((sp) + 0x1d0);                             // 0x006d2144: ld $s0, 0x1d0($sp)
    s1 = *(int64_t*)((sp) + 0x1d8);                             // 0x006d2148: ld $s1, 0x1d8($sp)
    s2 = *(int64_t*)((sp) + 0x1e0);                             // 0x006d214c: ld $s2, 0x1e0($sp)
    s3 = *(int64_t*)((sp) + 0x1e8);                             // 0x006d2150: ld $s3, 0x1e8($sp)
    s4 = *(int64_t*)((sp) + 0x1f0);                             // 0x006d2154: ld $s4, 0x1f0($sp)
    s5 = *(int64_t*)((sp) + 0x1f8);                             // 0x006d2158: ld $s5, 0x1f8($sp)
    s6 = *(int64_t*)((sp) + 0x200);                             // 0x006d215c: ld $s6, 0x200($sp)
    s7 = *(int64_t*)((sp) + 0x208);                             // 0x006d2160: ld $s7, 0x208($sp)
    fp = *(int64_t*)((sp) + 0x210);                             // 0x006d2164: ld $fp, 0x210($sp)
    ra = *(int64_t*)((sp) + 0x218);                             // 0x006d2168: ld $ra, 0x218($sp)
    FPU_F22 = *(float*)((sp) + 0x230);  // Load float           // 0x006d216c: lwc1 $f22, 0x230($sp)
    FPU_F21 = *(float*)((sp) + 0x228);  // Load float           // 0x006d2170: lwc1 $f21, 0x228($sp)
    FPU_F20 = *(float*)((sp) + 0x220);  // Load float           // 0x006d2174: lwc1 $f20, 0x220($sp)
    return;                                                     // 0x006d2178: jr $ra
    sp = sp + 0x240;                                            // 0x006d217c: addiu $sp, $sp, 0x240
}