void func_006f4b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f4b70: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006f4b74: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f4b78: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006f4b7c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006f4b80: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006f4b84: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006f4b88: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f4b8c: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6f4c48;                          // 0x006f4b90: beq $v1, $a1, 0x6f4c48
    s0 = a0;                                                    // 0x006f4b94: move $s0, $a0
    if (v1 == 0) goto label_0x6f4ba8;                           // 0x006f4b98: beqz $v1, 0x6f4ba8
    /* nop */                                                   // 0x006f4b9c: nop 
    goto label_0x6f4ce8;                                        // 0x006f4ba0: b 0x6f4ce8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f4ba4: ld $ra, 0x10($sp)
label_0x6f4ba8:
    v0 = v1 + 1;                                                // 0x006f4ba8: addiu $v0, $v1, 1
    a1 = 7;                                                     // 0x006f4bac: addiu $a1, $zero, 7
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f4bb0: sb $v0, 0xa($s0)
    v1 = 0x14;                                                  // 0x006f4bb4: addiu $v1, $zero, 0x14
    v0 = 0x41a0 << 16;                                          // 0x006f4bb8: lui $v0, 0x41a0
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x006f4bbc: sh $v1, 0xcd4($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4bc0: mtc1 $v0, $f12
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x006f4bc4: lwc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006f4bc8: lh $v0, 0xcd4($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4bcc: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f4bd0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006f4bd4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006f4bd8: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x006f4bdc: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006f4be0: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x006f4be4: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4be8: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f4bec: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006f4bf0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006f4bf4: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x006f4bf8: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006f4bfc: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x006f4c00: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f4c04: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f4c08: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006f4c0c: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006f4c10: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x006f4c14: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006f4c18: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x006f4c1c: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006f4c20: div $zero, $v0, $v1
    /* nop */                                                   // 0x006f4c24: nop 
    /* nop */                                                   // 0x006f4c28: nop 
    v0 = lo;                                                    // 0x006f4c2c: mflo $v0
    func_006f7500();  // 6f7500                                 // 0x006f4c30: jal 0x6f7500
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006f4c34: sh $v0, 0xcd8($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f4c38: jal 0x55efb0
    a0 = s0;                                                    // 0x006f4c3c: move $a0, $s0
    goto label_0x6f4ce4;                                        // 0x006f4c40: b 0x6f4ce4
    /* nop */                                                   // 0x006f4c44: nop 
label_0x6f4c48:
    v0 = 0x3f80 << 16;                                          // 0x006f4c48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4c4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f4c50: jal 0x55eb00
    /* nop */                                                   // 0x006f4c54: nop 
    a0 = s0 + 0x38;                                             // 0x006f4c58: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x006f4c5c: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x006f4c60: jal 0x3434f0
    a2 = a0;                                                    // 0x006f4c64: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006f4c68: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x006f4c6c: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x006f4c70: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006f4c74: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006f4c78: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x006f4c7c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x006f4c80: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f4c84: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f4c88: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f4ce4;                            // 0x006f4c8c: bgtz $v1, 0x6f4ce4
    /* nop */                                                   // 0x006f4c90: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006f4c94: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006f4c98: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006f4c9c: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006f4ca0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006f4ca4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006f4ca8: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006f4cac: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006f4cb0: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x006f4cb4: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f4cb8: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x006f4cbc: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006f4cc0: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x006f4cc4: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f4cc8: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x006f4ccc: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006f4cd0: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x006f4cd4: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006f4cd8: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x006f4cdc: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f4ce0: sh $v1, 0xe($s0)
label_0x6f4ce4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f4ce4: ld $ra, 0x10($sp)
label_0x6f4ce8:
    s0 = *(vec128_t*)(sp);                                      // 0x006f4ce8: lq $s0, 0($sp)
    return;                                                     // 0x006f4cec: jr $ra
    sp = sp + 0x20;                                             // 0x006f4cf0: addiu $sp, $sp, 0x20
}