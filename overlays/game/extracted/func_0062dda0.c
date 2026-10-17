void func_0062dda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0062dda0: addiu $sp, $sp, -0x40
    a2 = 0x72 << 16;                                            // 0x0062dda4: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0062dda8: sd $ra, 0x20($sp)
    a2 = 0x0071f778;  // a2 + -0x888                            // 0x0062ddac: addiu $a2, $a2, -0x888
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0062ddb0: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0062ddb4: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0062ddb8: sq $s0, 0($sp)
    v1 = g_0071f778;  // Global at 0x0071f778                   // 0x0062ddbc: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0062ddc0: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0062ddc4: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0062ddc8: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0062ddcc: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x62dff8;                           // 0x0062ddd0: beqz $s0, 0x62dff8
    s1 = a0;                                                    // 0x0062ddd4: move $s1, $a0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0062ddd8: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x8dc8;                                           // 0x0062dddc: andi $v1, $v1, 0x8dc8
    if (v1 == 0) goto label_0x62de1c;                           // 0x0062dde0: beqz $v1, 0x62de1c
    v1 = 1;                                                     // 0x0062dde4: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062dde8: sb $v1, 8($s1)
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0062ddec: lwc1 $f1, 0xbec($s1)
    FPU_F0 = *(float*)((s1) + 0xbd4);  // Load float            // 0x0062ddf0: lwc1 $f0, 0xbd4($s1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062ddf4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x62de0c;                         // 0x0062ddf8: bc1f 0x62de0c
    /* nop */                                                   // 0x0062ddfc: nop 
    v1 = 5;                                                     // 0x0062de00: addiu $v1, $zero, 5
    goto label_0x62de14;                                        // 0x0062de04: b 0x62de14
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062de08: sb $v1, 9($s1)
label_0x62de0c:
    v1 = 4;                                                     // 0x0062de0c: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062de10: sb $v1, 9($s1)
label_0x62de14:
    goto label_0x62dffc;                                        // 0x0062de14: b 0x62dffc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062de18: ld $ra, 0x20($sp)
label_0x62de1c:
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0062de1c: lw $v0, 0x34($s1)
    a0 = s1 + 0x38;                                             // 0x0062de20: addiu $a0, $s1, 0x38
    v0 = *(int32_t*)((v0) + 0x884);                             // 0x0062de24: lw $v0, 0x884($v0)
    func_00191ac0();  // 191ac0                                 // 0x0062de28: jal 0x191ac0
    a1 = v0 + 0x30;                                             // 0x0062de2c: addiu $a1, $v0, 0x30
    v1 = 0x4334 << 16;                                          // 0x0062de30: lui $v1, 0x4334
    a0 = 1;                                                     // 0x0062de34: addiu $a0, $zero, 1
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0062de38: mtc1 $v1, $f1
    /* nop */                                                   // 0x0062de3c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0062de40: add.s $f0, $f1, $f0
    *(float*)((s1) + 0xbd4) = FPU_F0;  // Store float           // 0x0062de44: swc1 $f0, 0xbd4($s1)
    v1 = *(uint8_t*)((s1) + 0xbbb);                             // 0x0062de48: lbu $v1, 0xbbb($s1)
    if (v1 == a0) goto label_0x62df14;                          // 0x0062de4c: beq $v1, $a0, 0x62df14
    /* nop */                                                   // 0x0062de50: nop 
    if (v1 == 0) goto label_0x62de64;                           // 0x0062de54: beqz $v1, 0x62de64
    /* nop */                                                   // 0x0062de58: nop 
    goto label_0x62dff0;                                        // 0x0062de5c: b 0x62dff0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062de60: sb $a0, 8($s1)
