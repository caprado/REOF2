void func_00615e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00615e80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00615e84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00615e88: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00615e8c: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00615e90: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00615e94: lhu $v1, 0x1f2($a0)
    a0 = 0x134;                                                 // 0x00615e98: addiu $a0, $zero, 0x134
    if (v1 == a0) goto label_0x617330;                          // 0x00615e9c: beq $v1, $a0, 0x617330
    FPU_F20 = FPU_F12;                                          // 0x00615ea0: mov.s $f20, $f12
    a0 = 0x133;                                                 // 0x00615ea4: addiu $a0, $zero, 0x133
    if (v1 == a0) goto label_0x6172d4;                          // 0x00615ea8: beq $v1, $a0, 0x6172d4
    a0 = 0x3c;                                                  // 0x00615eac: addiu $a0, $zero, 0x3c
    a0 = 0xe0;                                                  // 0x00615eb0: addiu $a0, $zero, 0xe0
    if (v1 == a0) goto label_0x617244;                          // 0x00615eb4: beq $v1, $a0, 0x617244
    a0 = 1;                                                     // 0x00615eb8: addiu $a0, $zero, 1
    a0 = 0xde;                                                  // 0x00615ebc: addiu $a0, $zero, 0xde
    if (v1 == a0) goto label_0x6170cc;                          // 0x00615ec0: beq $v1, $a0, 0x6170cc
    a0 = 0x12;                                                  // 0x00615ec4: addiu $a0, $zero, 0x12
    a0 = 0xdd;                                                  // 0x00615ec8: addiu $a0, $zero, 0xdd
    if (v1 == a0) goto label_0x617010;                          // 0x00615ecc: beq $v1, $a0, 0x617010
    a0 = 1;                                                     // 0x00615ed0: addiu $a0, $zero, 1
    a0 = 0xdc;                                                  // 0x00615ed4: addiu $a0, $zero, 0xdc
    if (v1 == a0) goto label_0x616eac;                          // 0x00615ed8: beq $v1, $a0, 0x616eac
    a0 = 0x12;                                                  // 0x00615edc: addiu $a0, $zero, 0x12
    a0 = 0xcf;                                                  // 0x00615ee0: addiu $a0, $zero, 0xcf
    if (v1 == a0) goto label_0x616e38;                          // 0x00615ee4: beq $v1, $a0, 0x616e38
    a0 = 0x12;                                                  // 0x00615ee8: addiu $a0, $zero, 0x12
    a0 = 0xce;                                                  // 0x00615eec: addiu $a0, $zero, 0xce
    if (v1 == a0) goto label_0x616d9c;                          // 0x00615ef0: beq $v1, $a0, 0x616d9c
    a0 = 0x12;                                                  // 0x00615ef4: addiu $a0, $zero, 0x12
    a0 = 0xcd;                                                  // 0x00615ef8: addiu $a0, $zero, 0xcd
    if (v1 == a0) goto label_0x616cf8;                          // 0x00615efc: beq $v1, $a0, 0x616cf8
    a0 = 0x1c;                                                  // 0x00615f00: addiu $a0, $zero, 0x1c
    a0 = 0xca;                                                  // 0x00615f04: addiu $a0, $zero, 0xca
    if (v1 == a0) goto label_0x616aec;                          // 0x00615f08: beq $v1, $a0, 0x616aec
    a0 = 0x28;                                                  // 0x00615f0c: addiu $a0, $zero, 0x28
    a0 = 0xc9;                                                  // 0x00615f10: addiu $a0, $zero, 0xc9
    if (v1 == a0) goto label_0x616a74;                          // 0x00615f14: beq $v1, $a0, 0x616a74
    a0 = 0x26;                                                  // 0x00615f18: addiu $a0, $zero, 0x26
    a0 = 0x9e;                                                  // 0x00615f1c: addiu $a0, $zero, 0x9e
    if (v1 == a0) goto label_0x616910;                          // 0x00615f20: beq $v1, $a0, 0x616910
    a0 = 0x18;                                                  // 0x00615f24: addiu $a0, $zero, 0x18
    a0 = 0x9d;                                                  // 0x00615f28: addiu $a0, $zero, 0x9d
    if (v1 == a0) goto label_0x61690c;                          // 0x00615f2c: beq $v1, $a0, 0x61690c
    a0 = 0x9b;                                                  // 0x00615f30: addiu $a0, $zero, 0x9b
    if (v1 == a0) goto label_0x616700;                          // 0x00615f34: beq $v1, $a0, 0x616700
    /* nop */                                                   // 0x00615f38: nop 
    a0 = 0x9a;                                                  // 0x00615f3c: addiu $a0, $zero, 0x9a
    if (v1 == a0) goto label_0x616598;                          // 0x00615f40: beq $v1, $a0, 0x616598
    a0 = 0x1e;                                                  // 0x00615f44: addiu $a0, $zero, 0x1e
    a0 = 0x99;                                                  // 0x00615f48: addiu $a0, $zero, 0x99
    if (v1 == a0) goto label_0x616594;                          // 0x00615f4c: beq $v1, $a0, 0x616594
    a0 = 0x98;                                                  // 0x00615f50: addiu $a0, $zero, 0x98
    if (v1 == a0) goto label_0x616458;                          // 0x00615f54: beq $v1, $a0, 0x616458
    /* nop */                                                   // 0x00615f58: nop 
    a0 = 0x97;                                                  // 0x00615f5c: addiu $a0, $zero, 0x97
    if (v1 == a0) goto label_0x6163a8;                          // 0x00615f60: beq $v1, $a0, 0x6163a8
    a0 = 4;                                                     // 0x00615f64: addiu $a0, $zero, 4
    a0 = 0x96;                                                  // 0x00615f68: addiu $a0, $zero, 0x96
    if (v1 == a0) goto label_0x616274;                          // 0x00615f6c: beq $v1, $a0, 0x616274
    a0 = 0x10;                                                  // 0x00615f70: addiu $a0, $zero, 0x10
    a0 = 0x6b;                                                  // 0x00615f74: addiu $a0, $zero, 0x6b
    if (v1 == a0) goto label_0x6161e8;                          // 0x00615f78: beq $v1, $a0, 0x6161e8
    a0 = 0x2c;                                                  // 0x00615f7c: addiu $a0, $zero, 0x2c
    a0 = 0x6a;                                                  // 0x00615f80: addiu $a0, $zero, 0x6a
    if (v1 == a0) goto label_0x616170;                          // 0x00615f84: beq $v1, $a0, 0x616170
    a0 = 4;                                                     // 0x00615f88: addiu $a0, $zero, 4
    a0 = 0x69;                                                  // 0x00615f8c: addiu $a0, $zero, 0x69
    if (v1 == a0) goto label_0x616094;                          // 0x00615f90: beq $v1, $a0, 0x616094
    a0 = 0x1a;                                                  // 0x00615f94: addiu $a0, $zero, 0x1a
    a0 = 0x68;                                                  // 0x00615f98: addiu $a0, $zero, 0x68
    if (v1 == a0) goto label_0x616034;                          // 0x00615f9c: beq $v1, $a0, 0x616034
    a0 = 0x12;                                                  // 0x00615fa0: addiu $a0, $zero, 0x12
    a0 = 0x65;                                                  // 0x00615fa4: addiu $a0, $zero, 0x65
    if (v1 == a0) goto label_0x616004;                          // 0x00615fa8: beq $v1, $a0, 0x616004
    a0 = 0x48;                                                  // 0x00615fac: addiu $a0, $zero, 0x48
    a0 = 0x64;                                                  // 0x00615fb0: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x615fc4;                          // 0x00615fb4: beq $v1, $a0, 0x615fc4
    /* nop */                                                   // 0x00615fb8: nop 
    goto label_0x617360;                                        // 0x00615fbc: b 0x617360
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00615fc0: ld $ra, 0x20($sp)
label_0x615fc4:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00615fc4: lbu $a0, 4($s0)
    v1 = 1;                                                     // 0x00615fc8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x61735c;                          // 0x00615fcc: beq $a0, $v1, 0x61735c
    a0 = 0x36;                                                  // 0x00615fd0: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00615fd4: move $a1, $s0
    a2 = 0x35;                                                  // 0x00615fd8: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x00615fdc: jal 0x57d7b0
    a3 = 3;                                                     // 0x00615fe0: addiu $a3, $zero, 3
    a1 = s0;                                                    // 0x00615fe4: move $a1, $s0
    a0 = 0x9a;                                                  // 0x00615fe8: addiu $a0, $zero, 0x9a
    FPU_F12 = FPU_F20;                                          // 0x00615fec: mov.s $f12, $f20
    a2 = 0x35;                                                  // 0x00615ff0: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x00615ff4: jal 0x57d7b0
    a3 = 3;                                                     // 0x00615ff8: addiu $a3, $zero, 3
    goto label_0x61735c;                                        // 0x00615ffc: b 0x61735c
    /* nop */                                                   // 0x00616000: nop 
