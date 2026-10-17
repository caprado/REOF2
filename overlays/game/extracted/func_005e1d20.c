void func_005e1d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e1d20: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e1d24: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e1d28: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005e1d2c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e1d30: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e1d34: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005e1d38: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e1d3c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e1e14;                          // 0x005e1d40: beq $v1, $a1, 0x5e1e14
    s0 = a0;                                                    // 0x005e1d44: move $s0, $a0
    if (v1 == 0) goto label_0x5e1d58;                           // 0x005e1d48: beqz $v1, 0x5e1d58
    /* nop */                                                   // 0x005e1d4c: nop 
    goto label_0x5e1eb4;                                        // 0x005e1d50: b 0x5e1eb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1d54: ld $ra, 0x10($sp)
label_0x5e1d58:
    v1 = v1 + 1;                                                // 0x005e1d58: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005e1d5c: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e1d60: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005e1d64: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e1d68: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005e1d6c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e1d70: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e1d74: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e1d78: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e1d7c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005e1d80: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e1d84: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005e1d88: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e1d8c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e1d90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e1d94: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e1d98: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005e1d9c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e1da0: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005e1da4: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e1da8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e1dac: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e1db0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e1db4: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005e1db8: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e1dbc: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005e1dc0: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005e1dc4: div $zero, $v0, $v1
    /* nop */                                                   // 0x005e1dc8: nop 
    /* nop */                                                   // 0x005e1dcc: nop 
    v0 = lo;                                                    // 0x005e1dd0: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005e1dd4: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x005e1dd8: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x5e1dfc;                           // 0x005e1ddc: beqz $v0, 0x5e1dfc
    a1 = 3;                                                     // 0x005e1de0: addiu $a1, $zero, 3
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1de4: jal 0x5e3fc0
    a1 = 4;                                                     // 0x005e1de8: addiu $a1, $zero, 4
    func_0055efb0();  // 55efb0                                 // 0x005e1dec: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1df0: move $a0, $s0
    goto label_0x5e1eb0;                                        // 0x005e1df4: b 0x5e1eb0
    /* nop */                                                   // 0x005e1df8: nop 
label_0x5e1dfc:
    func_005e3fc0();  // 5e3fc0                                 // 0x005e1dfc: jal 0x5e3fc0
    /* nop */                                                   // 0x005e1e00: nop 
    func_0055efb0();  // 55efb0                                 // 0x005e1e04: jal 0x55efb0
    a0 = s0;                                                    // 0x005e1e08: move $a0, $s0
    goto label_0x5e1eb0;                                        // 0x005e1e0c: b 0x5e1eb0
    /* nop */                                                   // 0x005e1e10: nop 
label_0x5e1e14:
    v0 = 0x3f80 << 16;                                          // 0x005e1e14: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e1e18: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e1e1c: jal 0x55eb00
    /* nop */                                                   // 0x005e1e20: nop 
    a0 = s0 + 0x38;                                             // 0x005e1e24: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005e1e28: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005e1e2c: jal 0x3434f0
    a2 = a0;                                                    // 0x005e1e30: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005e1e34: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005e1e38: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005e1e3c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005e1e40: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e1e44: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005e1e48: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005e1e4c: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e1e50: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e1e54: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e1eb0;                            // 0x005e1e58: bgtz $v1, 0x5e1eb0
    /* nop */                                                   // 0x005e1e5c: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005e1e60: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005e1e64: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005e1e68: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005e1e6c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005e1e70: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e1e74: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005e1e78: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005e1e7c: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005e1e80: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005e1e84: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005e1e88: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005e1e8c: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005e1e90: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e1e94: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005e1e98: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005e1e9c: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005e1ea0: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e1ea4: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005e1ea8: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e1eac: sh $v1, 0xe($s0)
label_0x5e1eb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e1eb0: ld $ra, 0x10($sp)
label_0x5e1eb4:
    s0 = *(vec128_t*)(sp);                                      // 0x005e1eb4: lq $s0, 0($sp)
    return;                                                     // 0x005e1eb8: jr $ra
    sp = sp + 0x20;                                             // 0x005e1ebc: addiu $sp, $sp, 0x20
}