label_0x62de64:
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x0062de64: lwc1 $f1, 0xbec($s1)
    FPU_F0 = *(float*)((s1) + 0xbd4);  // Load float            // 0x0062de68: lwc1 $f0, 0xbd4($s1)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062de6c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x62de88;                         // 0x0062de70: bc1f 0x62de88
    v1 = 0x442f << 16;                                          // 0x0062de74: lui $v1, 0x442f
    v1 = 2;                                                     // 0x0062de78: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062de7c: sb $v1, 8($s1)
    goto label_0x62dff8;                                        // 0x0062de80: b 0x62dff8
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0062de84: sb $zero, 9($s1)
label_0x62de88:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062de88: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062de8c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0062de90: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x62df04;                         // 0x0062de94: bc1f 0x62df04
    /* nop */                                                   // 0x0062de98: nop 
    v1 = *(int16_t*)((s1) + 0xbf4);                             // 0x0062de9c: lh $v1, 0xbf4($s1)
    at = (v1 < -0x2aaa) ? 1 : 0;                                // 0x0062dea0: slti $at, $v1, -0x2aaa
    if (at != 0) goto label_0x62def4;                           // 0x0062dea4: bnez $at, 0x62def4
    a0 = 1;                                                     // 0x0062dea8: addiu $a0, $zero, 1
    at = (v1 < 0x2aab) ? 1 : 0;                                 // 0x0062deac: slti $at, $v1, 0x2aab
    if (at == 0) goto label_0x62def0;                           // 0x0062deb0: beqz $at, 0x62def0
    /* nop */                                                   // 0x0062deb4: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0062deb8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062debc: lwc1 $f0, 0x3c($s1)
    func_00191e50();  // 191e50                                 // 0x0062dec0: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0062dec4: sub.s $f12, $f1, $f0
    v1 = 0x41a0 << 16;                                          // 0x0062dec8: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0062decc: mtc1 $v1, $f1
    /* nop */                                                   // 0x0062ded0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0062ded4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x62def0;                         // 0x0062ded8: bc1f 0x62def0
    a0 = 2;                                                     // 0x0062dedc: addiu $a0, $zero, 2
    v1 = 1;                                                     // 0x0062dee0: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062dee4: sb $a0, 8($s1)
    goto label_0x62dff8;                                        // 0x0062dee8: b 0x62dff8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062deec: sb $v1, 9($s1)
label_0x62def0:
    a0 = 1;                                                     // 0x0062def0: addiu $a0, $zero, 1
label_0x62def4:
    v1 = 6;                                                     // 0x0062def4: addiu $v1, $zero, 6
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062def8: sb $a0, 8($s1)
    goto label_0x62dff8;                                        // 0x0062defc: b 0x62dff8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062df00: sb $v1, 9($s1)
label_0x62df04:
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062df04: sb $a0, 8($s1)
    v1 = 7;                                                     // 0x0062df08: addiu $v1, $zero, 7
    goto label_0x62dff8;                                        // 0x0062df0c: b 0x62dff8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062df10: sb $v1, 9($s1)