label_0x616004:
    a1 = s0;                                                    // 0x00616004: move $a1, $s0
    a2 = 0;                                                     // 0x00616008: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0061600c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616010: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x00616014: move $a1, $s0
    a0 = 0x5c;                                                  // 0x00616018: addiu $a0, $zero, 0x5c
    FPU_F12 = FPU_F20;                                          // 0x0061601c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00616020: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616024: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616028: addiu $a3, $zero, 2
    goto label_0x61735c;                                        // 0x0061602c: b 0x61735c
    /* nop */                                                   // 0x00616030: nop 
label_0x616034:
    a1 = s0;                                                    // 0x00616034: move $a1, $s0
    a2 = 0x33;                                                  // 0x00616038: addiu $a2, $zero, 0x33
    func_0057d7b0();  // 57d7b0                                 // 0x0061603c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00616040: move $a3, $zero
    a0 = 0x14;                                                  // 0x00616044: addiu $a0, $zero, 0x14
    a1 = s0;                                                    // 0x00616048: move $a1, $s0
    a2 = 0;                                                     // 0x0061604c: move $a2, $zero
    a3 = 2;                                                     // 0x00616050: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616054: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616058: mov.s $f12, $f20
    a0 = 0x50;                                                  // 0x0061605c: addiu $a0, $zero, 0x50
    a1 = s0;                                                    // 0x00616060: move $a1, $s0
    a2 = 0;                                                     // 0x00616064: move $a2, $zero
    a3 = 2;                                                     // 0x00616068: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061606c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616070: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616074: move $a1, $s0
    a0 = 0x9d;                                                  // 0x00616078: addiu $a0, $zero, 0x9d
    FPU_F12 = FPU_F20;                                          // 0x0061607c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00616080: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616084: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616088: addiu $a3, $zero, 2
    goto label_0x61735c;                                        // 0x0061608c: b 0x61735c
    /* nop */                                                   // 0x00616090: nop 
label_0x616094:
    a1 = s0;                                                    // 0x00616094: move $a1, $s0
    a2 = 0;                                                     // 0x00616098: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0061609c: jal 0x57d7b0
    a3 = 2;                                                     // 0x006160a0: addiu $a3, $zero, 2
    a0 = 0x38;                                                  // 0x006160a4: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x006160a8: move $a1, $s0
    a2 = 0;                                                     // 0x006160ac: move $a2, $zero
    a3 = 2;                                                     // 0x006160b0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006160b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006160b8: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x006160bc: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x006160c0: move $a1, $s0
    a2 = 0;                                                     // 0x006160c4: move $a2, $zero
    a3 = 2;                                                     // 0x006160c8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006160cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006160d0: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x006160d4: addiu $a0, $zero, 0x7a
    a1 = s0;                                                    // 0x006160d8: move $a1, $s0
    a2 = 0;                                                     // 0x006160dc: move $a2, $zero
    a3 = 2;                                                     // 0x006160e0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006160e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006160e8: mov.s $f12, $f20
    a0 = 0xa8;                                                  // 0x006160ec: addiu $a0, $zero, 0xa8
    a1 = s0;                                                    // 0x006160f0: move $a1, $s0
    a2 = 0;                                                     // 0x006160f4: move $a2, $zero
    a3 = 2;                                                     // 0x006160f8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006160fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616100: mov.s $f12, $f20
    a0 = 0x1a;                                                  // 0x00616104: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00616108: move $a1, $s0
    a2 = 0;                                                     // 0x0061610c: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616110: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616114: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00616118: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x0061611c: move $a1, $s0
    a2 = 0;                                                     // 0x00616120: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616124: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616128: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x0061612c: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00616130: move $a1, $s0
    a2 = 0;                                                     // 0x00616134: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616138: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x0061613c: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x00616140: addiu $a0, $zero, 0x7a
    a1 = s0;                                                    // 0x00616144: move $a1, $s0
    a2 = 0;                                                     // 0x00616148: move $a2, $zero
    func_00617370();  // 617370                                 // 0x0061614c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616150: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616154: move $a1, $s0
    a0 = 0xa8;                                                  // 0x00616158: addiu $a0, $zero, 0xa8
    FPU_F12 = FPU_F20;                                          // 0x0061615c: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616160: jal 0x617370
    a2 = 0;                                                     // 0x00616164: move $a2, $zero
    goto label_0x61735c;                                        // 0x00616168: b 0x61735c
    /* nop */                                                   // 0x0061616c: nop 
label_0x616170:
    a1 = s0;                                                    // 0x00616170: move $a1, $s0
    a2 = 0;                                                     // 0x00616174: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616178: jal 0x57d7b0
    a3 = 2;                                                     // 0x0061617c: addiu $a3, $zero, 2
    a0 = 0x26;                                                  // 0x00616180: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00616184: move $a1, $s0
    a2 = 0;                                                     // 0x00616188: move $a2, $zero
    a3 = 2;                                                     // 0x0061618c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616190: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616194: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00616198: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x0061619c: move $a1, $s0
    a2 = 0;                                                     // 0x006161a0: move $a2, $zero
    a3 = 2;                                                     // 0x006161a4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006161a8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006161ac: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x006161b0: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x006161b4: move $a1, $s0
    a2 = 0;                                                     // 0x006161b8: move $a2, $zero
    a3 = 2;                                                     // 0x006161bc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006161c0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006161c4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006161c8: move $a1, $s0
    a0 = 0x5a;                                                  // 0x006161cc: addiu $a0, $zero, 0x5a
    FPU_F12 = FPU_F20;                                          // 0x006161d0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006161d4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006161d8: jal 0x57d7b0
    a3 = 2;                                                     // 0x006161dc: addiu $a3, $zero, 2
    goto label_0x61735c;                                        // 0x006161e0: b 0x61735c
    /* nop */                                                   // 0x006161e4: nop 
label_0x6161e8:
    a1 = s0;                                                    // 0x006161e8: move $a1, $s0
    a2 = 0;                                                     // 0x006161ec: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006161f0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006161f4: addiu $a3, $zero, 2
    a0 = 0x5a;                                                  // 0x006161f8: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x006161fc: move $a1, $s0
    a2 = 0;                                                     // 0x00616200: move $a2, $zero
    a3 = 2;                                                     // 0x00616204: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616208: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0061620c: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00616210: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00616214: move $a1, $s0
    a2 = 0;                                                     // 0x00616218: move $a2, $zero
    a3 = 2;                                                     // 0x0061621c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616220: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616224: mov.s $f12, $f20
    a0 = 0xa2;                                                  // 0x00616228: addiu $a0, $zero, 0xa2
    a1 = s0;                                                    // 0x0061622c: move $a1, $s0
    a2 = 0;                                                     // 0x00616230: move $a2, $zero
    a3 = 2;                                                     // 0x00616234: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616238: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0061623c: mov.s $f12, $f20
    a0 = 0xc2;                                                  // 0x00616240: addiu $a0, $zero, 0xc2
    a1 = s0;                                                    // 0x00616244: move $a1, $s0
    a2 = 0;                                                     // 0x00616248: move $a2, $zero
    a3 = 2;                                                     // 0x0061624c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616250: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616254: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616258: move $a1, $s0
    a0 = 1;                                                     // 0x0061625c: addiu $a0, $zero, 1
    FPU_F12 = FPU_F20;                                          // 0x00616260: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616264: jal 0x617370
    a2 = 0;                                                     // 0x00616268: move $a2, $zero
    goto label_0x61735c;                                        // 0x0061626c: b 0x61735c
    /* nop */                                                   // 0x00616270: nop 
