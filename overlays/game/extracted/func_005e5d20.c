void func_005e5d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5d20: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005e5d24: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5d28: sd $ra, 0x10($sp)
    v1 = 5;                                                     // 0x005e5d2c: addiu $v1, $zero, 5
    *(vec128_t*)(sp) = s0;                                      // 0x005e5d30: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e5d34: sb $a1, 1($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e5d38: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005e5d3c: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5d40: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e5e1c;                          // 0x005e5d44: beq $v1, $a1, 0x5e5e1c
    s0 = a0;                                                    // 0x005e5d48: move $s0, $a0
    if (v1 == 0) goto label_0x5e5d5c;                           // 0x005e5d4c: beqz $v1, 0x5e5d5c
    /* nop */                                                   // 0x005e5d50: nop 
    goto label_0x5e5ebc;                                        // 0x005e5d54: b 0x5e5ebc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5d58: ld $ra, 0x10($sp)
label_0x5e5d5c:
    v1 = v1 + 1;                                                // 0x005e5d5c: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005e5d60: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e5d64: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005e5d68: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e5d6c: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005e5d70: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e5d74: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e5d78: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e5d7c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e5d80: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005e5d84: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e5d88: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005e5d8c: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e5d90: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e5d94: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e5d98: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e5d9c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005e5da0: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e5da4: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005e5da8: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005e5dac: mtc1 $v0, $f1
    /* nop */                                                   // 0x005e5db0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005e5db4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005e5db8: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005e5dbc: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e5dc0: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005e5dc4: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005e5dc8: div $zero, $v0, $v1
    /* nop */                                                   // 0x005e5dcc: nop 
    /* nop */                                                   // 0x005e5dd0: nop 
    v0 = lo;                                                    // 0x005e5dd4: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005e5dd8: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x005e5ddc: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x5e5e04;                           // 0x005e5de0: beqz $v0, 0x5e5e04
    a2 = 0;                                                     // 0x005e5de4: move $a2, $zero
    a1 = 2;                                                     // 0x005e5de8: addiu $a1, $zero, 2
    func_005e94f0();  // 5e94f0                                 // 0x005e5dec: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e5df0: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e5df4: jal 0x55efb0
    a0 = s0;                                                    // 0x005e5df8: move $a0, $s0
    goto label_0x5e5eb8;                                        // 0x005e5dfc: b 0x5e5eb8
    /* nop */                                                   // 0x005e5e00: nop 
label_0x5e5e04:
    func_005e94f0();  // 5e94f0                                 // 0x005e5e04: jal 0x5e94f0
    /* nop */                                                   // 0x005e5e08: nop 
    func_0055efb0();  // 55efb0                                 // 0x005e5e0c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e5e10: move $a0, $s0
    goto label_0x5e5eb8;                                        // 0x005e5e14: b 0x5e5eb8
    /* nop */                                                   // 0x005e5e18: nop 
label_0x5e5e1c:
    v0 = 0x3f80 << 16;                                          // 0x005e5e1c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e5e20: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e5e24: jal 0x55eb00
    /* nop */                                                   // 0x005e5e28: nop 
    a0 = s0 + 0x38;                                             // 0x005e5e2c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005e5e30: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005e5e34: jal 0x3434f0
    a2 = a0;                                                    // 0x005e5e38: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005e5e3c: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005e5e40: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005e5e44: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005e5e48: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005e5e4c: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005e5e50: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005e5e54: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005e5e58: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005e5e5c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5e5eb8;                            // 0x005e5e60: bgtz $v1, 0x5e5eb8
    /* nop */                                                   // 0x005e5e64: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005e5e68: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005e5e6c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005e5e70: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005e5e74: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005e5e78: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e5e7c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005e5e80: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005e5e84: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005e5e88: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005e5e8c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005e5e90: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005e5e94: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005e5e98: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e5e9c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005e5ea0: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005e5ea4: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005e5ea8: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e5eac: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005e5eb0: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e5eb4: sh $v1, 0xe($s0)
label_0x5e5eb8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5eb8: ld $ra, 0x10($sp)
label_0x5e5ebc:
    s0 = *(vec128_t*)(sp);                                      // 0x005e5ebc: lq $s0, 0($sp)
    return;                                                     // 0x005e5ec0: jr $ra
    sp = sp + 0x20;                                             // 0x005e5ec4: addiu $sp, $sp, 0x20
}