label_0x62df14:
    a0 = sp + 0x30;                                             // 0x0062df14: addiu $a0, $sp, 0x30
    a2 = s1 + 0x38;                                             // 0x0062df18: addiu $a2, $s1, 0x38
    func_003434f0();  // 3434f0                                 // 0x0062df1c: jal 0x3434f0
    a1 = a0;                                                    // 0x0062df20: move $a1, $a0
    a0 = s1;                                                    // 0x0062df24: move $a0, $s1
    func_00630d70();  // 630d70                                 // 0x0062df28: jal 0x630d70
    a1 = sp + 0x30;                                             // 0x0062df2c: addiu $a1, $sp, 0x30
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0062df30: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x0062df34: dsll32 $a0, $v0, 0x10
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0062df38: lwc1 $f1, 0x3c($s1)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062df3c: dsra32 $a0, $a0, 0x10
    FPU_F0 = *(float*)((s1) + 0xd40);  // Load float            // 0x0062df40: lwc1 $f0, 0xd40($s1)
    v1 = a0 - v1;                                               // 0x0062df44: subu $v1, $a0, $v1
    a0 = (int64_t)v1 << 0x30;                                   // 0x0062df48: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0062df4c: dsra32 $a0, $a0, 0x10
    v1 = (a0 < -0x2000) ? 1 : 0;                                // 0x0062df50: slti $v1, $a0, -0x2000
    if (v1 != 0) goto label_0x62dfc0;                           // 0x0062df54: bnez $v1, 0x62dfc0
    FPU_F3 = FPU_F1 - FPU_F0;                                   // 0x0062df58: sub.s $f3, $f1, $f0
    at = (a0 < 0x2001) ? 1 : 0;                                 // 0x0062df5c: slti $at, $a0, 0x2001
    if (at == 0) goto label_0x62dfc0;                           // 0x0062df60: beqz $at, 0x62dfc0
    /* nop */                                                   // 0x0062df64: nop 
    FPU_F2 = *(float*)((s1) + 0xbec);  // Load float            // 0x0062df68: lwc1 $f2, 0xbec($s1)
    v1 = 0x4348 << 16;                                          // 0x0062df6c: lui $v1, 0x4348
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0062df70: mtc1 $v1, $f1
    /* nop */                                                   // 0x0062df74: nop 
    FPU_cond = (FPU_F2 < FPU_F1);                               // 0x0062df78: c.lt.s $f2, $f1
    if (FPU_cond) goto label_0x62dfc4;                          // 0x0062df7c: bc1t 0x62dfc4
    a0 = 1;                                                     // 0x0062df80: addiu $a0, $zero, 1
    v1 = 0x43fa << 16;                                          // 0x0062df84: lui $v1, 0x43fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0062df88: mtc1 $v1, $f0
    /* nop */                                                   // 0x0062df8c: nop 
    FPU_cond = (FPU_F2 <= FPU_F0);                              // 0x0062df90: c.le.s $f2, $f0
    if (!FPU_cond) goto label_0x62dfc0;                         // 0x0062df94: bc1f 0x62dfc0
    /* nop */                                                   // 0x0062df98: nop 
    FPU_cond = (FPU_F3 <= FPU_F1);                              // 0x0062df9c: c.le.s $f3, $f1
    if (FPU_cond) goto label_0x62dfc0;                          // 0x0062dfa0: bc1t 0x62dfc0
    /* nop */                                                   // 0x0062dfa4: nop 
    FPU_cond = (FPU_F3 < FPU_F0);                               // 0x0062dfa8: c.lt.s $f3, $f0
    if (!FPU_cond) goto label_0x62dfc0;                         // 0x0062dfac: bc1f 0x62dfc0
    v1 = 2;                                                     // 0x0062dfb0: addiu $v1, $zero, 2
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0062dfb4: sb $v1, 8($s1)
    goto label_0x62dff8;                                        // 0x0062dfb8: b 0x62dff8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062dfbc: sb $v1, 9($s1)
label_0x62dfc0:
    a0 = 1;                                                     // 0x0062dfc0: addiu $a0, $zero, 1
label_0x62dfc4:
    func_001ae5c0();  // 1ae5c0                                 // 0x0062dfc4: jal 0x1ae5c0
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x0062dfc8: sb $a0, 8($s1)
    v1 = v0 & 0xffff;                                           // 0x0062dfcc: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x0062dfd0: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x62dfe8;                           // 0x0062dfd4: beqz $v1, 0x62dfe8
    v1 = 4;                                                     // 0x0062dfd8: addiu $v1, $zero, 4
    v1 = 6;                                                     // 0x0062dfdc: addiu $v1, $zero, 6
    goto label_0x62dff8;                                        // 0x0062dfe0: b 0x62dff8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062dfe4: sb $v1, 9($s1)
label_0x62dfe8:
    goto label_0x62dff8;                                        // 0x0062dfe8: b 0x62dff8
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062dfec: sb $v1, 9($s1)
label_0x62dff0:
    v1 = 4;                                                     // 0x0062dff0: addiu $v1, $zero, 4
    *(uint8_t*)((s1) + 9) = v1;                                 // 0x0062dff4: sb $v1, 9($s1)
label_0x62dff8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0062dff8: ld $ra, 0x20($sp)
label_0x62dffc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0062dffc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0062e000: lq $s0, 0($sp)
    return;                                                     // 0x0062e004: jr $ra
    sp = sp + 0x40;                                             // 0x0062e008: addiu $sp, $sp, 0x40
}