label_0x616274:
    a1 = s0;                                                    // 0x00616274: move $a1, $s0
    a2 = 0;                                                     // 0x00616278: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0061627c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616280: addiu $a3, $zero, 2
    a0 = 0x3e;                                                  // 0x00616284: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x00616288: move $a1, $s0
    a2 = 0;                                                     // 0x0061628c: move $a2, $zero
    a3 = 2;                                                     // 0x00616290: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616294: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616298: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0061629c: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x006162a0: move $a1, $s0
    a2 = 0;                                                     // 0x006162a4: move $a2, $zero
    a3 = 2;                                                     // 0x006162a8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006162ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006162b0: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x006162b4: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x006162b8: move $a1, $s0
    a2 = 0;                                                     // 0x006162bc: move $a2, $zero
    a3 = 2;                                                     // 0x006162c0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006162c4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006162c8: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x006162cc: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x006162d0: move $a1, $s0
    a2 = 0;                                                     // 0x006162d4: move $a2, $zero
    a3 = 2;                                                     // 0x006162d8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006162dc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006162e0: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x006162e4: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x006162e8: move $a1, $s0
    a2 = 0;                                                     // 0x006162ec: move $a2, $zero
    a3 = 2;                                                     // 0x006162f0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006162f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006162f8: mov.s $f12, $f20
    a0 = 0xbc;                                                  // 0x006162fc: addiu $a0, $zero, 0xbc
    a1 = s0;                                                    // 0x00616300: move $a1, $s0
    a2 = 0;                                                     // 0x00616304: move $a2, $zero
    a3 = 2;                                                     // 0x00616308: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061630c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616310: mov.s $f12, $f20
    a0 = 0x10;                                                  // 0x00616314: addiu $a0, $zero, 0x10
    a1 = s0;                                                    // 0x00616318: move $a1, $s0
    a2 = 0;                                                     // 0x0061631c: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616320: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616324: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x00616328: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x0061632c: move $a1, $s0
    a2 = 0;                                                     // 0x00616330: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616334: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616338: mov.s $f12, $f20
    a0 = 0x4c;                                                  // 0x0061633c: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x00616340: move $a1, $s0
    a2 = 0;                                                     // 0x00616344: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616348: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x0061634c: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00616350: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00616354: move $a1, $s0
    a2 = 0;                                                     // 0x00616358: move $a2, $zero
    func_00617370();  // 617370                                 // 0x0061635c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616360: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00616364: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x00616368: move $a1, $s0
    a2 = 0;                                                     // 0x0061636c: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616370: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616374: mov.s $f12, $f20
    a0 = 0xac;                                                  // 0x00616378: addiu $a0, $zero, 0xac
    a1 = s0;                                                    // 0x0061637c: move $a1, $s0
    a2 = 0;                                                     // 0x00616380: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616384: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616388: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0061638c: move $a1, $s0
    a0 = 0xbc;                                                  // 0x00616390: addiu $a0, $zero, 0xbc
    FPU_F12 = FPU_F20;                                          // 0x00616394: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616398: jal 0x617370
    a2 = 0;                                                     // 0x0061639c: move $a2, $zero
    goto label_0x61735c;                                        // 0x006163a0: b 0x61735c
    /* nop */                                                   // 0x006163a4: nop 
label_0x6163a8:
    a1 = s0;                                                    // 0x006163a8: move $a1, $s0
    a2 = 0;                                                     // 0x006163ac: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006163b0: jal 0x57d7b0
    a3 = 2;                                                     // 0x006163b4: addiu $a3, $zero, 2
    a0 = 0xe;                                                   // 0x006163b8: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x006163bc: move $a1, $s0
    a2 = 0;                                                     // 0x006163c0: move $a2, $zero
    a3 = 2;                                                     // 0x006163c4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006163c8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006163cc: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x006163d0: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x006163d4: move $a1, $s0
    a2 = 0;                                                     // 0x006163d8: move $a2, $zero
    a3 = 2;                                                     // 0x006163dc: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006163e0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006163e4: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x006163e8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x006163ec: move $a1, $s0
    a2 = 0;                                                     // 0x006163f0: move $a2, $zero
    a3 = 2;                                                     // 0x006163f4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006163f8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006163fc: mov.s $f12, $f20
    a0 = 4;                                                     // 0x00616400: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x00616404: move $a1, $s0
    a2 = 1;                                                     // 0x00616408: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x0061640c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616410: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x00616414: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00616418: move $a1, $s0
    a2 = 1;                                                     // 0x0061641c: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x00616420: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616424: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x00616428: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x0061642c: move $a1, $s0
    a2 = 1;                                                     // 0x00616430: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x00616434: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616438: mov.s $f12, $f20
    a1 = s0;                                                    // 0x0061643c: move $a1, $s0
    a0 = 0x28;                                                  // 0x00616440: addiu $a0, $zero, 0x28
    FPU_F12 = FPU_F20;                                          // 0x00616444: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616448: jal 0x617370
    a2 = 1;                                                     // 0x0061644c: addiu $a2, $zero, 1
    goto label_0x61735c;                                        // 0x00616450: b 0x61735c
    /* nop */                                                   // 0x00616454: nop 
label_0x616458:
    a0 = 0xe;                                                   // 0x00616458: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x0061645c: move $a1, $s0
    a2 = 0;                                                     // 0x00616460: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616464: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616468: addiu $a3, $zero, 2
    a0 = 0x18;                                                  // 0x0061646c: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x00616470: move $a1, $s0
    a2 = 0;                                                     // 0x00616474: move $a2, $zero
    a3 = 2;                                                     // 0x00616478: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061647c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616480: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00616484: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00616488: move $a1, $s0
    a2 = 0;                                                     // 0x0061648c: move $a2, $zero
    a3 = 2;                                                     // 0x00616490: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616494: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616498: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x0061649c: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x006164a0: move $a1, $s0
    a2 = 0;                                                     // 0x006164a4: move $a2, $zero
    a3 = 2;                                                     // 0x006164a8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006164ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006164b0: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x006164b4: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x006164b8: move $a1, $s0
    a2 = 0;                                                     // 0x006164bc: move $a2, $zero
    a3 = 2;                                                     // 0x006164c0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006164c4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006164c8: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x006164cc: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x006164d0: move $a1, $s0
    a2 = 0;                                                     // 0x006164d4: move $a2, $zero
    a3 = 2;                                                     // 0x006164d8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006164dc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006164e0: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x006164e4: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x006164e8: move $a1, $s0
    a2 = 0x35;                                                  // 0x006164ec: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x006164f0: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006164f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006164f8: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x006164fc: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00616500: move $a1, $s0
    a2 = 0x35;                                                  // 0x00616504: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x00616508: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0061650c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616510: mov.s $f12, $f20
    a0 = 0xe;                                                   // 0x00616514: addiu $a0, $zero, 0xe
    a1 = s0;                                                    // 0x00616518: move $a1, $s0
    a2 = 1;                                                     // 0x0061651c: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x00616520: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616524: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x00616528: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x0061652c: move $a1, $s0
    a2 = 1;                                                     // 0x00616530: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x00616534: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616538: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0061653c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00616540: move $a1, $s0
    a2 = 1;                                                     // 0x00616544: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x00616548: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x0061654c: mov.s $f12, $f20
    a0 = 0x2e;                                                  // 0x00616550: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x00616554: move $a1, $s0
    a2 = 1;                                                     // 0x00616558: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x0061655c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616560: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00616564: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x00616568: move $a1, $s0
    a2 = 1;                                                     // 0x0061656c: addiu $a2, $zero, 1
    func_00617370();  // 617370                                 // 0x00616570: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616574: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616578: move $a1, $s0
    a0 = 0x5e;                                                  // 0x0061657c: addiu $a0, $zero, 0x5e
    FPU_F12 = FPU_F20;                                          // 0x00616580: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616584: jal 0x617370
    a2 = 1;                                                     // 0x00616588: addiu $a2, $zero, 1
    goto label_0x61735c;                                        // 0x0061658c: b 0x61735c
    /* nop */                                                   // 0x00616590: nop 
label_0x616594:
    a0 = 0x1e;                                                  // 0x00616594: addiu $a0, $zero, 0x1e
