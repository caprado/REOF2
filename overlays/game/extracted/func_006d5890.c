void func_006d5890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d5890: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x006d5894: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d5898: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x006d589c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006d58a0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006d58a4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x006d58a8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d58ac: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x6d59fc;                          // 0x006d58b0: beq $v1, $a1, 0x6d59fc
    s0 = a0;                                                    // 0x006d58b4: move $s0, $a0
    if (v1 == 0) goto label_0x6d58c8;                           // 0x006d58b8: beqz $v1, 0x6d58c8
    /* nop */                                                   // 0x006d58bc: nop 
    goto label_0x6d5a9c;                                        // 0x006d58c0: b 0x6d5a9c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d58c4: ld $ra, 0x10($sp)
label_0x6d58c8:
    v1 = v1 + 1;                                                // 0x006d58c8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x006d58cc: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d58d0: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x006d58d4: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006d58d8: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x006d58dc: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d58e0: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d58e4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d58e8: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d58ec: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x006d58f0: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006d58f4: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x006d58f8: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d58fc: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d5900: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d5904: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d5908: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x006d590c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x006d5910: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x006d5914: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006d5918: mtc1 $v0, $f1
    /* nop */                                                   // 0x006d591c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006d5920: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006d5924: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x006d5928: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006d592c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x006d5930: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x006d5934: div $zero, $v0, $v1
    /* nop */                                                   // 0x006d5938: nop 
    /* nop */                                                   // 0x006d593c: nop 
    v0 = lo;                                                    // 0x006d5940: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x006d5944: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x006d5948: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x6d59a8;                           // 0x006d594c: beqz $v0, 0x6d59a8
    /* nop */                                                   // 0x006d5950: nop 
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006d5954: lhu $v0, 0xbd2($s0)
    if (v0 == 0) goto label_0x6d5980;                           // 0x006d5958: beqz $v0, 0x6d5980
    v0 = 0x4120 << 16;                                          // 0x006d595c: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x006d5960: lui $v0, 0x4120
    a1 = 4;                                                     // 0x006d5964: addiu $a1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d5968: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d596c: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006d5970: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006d5974: move $a2, $zero
    goto label_0x6d5998;                                        // 0x006d5978: b 0x6d5998
    a0 = s0;                                                    // 0x006d597c: move $a0, $s0
label_0x6d5980:
    a1 = 4;                                                     // 0x006d5980: addiu $a1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d5984: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d5988: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d598c: jal 0x6d4870
    a2 = 0;                                                     // 0x006d5990: move $a2, $zero
    a0 = s0;                                                    // 0x006d5994: move $a0, $s0
label_0x6d5998:
    func_0055efb0();  // 55efb0                                 // 0x006d5998: jal 0x55efb0
    /* nop */                                                   // 0x006d599c: nop 
    goto label_0x6d5a98;                                        // 0x006d59a0: b 0x6d5a98
    /* nop */                                                   // 0x006d59a4: nop 
label_0x6d59a8:
    v0 = *(uint16_t*)((s0) + 0xbd2);                            // 0x006d59a8: lhu $v0, 0xbd2($s0)
    if (v0 == 0) goto label_0x6d59d4;                           // 0x006d59ac: beqz $v0, 0x6d59d4
    v0 = 0x4120 << 16;                                          // 0x006d59b0: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x006d59b4: lui $v0, 0x4120
    a1 = 3;                                                     // 0x006d59b8: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d59bc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d59c0: mtc1 $v0, $f13
    func_006ddbe0();  // 6ddbe0                                 // 0x006d59c4: jal 0x6ddbe0
    a2 = 0;                                                     // 0x006d59c8: move $a2, $zero
    goto label_0x6d59ec;                                        // 0x006d59cc: b 0x6d59ec
    a0 = s0;                                                    // 0x006d59d0: move $a0, $s0
label_0x6d59d4:
    a1 = 3;                                                     // 0x006d59d4: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d59d8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d59dc: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d59e0: jal 0x6d4870
    a2 = 0;                                                     // 0x006d59e4: move $a2, $zero
    a0 = s0;                                                    // 0x006d59e8: move $a0, $s0
label_0x6d59ec:
    func_0055efb0();  // 55efb0                                 // 0x006d59ec: jal 0x55efb0
    /* nop */                                                   // 0x006d59f0: nop 
    goto label_0x6d5a98;                                        // 0x006d59f4: b 0x6d5a98
    /* nop */                                                   // 0x006d59f8: nop 
label_0x6d59fc:
    v0 = 0x3f80 << 16;                                          // 0x006d59fc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d5a00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d5a04: jal 0x55eb00
    /* nop */                                                   // 0x006d5a08: nop 
    a0 = s0 + 0x38;                                             // 0x006d5a0c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x006d5a10: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x006d5a14: jal 0x3434f0
    a2 = a0;                                                    // 0x006d5a18: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x006d5a1c: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x006d5a20: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x006d5a24: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d5a28: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x006d5a2c: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x006d5a30: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x006d5a34: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d5a38: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d5a3c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d5a98;                            // 0x006d5a40: bgtz $v1, 0x6d5a98
    /* nop */                                                   // 0x006d5a44: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x006d5a48: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x006d5a4c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x006d5a50: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x006d5a54: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x006d5a58: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006d5a5c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x006d5a60: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006d5a64: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x006d5a68: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006d5a6c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x006d5a70: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x006d5a74: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x006d5a78: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d5a7c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x006d5a80: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x006d5a84: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x006d5a88: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x006d5a8c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x006d5a90: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d5a94: sh $v1, 0xe($s0)
label_0x6d5a98:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d5a98: ld $ra, 0x10($sp)
label_0x6d5a9c:
    s0 = *(vec128_t*)(sp);                                      // 0x006d5a9c: lq $s0, 0($sp)
    return;                                                     // 0x006d5aa0: jr $ra
    sp = sp + 0x20;                                             // 0x006d5aa4: addiu $sp, $sp, 0x20
}