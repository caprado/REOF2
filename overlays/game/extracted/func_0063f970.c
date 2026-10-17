void func_0063f970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063f970: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063f974: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063f978: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x0063f97c: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x63fb84;                           // 0x0063f980: beqz $v1, 0x63fb84
    s0 = a0;                                                    // 0x0063f984: move $s0, $a0
    v1 = -1;                                                    // 0x0063f988: addiu $v1, $zero, -1
    v0 = 0x76 << 16;                                            // 0x0063f98c: lui $v0, 0x76
    *(uint32_t*)((s0) + 0xd30) = v1;                            // 0x0063f990: sw $v1, 0xd30($s0)
    v0 = 0x00758b40;  // v0 + -0x74c0                           // 0x0063f994: addiu $v0, $v0, -0x74c0
    *(uint32_t*)((s0) + 0xd2c) = v1;                            // 0x0063f998: sw $v1, 0xd2c($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f99c: lbu $v1, 0xbb0($s0)
    v1 = v1 << 2;                                               // 0x0063f9a0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063f9a4: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0063f9a8: lwc1 $f0, 0($v0)
    func_001afb40();  // 1afb40                                 // 0x0063f9ac: jal 0x1afb40
    *(float*)((s0) + 0xbd4) = FPU_F0;  // Store float           // 0x0063f9b0: swc1 $f0, 0xbd4($s0)
    v1 = 1;                                                     // 0x0063f9b4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63fa68;                          // 0x0063f9b8: bne $v0, $v1, 0x63fa68
    /* nop */                                                   // 0x0063f9bc: nop 
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0063f9c0: lbu $v1, 0xbb0($s0)
    v0 = 0x73 << 16;                                            // 0x0063f9c4: lui $v0, 0x73
    v0 = 0x00728500;  // v0 + -0x7b00                           // 0x0063f9c8: addiu $v0, $v0, -0x7b00
    v1 = v1 << 2;                                               // 0x0063f9cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063f9d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063f9d4: lw $v0, 0($v0)
    if (v0 < 0) goto label_0x63f9ec;                            // 0x0063f9d8: bltz $v0, 0x63f9ec
    v1 = (unsigned)v0 >> 1;                                     // 0x0063f9dc: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063f9e0: mtc1 $v0, $f0
    goto label_0x63fa04;                                        // 0x0063f9e4: b 0x63fa04
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063f9e8: cvt.s.w $f2, $f0
label_0x63f9ec:
    v0 = v0 & 1;                                                // 0x0063f9ec: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063f9f0: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063f9f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063f9f8: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063f9fc: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0063fa00: add.s $f2, $f2, $f2
label_0x63fa04:
    at = 0x31 << 16;                                            // 0x0063fa04: lui $at, 0x31
    v0 = 0x4f00 << 16;                                          // 0x0063fa08: lui $v0, 0x4f00
    a0 = g_00308094;  // Global at 0x00308094                   // 0x0063fa0c: lbu $a0, -0x7f6c($at)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063fa10: mtc1 $v0, $f0
    v1 = 0x73 << 16;                                            // 0x0063fa14: lui $v1, 0x73
    v1 = 0x00728440;  // v1 + -0x7bc0                           // 0x0063fa18: addiu $v1, $v1, -0x7bc0
    v0 = a0 & 3;                                                // 0x0063fa1c: andi $v0, $a0, 3
    v0 = v0 << 2;                                               // 0x0063fa20: sll $v0, $v0, 2
    v0 = v1 + v0;                                               // 0x0063fa24: addu $v0, $v1, $v0
    FPU_F1 = *(float*)(v0);  // Load float                      // 0x0063fa28: lwc1 $f1, 0($v0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0063fa2c: mul.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063fa30: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63fa4c;                          // 0x0063fa34: bc1t 0x63fa4c
    /* nop */                                                   // 0x0063fa38: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063fa3c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063fa40: mfc1 $v1, $f1
    goto label_0x63fa68;                                        // 0x0063fa44: b 0x63fa68
    *(uint32_t*)((s0) + 0xbc4) = v1;                            // 0x0063fa48: sw $v1, 0xbc4($s0)
label_0x63fa4c:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063fa4c: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063fa50: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063fa54: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063fa58: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063fa5c: nop 
    v1 = v1 | v0;                                               // 0x0063fa60: or $v1, $v1, $v0
    *(uint32_t*)((s0) + 0xbc4) = v1;                            // 0x0063fa64: sw $v1, 0xbc4($s0)