label_0x616598:
    a1 = s0;                                                    // 0x00616598: move $a1, $s0
    a2 = 0;                                                     // 0x0061659c: move $a2, $zero
    a3 = 2;                                                     // 0x006165a0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006165a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006165a8: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x006165ac: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x006165b0: move $a1, $s0
    a2 = 0;                                                     // 0x006165b4: move $a2, $zero
    a3 = 2;                                                     // 0x006165b8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006165bc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006165c0: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x006165c4: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x006165c8: move $a1, $s0
    a2 = 0;                                                     // 0x006165cc: move $a2, $zero
    a3 = 2;                                                     // 0x006165d0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006165d4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006165d8: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x006165dc: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006165e0: move $a1, $s0
    a2 = 0;                                                     // 0x006165e4: move $a2, $zero
    a3 = 2;                                                     // 0x006165e8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006165ec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006165f0: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x006165f4: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x006165f8: move $a1, $s0
    a2 = 0;                                                     // 0x006165fc: move $a2, $zero
    a3 = 2;                                                     // 0x00616600: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616604: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616608: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x0061660c: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x00616610: move $a1, $s0
    a2 = 0;                                                     // 0x00616614: move $a2, $zero
    a3 = 2;                                                     // 0x00616618: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061661c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616620: mov.s $f12, $f20
    a0 = 0x8c;                                                  // 0x00616624: addiu $a0, $zero, 0x8c
    a1 = s0;                                                    // 0x00616628: move $a1, $s0
    a2 = 0;                                                     // 0x0061662c: move $a2, $zero
    a3 = 2;                                                     // 0x00616630: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616634: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616638: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x0061663c: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00616640: move $a1, $s0
    a2 = 0x35;                                                  // 0x00616644: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x00616648: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0061664c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616650: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x00616654: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x00616658: move $a1, $s0
    a2 = 0x35;                                                  // 0x0061665c: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x00616660: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00616664: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616668: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x0061666c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00616670: move $a1, $s0
    a2 = 0;                                                     // 0x00616674: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616678: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x0061667c: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00616680: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00616684: move $a1, $s0
    a2 = 0;                                                     // 0x00616688: move $a2, $zero
    func_00617370();  // 617370                                 // 0x0061668c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616690: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00616694: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00616698: move $a1, $s0
    a2 = 0;                                                     // 0x0061669c: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006166a0: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006166a4: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x006166a8: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x006166ac: move $a1, $s0
    a2 = 0;                                                     // 0x006166b0: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006166b4: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006166b8: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x006166bc: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x006166c0: move $a1, $s0
    a2 = 0;                                                     // 0x006166c4: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006166c8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006166cc: mov.s $f12, $f20
    a0 = 0x78;                                                  // 0x006166d0: addiu $a0, $zero, 0x78
    a1 = s0;                                                    // 0x006166d4: move $a1, $s0
    a2 = 0;                                                     // 0x006166d8: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006166dc: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006166e0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006166e4: move $a1, $s0
    a0 = 0x8c;                                                  // 0x006166e8: addiu $a0, $zero, 0x8c
    FPU_F12 = FPU_F20;                                          // 0x006166ec: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x006166f0: jal 0x617370
    a2 = 0;                                                     // 0x006166f4: move $a2, $zero
    goto label_0x61735c;                                        // 0x006166f8: b 0x61735c
    /* nop */                                                   // 0x006166fc: nop 
label_0x616700:
    a0 = 0x36;                                                  // 0x00616700: addiu $a0, $zero, 0x36
    a1 = s0;                                                    // 0x00616704: move $a1, $s0
    a2 = 0;                                                     // 0x00616708: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0061670c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616710: addiu $a3, $zero, 2
    a0 = 0x4c;                                                  // 0x00616714: addiu $a0, $zero, 0x4c
    a1 = s0;                                                    // 0x00616718: move $a1, $s0
    a2 = 0;                                                     // 0x0061671c: move $a2, $zero
    a3 = 2;                                                     // 0x00616720: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616724: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616728: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x0061672c: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x00616730: move $a1, $s0
    a2 = 0;                                                     // 0x00616734: move $a2, $zero
    a3 = 2;                                                     // 0x00616738: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061673c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616740: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00616744: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00616748: move $a1, $s0
    a2 = 0;                                                     // 0x0061674c: move $a2, $zero
    a3 = 2;                                                     // 0x00616750: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616754: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616758: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x0061675c: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x00616760: move $a1, $s0
    a2 = 0;                                                     // 0x00616764: move $a2, $zero
    a3 = 2;                                                     // 0x00616768: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061676c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616770: mov.s $f12, $f20
    a0 = 0xea;                                                  // 0x00616774: addiu $a0, $zero, 0xea
    a1 = s0;                                                    // 0x00616778: move $a1, $s0
    a2 = 0;                                                     // 0x0061677c: move $a2, $zero
    a3 = 2;                                                     // 0x00616780: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616784: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616788: mov.s $f12, $f20
    a0 = 0xf6;                                                  // 0x0061678c: addiu $a0, $zero, 0xf6
    a1 = s0;                                                    // 0x00616790: move $a1, $s0
    a2 = 0;                                                     // 0x00616794: move $a2, $zero
    a3 = 2;                                                     // 0x00616798: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061679c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006167a0: mov.s $f12, $f20
    a0 = 0x126;                                                 // 0x006167a4: addiu $a0, $zero, 0x126
    a1 = s0;                                                    // 0x006167a8: move $a1, $s0
    a2 = 0;                                                     // 0x006167ac: move $a2, $zero
    a3 = 2;                                                     // 0x006167b0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006167b4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006167b8: mov.s $f12, $f20
    a0 = 0x13a;                                                 // 0x006167bc: addiu $a0, $zero, 0x13a
    a1 = s0;                                                    // 0x006167c0: move $a1, $s0
    a2 = 0;                                                     // 0x006167c4: move $a2, $zero
    a3 = 2;                                                     // 0x006167c8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006167cc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006167d0: mov.s $f12, $f20
    a0 = 0x168;                                                 // 0x006167d4: addiu $a0, $zero, 0x168
    a1 = s0;                                                    // 0x006167d8: move $a1, $s0
    a2 = 0;                                                     // 0x006167dc: move $a2, $zero
    a3 = 2;                                                     // 0x006167e0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006167e4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006167e8: mov.s $f12, $f20
    a0 = 0x178;                                                 // 0x006167ec: addiu $a0, $zero, 0x178
    a1 = s0;                                                    // 0x006167f0: move $a1, $s0
    a2 = 0;                                                     // 0x006167f4: move $a2, $zero
    a3 = 2;                                                     // 0x006167f8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006167fc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616800: mov.s $f12, $f20
    a0 = 0x192;                                                 // 0x00616804: addiu $a0, $zero, 0x192
    a1 = s0;                                                    // 0x00616808: move $a1, $s0
    a2 = 0;                                                     // 0x0061680c: move $a2, $zero
    a3 = 2;                                                     // 0x00616810: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616814: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616818: mov.s $f12, $f20
    a0 = 0x19a;                                                 // 0x0061681c: addiu $a0, $zero, 0x19a
    a1 = s0;                                                    // 0x00616820: move $a1, $s0
    a2 = 0;                                                     // 0x00616824: move $a2, $zero
    a3 = 2;                                                     // 0x00616828: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061682c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616830: mov.s $f12, $f20
    a0 = 0x1a8;                                                 // 0x00616834: addiu $a0, $zero, 0x1a8
    a1 = s0;                                                    // 0x00616838: move $a1, $s0
    a2 = 0;                                                     // 0x0061683c: move $a2, $zero
    a3 = 2;                                                     // 0x00616840: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616844: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616848: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x0061684c: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00616850: move $a1, $s0
    a2 = 0x35;                                                  // 0x00616854: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x00616858: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0061685c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616860: mov.s $f12, $f20
    a0 = 0x60;                                                  // 0x00616864: addiu $a0, $zero, 0x60
    a1 = s0;                                                    // 0x00616868: move $a1, $s0
    a2 = 0x35;                                                  // 0x0061686c: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x00616870: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x00616874: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616878: mov.s $f12, $f20
    a0 = 0x9c;                                                  // 0x0061687c: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x00616880: move $a1, $s0
    a2 = 0x35;                                                  // 0x00616884: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x00616888: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x0061688c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616890: mov.s $f12, $f20
    a0 = 0xc0;                                                  // 0x00616894: addiu $a0, $zero, 0xc0
    a1 = s0;                                                    // 0x00616898: move $a1, $s0
    a2 = 0x35;                                                  // 0x0061689c: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x006168a0: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006168a4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006168a8: mov.s $f12, $f20
    a0 = 0x150;                                                 // 0x006168ac: addiu $a0, $zero, 0x150
    a1 = s0;                                                    // 0x006168b0: move $a1, $s0
    a2 = 0x35;                                                  // 0x006168b4: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x006168b8: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006168bc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006168c0: mov.s $f12, $f20
    a0 = 0x19e;                                                 // 0x006168c4: addiu $a0, $zero, 0x19e
    a1 = s0;                                                    // 0x006168c8: move $a1, $s0
    a2 = 0x35;                                                  // 0x006168cc: addiu $a2, $zero, 0x35
    a3 = 3;                                                     // 0x006168d0: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x006168d4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006168d8: mov.s $f12, $f20
    a0 = 0x126;                                                 // 0x006168dc: addiu $a0, $zero, 0x126
    a1 = s0;                                                    // 0x006168e0: move $a1, $s0
    a2 = 0;                                                     // 0x006168e4: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006168e8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006168ec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006168f0: move $a1, $s0
    a0 = 0x19e;                                                 // 0x006168f4: addiu $a0, $zero, 0x19e
    FPU_F12 = FPU_F20;                                          // 0x006168f8: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x006168fc: jal 0x617370
    a2 = 0;                                                     // 0x00616900: move $a2, $zero
    goto label_0x61735c;                                        // 0x00616904: b 0x61735c
    /* nop */                                                   // 0x00616908: nop 
