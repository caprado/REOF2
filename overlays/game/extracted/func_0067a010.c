void func_0067a010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0067a010: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x0067a014: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0067a018: sd $ra, 0x20($sp)
    v0 = 0x00726aa0;  // v0 + 0x6aa0                            // 0x0067a01c: addiu $v0, $v0, 0x6aa0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067a020: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0067a024: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0067a028: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0067a02c: move $s1, $a0
    v1 = g_00726aa0;  // Global at 0x00726aa0                   // 0x0067a030: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x0067a034: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0067a038: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x0067a03c: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x0067a040: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067a044: mtc1 $v0, $f0
    /* nop */                                                   // 0x0067a048: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x0067a04c: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x0067a050: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x0067a054: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0067a058: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x0067a05c: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0067a060: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0067a064: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0067a068: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0067a06c: nop 
    /* nop */                                                   // 0x0067a070: nop 
    func_00191970();  // 191970                                 // 0x0067a074: jal 0x191970
    /* nop */                                                   // 0x0067a078: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x0067a07c: lwc1 $f1, 0x38($s0)
    a1 = 5;                                                     // 0x0067a080: addiu $a1, $zero, 5
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0067a084: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a088: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x0067a08c: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0067a090: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0067a094: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0067a098: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x0067a09c: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0067a0a0: lbu $v1, 0xb36($s1)
    if (v1 != a1) goto label_0x67a0cc;                          // 0x0067a0a4: bne $v1, $a1, 0x67a0cc
    a0 = 3;                                                     // 0x0067a0a8: addiu $a0, $zero, 3
    v1 = 0x8a;                                                  // 0x0067a0ac: addiu $v1, $zero, 0x8a
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0067a0b0: sb $a0, 8($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x0067a0b4: sb $a1, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0067a0b8: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0067a0bc: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x0067a0c0: sh $v1, 0x10($s1)
    goto label_0x67a1e0;                                        // 0x0067a0c4: b 0x67a1e0
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x0067a0c8: sh $zero, 0xe($s1)
label_0x67a0cc:
    v0 = 3;                                                     // 0x0067a0cc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x67a118;                          // 0x0067a0d0: bne $v1, $v0, 0x67a118
    v0 = 4;                                                     // 0x0067a0d4: addiu $v0, $zero, 4
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x0067a0d8: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x0067a0dc: move $a0, $s1
    a1 = 0x28;                                                  // 0x0067a0e0: addiu $a1, $zero, 0x28
    a2 = 0;                                                     // 0x0067a0e4: move $a2, $zero
    v0 = v0 + 1;                                                // 0x0067a0e8: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x0067a0ec: jal 0x686670
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a0f0: sb $v0, 0xa($s1)
    a1 = s0;                                                    // 0x0067a0f4: move $a1, $s0
    func_0057e520();  // 57e520                                 // 0x0067a0f8: jal 0x57e520
    a0 = s1;                                                    // 0x0067a0fc: move $a0, $s1
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0067a100: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0067a104: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0067a108: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x0067a10c: addu $v1, $v1, $a0
    goto label_0x67a1e0;                                        // 0x0067a110: b 0x67a1e0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0067a114: sh $v1, 0x92($s1)
label_0x67a118:
    if (v1 == v0) goto label_0x67a12c;                          // 0x0067a118: beq $v1, $v0, 0x67a12c
    /* nop */                                                   // 0x0067a11c: nop 
    v0 = 6;                                                     // 0x0067a120: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x67a14c;                          // 0x0067a124: bne $v1, $v0, 0x67a14c
    v0 = 0x3f80 << 16;                                          // 0x0067a128: lui $v0, 0x3f80
label_0x67a12c:
    v0 = 6;                                                     // 0x0067a12c: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x0067a130: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0067a134: sb $v0, 0xa($s1)
    a1 = 0x20;                                                  // 0x0067a138: addiu $a1, $zero, 0x20
    func_00686670();  // 686670                                 // 0x0067a13c: jal 0x686670
    a2 = 0;                                                     // 0x0067a140: move $a2, $zero
    goto label_0x67a1e4;                                        // 0x0067a144: b 0x67a1e4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a148: ld $ra, 0x20($sp)
label_0x67a14c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067a14c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067a150: jal 0x55eb00
    a0 = s1;                                                    // 0x0067a154: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0067a158: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0067a15c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067a160: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67a1e0;                          // 0x0067a164: bne $a0, $v1, 0x67a1e0
    /* nop */                                                   // 0x0067a168: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0067a16c: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x0067a170: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x0067a174: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067a178: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067a17c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x67a1ac;                           // 0x0067a180: bgez $v0, 0x67a1ac
    v1 = 6;                                                     // 0x0067a184: addiu $v1, $zero, 6
    v0 = 0x63;                                                  // 0x0067a188: addiu $v0, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0067a18c: sb $v1, 0xa($s1)
    a0 = s1;                                                    // 0x0067a190: move $a0, $s1
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0067a194: sb $v0, 0xb36($s0)
    a1 = 0x20;                                                  // 0x0067a198: addiu $a1, $zero, 0x20
    func_00686670();  // 686670                                 // 0x0067a19c: jal 0x686670
    a2 = 0;                                                     // 0x0067a1a0: move $a2, $zero
    goto label_0x67a1e0;                                        // 0x0067a1a4: b 0x67a1e0
    /* nop */                                                   // 0x0067a1a8: nop 
label_0x67a1ac:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x0067a1ac: lh $v0, 0xe($s1)
    v0 = v0 & 1;                                                // 0x0067a1b0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x67a1d4;                           // 0x0067a1b4: beqz $v0, 0x67a1d4
    a0 = s1;                                                    // 0x0067a1b8: move $a0, $s1
    a0 = s1;                                                    // 0x0067a1bc: move $a0, $s1
    a1 = 0x1e;                                                  // 0x0067a1c0: addiu $a1, $zero, 0x1e
    func_00686670();  // 686670                                 // 0x0067a1c4: jal 0x686670
    a2 = 0;                                                     // 0x0067a1c8: move $a2, $zero
    goto label_0x67a1e0;                                        // 0x0067a1cc: b 0x67a1e0
    /* nop */                                                   // 0x0067a1d0: nop 
label_0x67a1d4:
    a1 = 0x1f;                                                  // 0x0067a1d4: addiu $a1, $zero, 0x1f
    func_00686670();  // 686670                                 // 0x0067a1d8: jal 0x686670
    a2 = 0;                                                     // 0x0067a1dc: move $a2, $zero
label_0x67a1e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067a1e0: ld $ra, 0x20($sp)
label_0x67a1e4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067a1e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a1e8: lq $s0, 0($sp)
    return;                                                     // 0x0067a1ec: jr $ra
    sp = sp + 0x40;                                             // 0x0067a1f0: addiu $sp, $sp, 0x40
}