label_0x63fa68:
    *(uint16_t*)((s0) + 0xbca) = 0;                             // 0x0063fa68: sh $zero, 0xbca($s0)
    *(uint16_t*)((s0) + 0xbcc) = 0;                             // 0x0063fa6c: sh $zero, 0xbcc($s0)
    func_001afb10();  // 1afb10                                 // 0x0063fa70: jal 0x1afb10
    *(uint8_t*)((s0) + 0xfca) = 0;                              // 0x0063fa74: sb $zero, 0xfca($s0)
    v1 = 1;                                                     // 0x0063fa78: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63fa8c;                          // 0x0063fa7c: bne $v0, $v1, 0x63fa8c
    /* nop */                                                   // 0x0063fa80: nop 
    func_007e9290();  // 7e9290                                 // 0x0063fa84: jal 0x7e9290
    a0 = s0;                                                    // 0x0063fa88: move $a0, $s0
label_0x63fa8c:
    at = 0x31 << 16;                                            // 0x0063fa8c: lui $at, 0x31
    v1 = 0x1e;                                                  // 0x0063fa90: addiu $v1, $zero, 0x1e
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x0063fa94: lhu $a0, 0x37ba($at)
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fa98: beq $a0, $v1, 0x63fb84
    v1 = 0x1d;                                                  // 0x0063fa9c: addiu $v1, $zero, 0x1d
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063faa0: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063faa4: nop 
    v1 = 0x1b;                                                  // 0x0063faa8: addiu $v1, $zero, 0x1b
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063faac: beq $a0, $v1, 0x63fb84
    v1 = 0x17;                                                  // 0x0063fab0: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fab4: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fab8: nop 
    v1 = 0x16;                                                  // 0x0063fabc: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fac0: beq $a0, $v1, 0x63fb84
    v1 = 0x15;                                                  // 0x0063fac4: addiu $v1, $zero, 0x15
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fac8: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063facc: nop 
    v1 = 0x14;                                                  // 0x0063fad0: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x63fb50;                          // 0x0063fad4: beq $a0, $v1, 0x63fb50
    v1 = 0x28;                                                  // 0x0063fad8: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fadc: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fae0: nop 
    v1 = 0x1a;                                                  // 0x0063fae4: addiu $v1, $zero, 0x1a
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fae8: beq $a0, $v1, 0x63fb84
    v1 = 0xf;                                                   // 0x0063faec: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063faf0: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063faf4: nop 
    v1 = 0xa;                                                   // 0x0063faf8: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fafc: beq $a0, $v1, 0x63fb84
    v1 = 6;                                                     // 0x0063fb00: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fb04: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fb08: nop 
    v1 = 0x29;                                                  // 0x0063fb0c: addiu $v1, $zero, 0x29
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fb10: beq $a0, $v1, 0x63fb84
    v1 = 0x23;                                                  // 0x0063fb14: addiu $v1, $zero, 0x23
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fb18: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fb1c: nop 
    v1 = 0x1c;                                                  // 0x0063fb20: addiu $v1, $zero, 0x1c
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fb24: beq $a0, $v1, 0x63fb84
    v1 = 2;                                                     // 0x0063fb28: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fb2c: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fb30: nop 
    v1 = 1;                                                     // 0x0063fb34: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63fb84;                          // 0x0063fb38: beq $a0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fb3c: nop 
    if (a0 == 0) goto label_0x63fb84;                           // 0x0063fb40: beqz $a0, 0x63fb84
    /* nop */                                                   // 0x0063fb44: nop 
    goto label_0x63fb88;                                        // 0x0063fb48: b 0x63fb88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063fb4c: ld $ra, 0x10($sp)
label_0x63fb50:
    v0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063fb50: lw $v0, 0xbbc($s0)
    v0 = v0 | 0x1000;                                           // 0x0063fb54: ori $v0, $v0, 0x1000
    func_001afb10();  // 1afb10                                 // 0x0063fb58: jal 0x1afb10
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x0063fb5c: sw $v0, 0xbbc($s0)
    v1 = 1;                                                     // 0x0063fb60: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63fb84;                          // 0x0063fb64: bne $v0, $v1, 0x63fb84
    /* nop */                                                   // 0x0063fb68: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063fb6c: lbu $v1, 0xbb4($s0)
    if (v1 == 0) goto label_0x63fb84;                           // 0x0063fb70: beqz $v1, 0x63fb84
    /* nop */                                                   // 0x0063fb74: nop 
    v1 = *(uint16_t*)((s0) + 0x10ba);                           // 0x0063fb78: lhu $v1, 0x10ba($s0)
    v1 = v1 | 0x9ff;                                            // 0x0063fb7c: ori $v1, $v1, 0x9ff
    *(uint16_t*)((s0) + 0x10ba) = v1;                           // 0x0063fb80: sh $v1, 0x10ba($s0)
label_0x63fb84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063fb84: ld $ra, 0x10($sp)
label_0x63fb88:
    s0 = *(vec128_t*)(sp);                                      // 0x0063fb88: lq $s0, 0($sp)
    return;                                                     // 0x0063fb8c: jr $ra
    sp = sp + 0x20;                                             // 0x0063fb90: addiu $sp, $sp, 0x20
}