label_0x61690c:
    a0 = 0x18;                                                  // 0x0061690c: addiu $a0, $zero, 0x18
label_0x616910:
    a1 = s0;                                                    // 0x00616910: move $a1, $s0
    a2 = 0;                                                     // 0x00616914: move $a2, $zero
    a3 = 2;                                                     // 0x00616918: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061691c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616920: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00616924: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00616928: move $a1, $s0
    a2 = 0;                                                     // 0x0061692c: move $a2, $zero
    a3 = 2;                                                     // 0x00616930: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616934: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616938: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x0061693c: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00616940: move $a1, $s0
    a2 = 0;                                                     // 0x00616944: move $a2, $zero
    a3 = 2;                                                     // 0x00616948: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061694c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616950: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00616954: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00616958: move $a1, $s0
    a2 = 0;                                                     // 0x0061695c: move $a2, $zero
    a3 = 2;                                                     // 0x00616960: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616964: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616968: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x0061696c: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x00616970: move $a1, $s0
    a2 = 0;                                                     // 0x00616974: move $a2, $zero
    a3 = 2;                                                     // 0x00616978: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061697c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616980: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00616984: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00616988: move $a1, $s0
    a2 = 0;                                                     // 0x0061698c: move $a2, $zero
    a3 = 2;                                                     // 0x00616990: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616994: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616998: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x0061699c: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x006169a0: move $a1, $s0
    a2 = 0;                                                     // 0x006169a4: move $a2, $zero
    a3 = 2;                                                     // 0x006169a8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006169ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006169b0: mov.s $f12, $f20
    a0 = 0x7e;                                                  // 0x006169b4: addiu $a0, $zero, 0x7e
    a1 = s0;                                                    // 0x006169b8: move $a1, $s0
    a2 = 0;                                                     // 0x006169bc: move $a2, $zero
    a3 = 2;                                                     // 0x006169c0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006169c4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006169c8: mov.s $f12, $f20
    a0 = 0x18;                                                  // 0x006169cc: addiu $a0, $zero, 0x18
    a1 = s0;                                                    // 0x006169d0: move $a1, $s0
    a2 = 0;                                                     // 0x006169d4: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006169d8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006169dc: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x006169e0: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x006169e4: move $a1, $s0
    a2 = 0;                                                     // 0x006169e8: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006169ec: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006169f0: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x006169f4: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x006169f8: move $a1, $s0
    a2 = 0;                                                     // 0x006169fc: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616a00: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616a04: mov.s $f12, $f20
    a0 = 0x3c;                                                  // 0x00616a08: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00616a0c: move $a1, $s0
    a2 = 0;                                                     // 0x00616a10: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616a14: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616a18: mov.s $f12, $f20
    a0 = 0x56;                                                  // 0x00616a1c: addiu $a0, $zero, 0x56
    a1 = s0;                                                    // 0x00616a20: move $a1, $s0
    a2 = 0;                                                     // 0x00616a24: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616a28: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616a2c: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00616a30: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00616a34: move $a1, $s0
    a2 = 0;                                                     // 0x00616a38: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616a3c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616a40: mov.s $f12, $f20
    a0 = 0x7c;                                                  // 0x00616a44: addiu $a0, $zero, 0x7c
    a1 = s0;                                                    // 0x00616a48: move $a1, $s0
    a2 = 0;                                                     // 0x00616a4c: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616a50: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616a54: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616a58: move $a1, $s0
    a0 = 0x7e;                                                  // 0x00616a5c: addiu $a0, $zero, 0x7e
    FPU_F12 = FPU_F20;                                          // 0x00616a60: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616a64: jal 0x617370
    a2 = 0;                                                     // 0x00616a68: move $a2, $zero
    goto label_0x61735c;                                        // 0x00616a6c: b 0x61735c
    /* nop */                                                   // 0x00616a70: nop 
label_0x616a74:
    a1 = s0;                                                    // 0x00616a74: move $a1, $s0
    a2 = 5;                                                     // 0x00616a78: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x00616a7c: jal 0x57d7b0
    a3 = 0;                                                     // 0x00616a80: move $a3, $zero
    a0 = 0x5c;                                                  // 0x00616a84: addiu $a0, $zero, 0x5c
    a1 = s0;                                                    // 0x00616a88: move $a1, $s0
    a2 = 5;                                                     // 0x00616a8c: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00616a90: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616a94: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616a98: mov.s $f12, $f20
    a0 = 0x1e;                                                  // 0x00616a9c: addiu $a0, $zero, 0x1e
    a1 = s0;                                                    // 0x00616aa0: move $a1, $s0
    a2 = 0;                                                     // 0x00616aa4: move $a2, $zero
    a3 = 2;                                                     // 0x00616aa8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616aac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616ab0: mov.s $f12, $f20
    a0 = 0x6e;                                                  // 0x00616ab4: addiu $a0, $zero, 0x6e
    a1 = s0;                                                    // 0x00616ab8: move $a1, $s0
    a2 = 0;                                                     // 0x00616abc: move $a2, $zero
    a3 = 2;                                                     // 0x00616ac0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616ac4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616ac8: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616acc: move $a1, $s0
    a0 = 0xc2;                                                  // 0x00616ad0: addiu $a0, $zero, 0xc2
    FPU_F12 = FPU_F20;                                          // 0x00616ad4: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00616ad8: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616adc: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616ae0: addiu $a3, $zero, 2
    goto label_0x61735c;                                        // 0x00616ae4: b 0x61735c
    /* nop */                                                   // 0x00616ae8: nop 
