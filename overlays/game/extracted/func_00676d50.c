void func_00676d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676d50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676d54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00676d58: sq $s0, 0($sp)
    func_00687ad0();  // 687ad0                                 // 0x00676d5c: jal 0x687ad0
    s0 = a0;                                                    // 0x00676d60: move $s0, $a0
    if (v0 != 0) goto label_0x676eb4;                           // 0x00676d64: bnez $v0, 0x676eb4
    /* nop */                                                   // 0x00676d68: nop 
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00676d6c: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00676d70: lui $v0, 0x73
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x00676d74: addiu $v0, $v0, 0x5194
    a0 = s0;                                                    // 0x00676d78: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xc5c);  // Load float            // 0x00676d7c: lwc1 $f1, 0xc5c($s0)
    v1 = a1 << 1;                                               // 0x00676d80: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00676d84: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00676d88: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00676d8c: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00676d90: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00676d94: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00676d98: mul.s $f12, $f1, $f0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00676d9c: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00676da0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00676da4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x676de4;                          // 0x00676da8: bne $a0, $v1, 0x676de4
    /* nop */                                                   // 0x00676dac: nop 
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x00676db0: lh $a0, 0xe($s0)
    v1 = 3;                                                     // 0x00676db4: addiu $v1, $zero, 3
    a0 = a0 + -1;                                               // 0x00676db8: addiu $a0, $a0, -1
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x00676dbc: sh $a0, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x00676dc0: lh $a0, 0x520($s0)
    if (a0 != v1) goto label_0x676de4;                          // 0x00676dc4: bne $a0, $v1, 0x676de4
    /* nop */                                                   // 0x00676dc8: nop 
    a1 = *(int16_t*)((s0) + 0xc);                               // 0x00676dcc: lh $a1, 0xc($s0)
    a0 = s0;                                                    // 0x00676dd0: move $a0, $s0
    func_00686670();  // 686670                                 // 0x00676dd4: jal 0x686670
    a2 = 0;                                                     // 0x00676dd8: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00676ddc: jal 0x55efb0
    a0 = s0;                                                    // 0x00676de0: move $a0, $s0
label_0x676de4:
    v1 = *(uint8_t*)((s0) + 0xc57);                             // 0x00676de4: lbu $v1, 0xc57($s0)
    if (v1 == 0) goto label_0x676e1c;                           // 0x00676de8: beqz $v1, 0x676e1c
    v1 = 0x424c << 16;                                          // 0x00676dec: lui $v1, 0x424c
    FPU_F3 = *(float*)((s0) + 0xc60);  // Load float            // 0x00676df0: lwc1 $f3, 0xc60($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00676df4: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00676df8: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00676dfc: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00676e00: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00676e04: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00676e08: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00676e0c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00676e10: madd.s $f12, $f0, $f0
    goto label_0x676e24;                                        // 0x00676e14: b 0x676e24
    v1 = *(int32_t*)((s0) + 0xca8);                             // 0x00676e18: lw $v1, 0xca8($s0)
label_0x676e1c:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00676e1c: mtc1 $v1, $f0
    v1 = *(int32_t*)((s0) + 0xca8);                             // 0x00676e20: lw $v1, 0xca8($s0)
label_0x676e24:
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x00676e24: lh $a0, 0xbf4($s0)
    v1 = (unsigned)v1 >> 1;                                     // 0x00676e28: srl $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x00676e2c: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00676e30: dsra32 $a1, $a1, 0x10
    v1 = -a1;                                                   // 0x00676e34: negu $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00676e38: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x676e68;                           // 0x00676e3c: bnez $v1, 0x676e68
    at = (a1 < a0) ? 1 : 0;                                     // 0x00676e40: slt $at, $a1, $a0
    if (at != 0) goto label_0x676e68;                           // 0x00676e44: bnez $at, 0x676e68
    /* nop */                                                   // 0x00676e48: nop 
    FPU_F2 = *(float*)((s0) + 0xbec);  // Load float            // 0x00676e4c: lwc1 $f2, 0xbec($s0)
    v1 = 0x42c8 << 16;                                          // 0x00676e50: lui $v1, 0x42c8
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00676e54: mtc1 $v1, $f1
    /* nop */                                                   // 0x00676e58: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x00676e5c: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x676e88;                          // 0x00676e60: bc1t 0x676e88
    /* nop */                                                   // 0x00676e64: nop 
label_0x676e68:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00676e68: lh $v1, 0xe($s0)
    if (v1 <= 0) goto label_0x676e88;                           // 0x00676e6c: blez $v1, 0x676e88
    v1 = 0x4248 << 16;                                          // 0x00676e70: lui $v1, 0x4248
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00676e74: mtc1 $v1, $f1
    /* nop */                                                   // 0x00676e78: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00676e7c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x676e98;                         // 0x00676e80: bc1f 0x676e98
    /* nop */                                                   // 0x00676e84: nop 
label_0x676e88:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00676e88: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00676e8c: addiu $v1, $v1, 1
    goto label_0x676eb4;                                        // 0x00676e90: b 0x676eb4
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00676e94: sb $v1, 0xa($s0)
label_0x676e98:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00676e98: lw $v1, 0xcb0($s0)
    v1 = v1 & 0x800;                                            // 0x00676e9c: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x676eb4;                           // 0x00676ea0: bnez $v1, 0x676eb4
    /* nop */                                                   // 0x00676ea4: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00676ea8: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00676eac: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00676eb0: sb $v1, 0xa($s0)
label_0x676eb4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676eb4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676eb8: lq $s0, 0($sp)
    return;                                                     // 0x00676ebc: jr $ra
    sp = sp + 0x20;                                             // 0x00676ec0: addiu $sp, $sp, 0x20
}