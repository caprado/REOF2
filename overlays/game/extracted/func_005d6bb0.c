void func_005d6bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6bb0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005d6bb4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6bb8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x005d6bbc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005d6bc0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005d6bc4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x005d6bc8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6bcc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5d6c84;                          // 0x005d6bd0: beq $v1, $a1, 0x5d6c84
    s0 = a0;                                                    // 0x005d6bd4: move $s0, $a0
    if (v1 == 0) goto label_0x5d6be8;                           // 0x005d6bd8: beqz $v1, 0x5d6be8
    /* nop */                                                   // 0x005d6bdc: nop 
    goto label_0x5d6d24;                                        // 0x005d6be0: b 0x5d6d24
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6be4: ld $ra, 0x10($sp)
label_0x5d6be8:
    v1 = v1 + 1;                                                // 0x005d6be8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x005d6bec: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d6bf0: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6bf4: mtc1 $zero, $f12
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x005d6bf8: sh $v0, 0xcd4($s0)
    a1 = 3;                                                     // 0x005d6bfc: addiu $a1, $zero, 3
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005d6c00: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x005d6c04: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005d6c08: mtc1 $v0, $f1
    /* nop */                                                   // 0x005d6c0c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005d6c10: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005d6c14: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x005d6c18: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005d6c1c: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x005d6c20: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005d6c24: mtc1 $v0, $f1
    /* nop */                                                   // 0x005d6c28: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005d6c2c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005d6c30: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x005d6c34: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x005d6c38: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x005d6c3c: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005d6c40: mtc1 $v0, $f1
    /* nop */                                                   // 0x005d6c44: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005d6c48: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x005d6c4c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x005d6c50: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005d6c54: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x005d6c58: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x005d6c5c: div $zero, $v0, $v1
    /* nop */                                                   // 0x005d6c60: nop 
    /* nop */                                                   // 0x005d6c64: nop 
    v0 = lo;                                                    // 0x005d6c68: mflo $v0
    func_005d9db0();  // 5d9db0                                 // 0x005d6c6c: jal 0x5d9db0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x005d6c70: sh $v0, 0xcd8($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d6c74: jal 0x55efb0
    a0 = s0;                                                    // 0x005d6c78: move $a0, $s0
    goto label_0x5d6d20;                                        // 0x005d6c7c: b 0x5d6d20
    /* nop */                                                   // 0x005d6c80: nop 
label_0x5d6c84:
    v0 = 0x3f80 << 16;                                          // 0x005d6c84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d6c88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6c8c: jal 0x55eb00
    /* nop */                                                   // 0x005d6c90: nop 
    a0 = s0 + 0x38;                                             // 0x005d6c94: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x005d6c98: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x005d6c9c: jal 0x3434f0
    a2 = a0;                                                    // 0x005d6ca0: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x005d6ca4: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x005d6ca8: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x005d6cac: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005d6cb0: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x005d6cb4: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x005d6cb8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x005d6cbc: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d6cc0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d6cc4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x5d6d20;                            // 0x005d6cc8: bgtz $v1, 0x5d6d20
    /* nop */                                                   // 0x005d6ccc: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x005d6cd0: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x005d6cd4: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x005d6cd8: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005d6cdc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005d6ce0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005d6ce4: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x005d6ce8: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005d6cec: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x005d6cf0: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d6cf4: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x005d6cf8: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005d6cfc: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x005d6d00: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005d6d04: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x005d6d08: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005d6d0c: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x005d6d10: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d6d14: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x005d6d18: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d6d1c: sh $v1, 0xe($s0)
label_0x5d6d20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6d20: ld $ra, 0x10($sp)
label_0x5d6d24:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6d24: lq $s0, 0($sp)
    return;                                                     // 0x005d6d28: jr $ra
    sp = sp + 0x20;                                             // 0x005d6d2c: addiu $sp, $sp, 0x20
}