label_0x616aec:
    a1 = s0;                                                    // 0x00616aec: move $a1, $s0
    a2 = 0;                                                     // 0x00616af0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616af4: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616af8: addiu $a3, $zero, 2
    a0 = 0x34;                                                  // 0x00616afc: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00616b00: move $a1, $s0
    a2 = 0;                                                     // 0x00616b04: move $a2, $zero
    a3 = 2;                                                     // 0x00616b08: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b0c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616b10: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00616b14: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00616b18: move $a1, $s0
    a2 = 0;                                                     // 0x00616b1c: move $a2, $zero
    a3 = 2;                                                     // 0x00616b20: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b24: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616b28: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00616b2c: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x00616b30: move $a1, $s0
    a2 = 0;                                                     // 0x00616b34: move $a2, $zero
    a3 = 2;                                                     // 0x00616b38: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b3c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616b40: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00616b44: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00616b48: move $a1, $s0
    a2 = 0;                                                     // 0x00616b4c: move $a2, $zero
    a3 = 2;                                                     // 0x00616b50: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b54: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616b58: mov.s $f12, $f20
    a0 = 0x9c;                                                  // 0x00616b5c: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x00616b60: move $a1, $s0
    a2 = 0;                                                     // 0x00616b64: move $a2, $zero
    a3 = 2;                                                     // 0x00616b68: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b6c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616b70: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x00616b74: addiu $a0, $zero, 0xba
    a1 = s0;                                                    // 0x00616b78: move $a1, $s0
    a2 = 0;                                                     // 0x00616b7c: move $a2, $zero
    a3 = 2;                                                     // 0x00616b80: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b84: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616b88: mov.s $f12, $f20
    a0 = 0xd0;                                                  // 0x00616b8c: addiu $a0, $zero, 0xd0
    a1 = s0;                                                    // 0x00616b90: move $a1, $s0
    a2 = 0;                                                     // 0x00616b94: move $a2, $zero
    a3 = 2;                                                     // 0x00616b98: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616b9c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616ba0: mov.s $f12, $f20
    a0 = 0x28;                                                  // 0x00616ba4: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x00616ba8: move $a1, $s0
    a2 = 2;                                                     // 0x00616bac: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616bb0: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616bb4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00616bb8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00616bbc: move $a1, $s0
    a2 = 2;                                                     // 0x00616bc0: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616bc4: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616bc8: mov.s $f12, $f20
    a0 = 0x4a;                                                  // 0x00616bcc: addiu $a0, $zero, 0x4a
    a1 = s0;                                                    // 0x00616bd0: move $a1, $s0
    a2 = 2;                                                     // 0x00616bd4: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616bd8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616bdc: mov.s $f12, $f20
    a0 = 0x5a;                                                  // 0x00616be0: addiu $a0, $zero, 0x5a
    a1 = s0;                                                    // 0x00616be4: move $a1, $s0
    a2 = 2;                                                     // 0x00616be8: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616bec: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616bf0: mov.s $f12, $f20
    a0 = 0x74;                                                  // 0x00616bf4: addiu $a0, $zero, 0x74
    a1 = s0;                                                    // 0x00616bf8: move $a1, $s0
    a2 = 2;                                                     // 0x00616bfc: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616c00: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616c04: mov.s $f12, $f20
    a0 = 0x9c;                                                  // 0x00616c08: addiu $a0, $zero, 0x9c
    a1 = s0;                                                    // 0x00616c0c: move $a1, $s0
    a2 = 2;                                                     // 0x00616c10: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616c14: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616c18: mov.s $f12, $f20
    a0 = 0xba;                                                  // 0x00616c1c: addiu $a0, $zero, 0xba
    a1 = s0;                                                    // 0x00616c20: move $a1, $s0
    a2 = 2;                                                     // 0x00616c24: addiu $a2, $zero, 2
    func_00617370();  // 617370                                 // 0x00616c28: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616c2c: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00616c30: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00616c34: move $a1, $s0
    a2 = 0;                                                     // 0x00616c38: move $a2, $zero
    a3 = 0xbc;                                                  // 0x00616c3c: addiu $a3, $zero, 0xbc
    func_0057dc40();  // 57dc40                                 // 0x00616c40: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616c44: mov.s $f12, $f20
    a0 = 0x26;                                                  // 0x00616c48: addiu $a0, $zero, 0x26
    a1 = s0;                                                    // 0x00616c4c: move $a1, $s0
    a2 = 0;                                                     // 0x00616c50: move $a2, $zero
    a3 = 0xbe;                                                  // 0x00616c54: addiu $a3, $zero, 0xbe
    func_0057dc40();  // 57dc40                                 // 0x00616c58: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616c5c: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00616c60: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00616c64: move $a1, $s0
    a2 = 0;                                                     // 0x00616c68: move $a2, $zero
    a3 = 0xbb;                                                  // 0x00616c6c: addiu $a3, $zero, 0xbb
    func_0057dc40();  // 57dc40                                 // 0x00616c70: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616c74: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00616c78: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00616c7c: move $a1, $s0
    a2 = 0;                                                     // 0x00616c80: move $a2, $zero
    a3 = 0xbd;                                                  // 0x00616c84: addiu $a3, $zero, 0xbd
    func_0057dc40();  // 57dc40                                 // 0x00616c88: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616c8c: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x00616c90: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x00616c94: move $a1, $s0
    a2 = 0;                                                     // 0x00616c98: move $a2, $zero
    a3 = 0xbc;                                                  // 0x00616c9c: addiu $a3, $zero, 0xbc
    func_0057dc40();  // 57dc40                                 // 0x00616ca0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616ca4: mov.s $f12, $f20
    a0 = 0x68;                                                  // 0x00616ca8: addiu $a0, $zero, 0x68
    a1 = s0;                                                    // 0x00616cac: move $a1, $s0
    a2 = 0;                                                     // 0x00616cb0: move $a2, $zero
    a3 = 0xbe;                                                  // 0x00616cb4: addiu $a3, $zero, 0xbe
    func_0057dc40();  // 57dc40                                 // 0x00616cb8: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616cbc: mov.s $f12, $f20
    a0 = 0x88;                                                  // 0x00616cc0: addiu $a0, $zero, 0x88
    a1 = s0;                                                    // 0x00616cc4: move $a1, $s0
    a2 = 0;                                                     // 0x00616cc8: move $a2, $zero
    a3 = 0xbb;                                                  // 0x00616ccc: addiu $a3, $zero, 0xbb
    func_0057dc40();  // 57dc40                                 // 0x00616cd0: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x00616cd4: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616cd8: move $a1, $s0
    a0 = 0x92;                                                  // 0x00616cdc: addiu $a0, $zero, 0x92
    FPU_F12 = FPU_F20;                                          // 0x00616ce0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00616ce4: move $a2, $zero
    func_0057dc40();  // 57dc40                                 // 0x00616ce8: jal 0x57dc40
    a3 = 0xbd;                                                  // 0x00616cec: addiu $a3, $zero, 0xbd
    goto label_0x61735c;                                        // 0x00616cf0: b 0x61735c
    /* nop */                                                   // 0x00616cf4: nop 
label_0x616cf8:
    a1 = s0;                                                    // 0x00616cf8: move $a1, $s0
    a2 = 0;                                                     // 0x00616cfc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616d00: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616d04: addiu $a3, $zero, 2
    a0 = 0x32;                                                  // 0x00616d08: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00616d0c: move $a1, $s0
    a2 = 0x33;                                                  // 0x00616d10: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x00616d14: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616d18: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616d1c: mov.s $f12, $f20
    a0 = 0x3a;                                                  // 0x00616d20: addiu $a0, $zero, 0x3a
    a1 = s0;                                                    // 0x00616d24: move $a1, $s0
    a2 = 0;                                                     // 0x00616d28: move $a2, $zero
    a3 = 2;                                                     // 0x00616d2c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616d30: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616d34: mov.s $f12, $f20
    a0 = 0x5e;                                                  // 0x00616d38: addiu $a0, $zero, 0x5e
    a1 = s0;                                                    // 0x00616d3c: move $a1, $s0
    a2 = 0;                                                     // 0x00616d40: move $a2, $zero
    a3 = 2;                                                     // 0x00616d44: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616d48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616d4c: mov.s $f12, $f20
    a0 = 0x64;                                                  // 0x00616d50: addiu $a0, $zero, 0x64
    a1 = s0;                                                    // 0x00616d54: move $a1, $s0
    a2 = 0;                                                     // 0x00616d58: move $a2, $zero
    a3 = 2;                                                     // 0x00616d5c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616d60: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616d64: mov.s $f12, $f20
    a0 = 0x82;                                                  // 0x00616d68: addiu $a0, $zero, 0x82
    a1 = s0;                                                    // 0x00616d6c: move $a1, $s0
    a2 = 0;                                                     // 0x00616d70: move $a2, $zero
    a3 = 2;                                                     // 0x00616d74: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616d78: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616d7c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616d80: move $a1, $s0
    a0 = 0x5e;                                                  // 0x00616d84: addiu $a0, $zero, 0x5e
    FPU_F12 = FPU_F20;                                          // 0x00616d88: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616d8c: jal 0x617370
    a2 = 2;                                                     // 0x00616d90: addiu $a2, $zero, 2
    goto label_0x61735c;                                        // 0x00616d94: b 0x61735c
    /* nop */                                                   // 0x00616d98: nop 
label_0x616d9c:
    a1 = s0;                                                    // 0x00616d9c: move $a1, $s0
    a2 = 0;                                                     // 0x00616da0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616da4: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616da8: addiu $a3, $zero, 2
    a0 = 0x3c;                                                  // 0x00616dac: addiu $a0, $zero, 0x3c
    a1 = s0;                                                    // 0x00616db0: move $a1, $s0
    a2 = 0x33;                                                  // 0x00616db4: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x00616db8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616dbc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616dc0: mov.s $f12, $f20
    a0 = 0x62;                                                  // 0x00616dc4: addiu $a0, $zero, 0x62
    a1 = s0;                                                    // 0x00616dc8: move $a1, $s0
    a2 = 0;                                                     // 0x00616dcc: move $a2, $zero
    a3 = 2;                                                     // 0x00616dd0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616dd4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616dd8: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x00616ddc: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x00616de0: move $a1, $s0
    a2 = 2;                                                     // 0x00616de4: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00616de8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616dec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616df0: mov.s $f12, $f20
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x00616df4: lbu $v1, 4($s0)
    v0 = 1;                                                     // 0x00616df8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x616e20;                          // 0x00616dfc: bne $v1, $v0, 0x616e20
    a1 = s0;                                                    // 0x00616e00: move $a1, $s0
    a1 = s0;                                                    // 0x00616e04: move $a1, $s0
    a0 = 0x70;                                                  // 0x00616e08: addiu $a0, $zero, 0x70
    FPU_F12 = FPU_F20;                                          // 0x00616e0c: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616e10: jal 0x617370
    a2 = 3;                                                     // 0x00616e14: addiu $a2, $zero, 3
    goto label_0x61735c;                                        // 0x00616e18: b 0x61735c
    /* nop */                                                   // 0x00616e1c: nop 
label_0x616e20:
    a0 = 0x70;                                                  // 0x00616e20: addiu $a0, $zero, 0x70
    FPU_F12 = FPU_F20;                                          // 0x00616e24: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616e28: jal 0x617370
    a2 = 2;                                                     // 0x00616e2c: addiu $a2, $zero, 2
    goto label_0x61735c;                                        // 0x00616e30: b 0x61735c
    /* nop */                                                   // 0x00616e34: nop 
label_0x616e38:
    a1 = s0;                                                    // 0x00616e38: move $a1, $s0
    a2 = 0;                                                     // 0x00616e3c: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616e40: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616e44: addiu $a3, $zero, 2
    a0 = 0x20;                                                  // 0x00616e48: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00616e4c: move $a1, $s0
    a2 = 0x33;                                                  // 0x00616e50: addiu $a2, $zero, 0x33
    a3 = 0;                                                     // 0x00616e54: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616e58: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616e5c: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x00616e60: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x00616e64: move $a1, $s0
    a2 = 0;                                                     // 0x00616e68: move $a2, $zero
    a3 = 2;                                                     // 0x00616e6c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616e70: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616e74: mov.s $f12, $f20
    a0 = 0x48;                                                  // 0x00616e78: addiu $a0, $zero, 0x48
    a1 = s0;                                                    // 0x00616e7c: move $a1, $s0
    a2 = 2;                                                     // 0x00616e80: addiu $a2, $zero, 2
    a3 = 0;                                                     // 0x00616e84: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616e88: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616e8c: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616e90: move $a1, $s0
    a0 = 0x48;                                                  // 0x00616e94: addiu $a0, $zero, 0x48
    FPU_F12 = FPU_F20;                                          // 0x00616e98: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00616e9c: jal 0x617370
    a2 = 2;                                                     // 0x00616ea0: addiu $a2, $zero, 2
    goto label_0x61735c;                                        // 0x00616ea4: b 0x61735c
    /* nop */                                                   // 0x00616ea8: nop 
label_0x616eac:
    a1 = s0;                                                    // 0x00616eac: move $a1, $s0
    a2 = 0;                                                     // 0x00616eb0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616eb4: jal 0x57d7b0
    a3 = 2;                                                     // 0x00616eb8: addiu $a3, $zero, 2
    a0 = 0x1c;                                                  // 0x00616ebc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00616ec0: move $a1, $s0
    a2 = 0;                                                     // 0x00616ec4: move $a2, $zero
    a3 = 2;                                                     // 0x00616ec8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616ecc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616ed0: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00616ed4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00616ed8: move $a1, $s0
    a2 = 0;                                                     // 0x00616edc: move $a2, $zero
    a3 = 2;                                                     // 0x00616ee0: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616ee4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616ee8: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00616eec: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00616ef0: move $a1, $s0
    a2 = 0;                                                     // 0x00616ef4: move $a2, $zero
    a3 = 2;                                                     // 0x00616ef8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616efc: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616f00: mov.s $f12, $f20
    a0 = 0x4e;                                                  // 0x00616f04: addiu $a0, $zero, 0x4e
    a1 = s0;                                                    // 0x00616f08: move $a1, $s0
    a2 = 5;                                                     // 0x00616f0c: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00616f10: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616f14: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616f18: mov.s $f12, $f20
    a0 = 0x6c;                                                  // 0x00616f1c: addiu $a0, $zero, 0x6c
    a1 = s0;                                                    // 0x00616f20: move $a1, $s0
    a2 = 5;                                                     // 0x00616f24: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00616f28: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x00616f2c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616f30: mov.s $f12, $f20
    a0 = 0x9a;                                                  // 0x00616f34: addiu $a0, $zero, 0x9a
    a1 = s0;                                                    // 0x00616f38: move $a1, $s0
    a2 = 0;                                                     // 0x00616f3c: move $a2, $zero
    a3 = 2;                                                     // 0x00616f40: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616f44: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616f48: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x00616f4c: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x00616f50: move $a1, $s0
    a2 = 0;                                                     // 0x00616f54: move $a2, $zero
    a3 = 2;                                                     // 0x00616f58: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616f5c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616f60: mov.s $f12, $f20
    a0 = 0xdc;                                                  // 0x00616f64: addiu $a0, $zero, 0xdc
    a1 = s0;                                                    // 0x00616f68: move $a1, $s0
    a2 = 0;                                                     // 0x00616f6c: move $a2, $zero
    a3 = 2;                                                     // 0x00616f70: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00616f74: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00616f78: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x00616f7c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x00616f80: move $a1, $s0
    a2 = 0;                                                     // 0x00616f84: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616f88: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616f8c: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x00616f90: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x00616f94: move $a1, $s0
    a2 = 0;                                                     // 0x00616f98: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616f9c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616fa0: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x00616fa4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x00616fa8: move $a1, $s0
    a2 = 0;                                                     // 0x00616fac: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616fb0: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616fb4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00616fb8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00616fbc: move $a1, $s0
    a2 = 0;                                                     // 0x00616fc0: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616fc4: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616fc8: mov.s $f12, $f20
    a0 = 0x9a;                                                  // 0x00616fcc: addiu $a0, $zero, 0x9a
    a1 = s0;                                                    // 0x00616fd0: move $a1, $s0
    a2 = 0;                                                     // 0x00616fd4: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616fd8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616fdc: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x00616fe0: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x00616fe4: move $a1, $s0
    a2 = 0;                                                     // 0x00616fe8: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00616fec: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00616ff0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00616ff4: move $a1, $s0
    a0 = 0xdc;                                                  // 0x00616ff8: addiu $a0, $zero, 0xdc
    FPU_F12 = FPU_F20;                                          // 0x00616ffc: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00617000: jal 0x617370
    a2 = 0;                                                     // 0x00617004: move $a2, $zero
    goto label_0x61735c;                                        // 0x00617008: b 0x61735c
    /* nop */                                                   // 0x0061700c: nop 
label_0x617010:
    a1 = s0;                                                    // 0x00617010: move $a1, $s0
    a2 = 0x30;                                                  // 0x00617014: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x00617018: jal 0x57d7b0
    a3 = 2;                                                     // 0x0061701c: addiu $a3, $zero, 2
    a0 = 0x1a;                                                  // 0x00617020: addiu $a0, $zero, 0x1a
    a1 = s0;                                                    // 0x00617024: move $a1, $s0
    a2 = 0;                                                     // 0x00617028: move $a2, $zero
    a3 = 2;                                                     // 0x0061702c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617030: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617034: mov.s $f12, $f20
    a0 = 0x20;                                                  // 0x00617038: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x0061703c: move $a1, $s0
    a2 = 0;                                                     // 0x00617040: move $a2, $zero
    a3 = 2;                                                     // 0x00617044: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617048: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0061704c: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x00617050: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00617054: move $a1, $s0
    a2 = 0;                                                     // 0x00617058: move $a2, $zero
    a3 = 2;                                                     // 0x0061705c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617060: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617064: mov.s $f12, $f20
    a0 = 0x46;                                                  // 0x00617068: addiu $a0, $zero, 0x46
    a1 = s0;                                                    // 0x0061706c: move $a1, $s0
    a2 = 0;                                                     // 0x00617070: move $a2, $zero
    a3 = 2;                                                     // 0x00617074: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617078: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x0061707c: mov.s $f12, $f20
    a0 = 0x58;                                                  // 0x00617080: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x00617084: move $a1, $s0
    a2 = 0;                                                     // 0x00617088: move $a2, $zero
    a3 = 2;                                                     // 0x0061708c: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617090: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617094: mov.s $f12, $f20
    a0 = 0x6a;                                                  // 0x00617098: addiu $a0, $zero, 0x6a
    a1 = s0;                                                    // 0x0061709c: move $a1, $s0
    a2 = 0;                                                     // 0x006170a0: move $a2, $zero
    a3 = 2;                                                     // 0x006170a4: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006170a8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006170ac: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006170b0: move $a1, $s0
    a0 = 2;                                                     // 0x006170b4: addiu $a0, $zero, 2
    FPU_F12 = FPU_F20;                                          // 0x006170b8: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x006170bc: jal 0x617370
    a2 = 1;                                                     // 0x006170c0: addiu $a2, $zero, 1
    goto label_0x61735c;                                        // 0x006170c4: b 0x61735c
    /* nop */                                                   // 0x006170c8: nop 
label_0x6170cc:
    a1 = s0;                                                    // 0x006170cc: move $a1, $s0
    a2 = 0;                                                     // 0x006170d0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006170d4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006170d8: addiu $a3, $zero, 2
    a0 = 0x1c;                                                  // 0x006170dc: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x006170e0: move $a1, $s0
    a2 = 0;                                                     // 0x006170e4: move $a2, $zero
    a3 = 2;                                                     // 0x006170e8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006170ec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006170f0: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x006170f4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x006170f8: move $a1, $s0
    a2 = 0;                                                     // 0x006170fc: move $a2, $zero
    a3 = 2;                                                     // 0x00617100: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617104: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617108: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x0061710c: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x00617110: move $a1, $s0
    a2 = 0;                                                     // 0x00617114: move $a2, $zero
    a3 = 2;                                                     // 0x00617118: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061711c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617120: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x00617124: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x00617128: move $a1, $s0
    a2 = 0;                                                     // 0x0061712c: move $a2, $zero
    a3 = 2;                                                     // 0x00617130: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617134: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617138: mov.s $f12, $f20
    a0 = 0xb8;                                                  // 0x0061713c: addiu $a0, $zero, 0xb8
    a1 = s0;                                                    // 0x00617140: move $a1, $s0
    a2 = 5;                                                     // 0x00617144: addiu $a2, $zero, 5
    a3 = 0;                                                     // 0x00617148: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0061714c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617150: mov.s $f12, $f20
    a0 = 0xca;                                                  // 0x00617154: addiu $a0, $zero, 0xca
    a1 = s0;                                                    // 0x00617158: move $a1, $s0
    a2 = 0;                                                     // 0x0061715c: move $a2, $zero
    a3 = 2;                                                     // 0x00617160: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617164: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617168: mov.s $f12, $f20
    a0 = 0xea;                                                  // 0x0061716c: addiu $a0, $zero, 0xea
    a1 = s0;                                                    // 0x00617170: move $a1, $s0
    a2 = 0;                                                     // 0x00617174: move $a2, $zero
    a3 = 2;                                                     // 0x00617178: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061717c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617180: mov.s $f12, $f20
    a0 = 0x104;                                                 // 0x00617184: addiu $a0, $zero, 0x104
    a1 = s0;                                                    // 0x00617188: move $a1, $s0
    a2 = 0;                                                     // 0x0061718c: move $a2, $zero
    a3 = 2;                                                     // 0x00617190: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617194: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617198: mov.s $f12, $f20
    a0 = 0x12;                                                  // 0x0061719c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x006171a0: move $a1, $s0
    a2 = 0;                                                     // 0x006171a4: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006171a8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006171ac: mov.s $f12, $f20
    a0 = 0x1c;                                                  // 0x006171b0: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x006171b4: move $a1, $s0
    a2 = 0;                                                     // 0x006171b8: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006171bc: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006171c0: mov.s $f12, $f20
    a0 = 0x2a;                                                  // 0x006171c4: addiu $a0, $zero, 0x2a
    a1 = s0;                                                    // 0x006171c8: move $a1, $s0
    a2 = 0;                                                     // 0x006171cc: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006171d0: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006171d4: mov.s $f12, $f20
    a0 = 0x34;                                                  // 0x006171d8: addiu $a0, $zero, 0x34
    a1 = s0;                                                    // 0x006171dc: move $a1, $s0
    a2 = 0;                                                     // 0x006171e0: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006171e4: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006171e8: mov.s $f12, $f20
    a0 = 0xb2;                                                  // 0x006171ec: addiu $a0, $zero, 0xb2
    a1 = s0;                                                    // 0x006171f0: move $a1, $s0
    a2 = 0;                                                     // 0x006171f4: move $a2, $zero
    func_00617370();  // 617370                                 // 0x006171f8: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x006171fc: mov.s $f12, $f20
    a0 = 0xca;                                                  // 0x00617200: addiu $a0, $zero, 0xca
    a1 = s0;                                                    // 0x00617204: move $a1, $s0
    a2 = 0;                                                     // 0x00617208: move $a2, $zero
    func_00617370();  // 617370                                 // 0x0061720c: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00617210: mov.s $f12, $f20
    a0 = 0xea;                                                  // 0x00617214: addiu $a0, $zero, 0xea
    a1 = s0;                                                    // 0x00617218: move $a1, $s0
    a2 = 0;                                                     // 0x0061721c: move $a2, $zero
    func_00617370();  // 617370                                 // 0x00617220: jal 0x617370
    FPU_F12 = FPU_F20;                                          // 0x00617224: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00617228: move $a1, $s0
    a0 = 0x104;                                                 // 0x0061722c: addiu $a0, $zero, 0x104
    FPU_F12 = FPU_F20;                                          // 0x00617230: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00617234: jal 0x617370
    a2 = 0;                                                     // 0x00617238: move $a2, $zero
    goto label_0x61735c;                                        // 0x0061723c: b 0x61735c
    /* nop */                                                   // 0x00617240: nop 
label_0x617244:
    a1 = s0;                                                    // 0x00617244: move $a1, $s0
    a2 = 0x30;                                                  // 0x00617248: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x0061724c: jal 0x57d7b0
    a3 = 2;                                                     // 0x00617250: addiu $a3, $zero, 2
    a0 = 0x58;                                                  // 0x00617254: addiu $a0, $zero, 0x58
    a1 = s0;                                                    // 0x00617258: move $a1, $s0
    a2 = 0;                                                     // 0x0061725c: move $a2, $zero
    a3 = 2;                                                     // 0x00617260: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617264: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617268: mov.s $f12, $f20
    a0 = 0x70;                                                  // 0x0061726c: addiu $a0, $zero, 0x70
    a1 = s0;                                                    // 0x00617270: move $a1, $s0
    a2 = 0;                                                     // 0x00617274: move $a2, $zero
    a3 = 2;                                                     // 0x00617278: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x0061727c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617280: mov.s $f12, $f20
    a0 = 0x96;                                                  // 0x00617284: addiu $a0, $zero, 0x96
    a1 = s0;                                                    // 0x00617288: move $a1, $s0
    a2 = 0;                                                     // 0x0061728c: move $a2, $zero
    a3 = 2;                                                     // 0x00617290: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x00617294: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617298: mov.s $f12, $f20
    a0 = 0xa6;                                                  // 0x0061729c: addiu $a0, $zero, 0xa6
    a1 = s0;                                                    // 0x006172a0: move $a1, $s0
    a2 = 0;                                                     // 0x006172a4: move $a2, $zero
    a3 = 2;                                                     // 0x006172a8: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006172ac: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006172b0: mov.s $f12, $f20
    a1 = s0;                                                    // 0x006172b4: move $a1, $s0
    a0 = 0xb4;                                                  // 0x006172b8: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x006172bc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x006172c0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006172c4: jal 0x57d7b0
    a3 = 2;                                                     // 0x006172c8: addiu $a3, $zero, 2
    goto label_0x61735c;                                        // 0x006172cc: b 0x61735c
    /* nop */                                                   // 0x006172d0: nop 
label_0x6172d4:
    a1 = s0;                                                    // 0x006172d4: move $a1, $s0
    a2 = 0x32;                                                  // 0x006172d8: addiu $a2, $zero, 0x32
    func_0057d7b0();  // 57d7b0                                 // 0x006172dc: jal 0x57d7b0
    a3 = 0;                                                     // 0x006172e0: move $a3, $zero
    a0 = 0x9e;                                                  // 0x006172e4: addiu $a0, $zero, 0x9e
    a1 = s0;                                                    // 0x006172e8: move $a1, $s0
    a2 = 4;                                                     // 0x006172ec: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006172f0: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x006172f4: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006172f8: mov.s $f12, $f20
    a0 = 0xb4;                                                  // 0x006172fc: addiu $a0, $zero, 0xb4
    a1 = s0;                                                    // 0x00617300: move $a1, $s0
    a2 = 4;                                                     // 0x00617304: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x00617308: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x0061730c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x00617310: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00617314: move $a1, $s0
    a0 = 0x9e;                                                  // 0x00617318: addiu $a0, $zero, 0x9e
    FPU_F12 = FPU_F20;                                          // 0x0061731c: mov.s $f12, $f20
    func_00617370();  // 617370                                 // 0x00617320: jal 0x617370
    a2 = 2;                                                     // 0x00617324: addiu $a2, $zero, 2
    goto label_0x61735c;                                        // 0x00617328: b 0x61735c
    /* nop */                                                   // 0x0061732c: nop 
label_0x617330:
    a0 = 0x32;                                                  // 0x00617330: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x00617334: move $a1, $s0
    a2 = 0x35;                                                  // 0x00617338: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x0061733c: jal 0x57d7b0
    a3 = 3;                                                     // 0x00617340: addiu $a3, $zero, 3
    a1 = s0;                                                    // 0x00617344: move $a1, $s0
    a0 = 0x8a;                                                  // 0x00617348: addiu $a0, $zero, 0x8a
    FPU_F12 = FPU_F20;                                          // 0x0061734c: mov.s $f12, $f20
    a2 = 0x35;                                                  // 0x00617350: addiu $a2, $zero, 0x35
    func_0057d7b0();  // 57d7b0                                 // 0x00617354: jal 0x57d7b0
    a3 = 3;                                                     // 0x00617358: addiu $a3, $zero, 3
label_0x61735c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0061735c: ld $ra, 0x20($sp)
label_0x617360:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00617360: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00617364: lq $s0, 0x10($sp)
    return;                                                     // 0x00617368: jr $ra
    sp = sp + 0x30;                                             // 0x0061736c: addiu $sp, $sp, 0x30
}