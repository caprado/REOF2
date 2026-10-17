void func_0063ca10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0063ca10: addiu $sp, $sp, -0x40
    a2 = 0x72 << 16;                                            // 0x0063ca14: lui $a2, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063ca18: sd $ra, 0x20($sp)
    a2 = 0x0071fb28;  // a2 + -0x4d8                            // 0x0063ca1c: addiu $a2, $a2, -0x4d8
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063ca20: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0063ca24: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0063ca28: sq $s0, 0($sp)
    v1 = g_0071fb28;  // Global at 0x0071fb28                   // 0x0063ca2c: ld $v1, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0063ca30: lwc1 $f0, 8($a2)
    *(uint64_t*)(a1) = v1;                                      // 0x0063ca34: sd $v1, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0063ca38: swc1 $f0, 8($a1)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x0063ca3c: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x63cc44;                           // 0x0063ca40: bnez $v1, 0x63cc44
    s1 = a0;                                                    // 0x0063ca44: move $s1, $a0
    a0 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0063ca48: lbu $a0, 0xbb0($s1)
    v1 = 1;                                                     // 0x0063ca4c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x63cc44;                          // 0x0063ca50: bne $a0, $v1, 0x63cc44
    /* nop */                                                   // 0x0063ca54: nop 
    a0 = *(uint8_t*)((s1) + 0x54b);                             // 0x0063ca58: lbu $a0, 0x54b($s1)
    v1 = 0x41;                                                  // 0x0063ca5c: addiu $v1, $zero, 0x41
    if (a0 == v1) goto label_0x63ca78;                          // 0x0063ca60: beq $a0, $v1, 0x63ca78
    /* nop */                                                   // 0x0063ca64: nop 
    a0 = *(int16_t*)((s1) + 0x520);                             // 0x0063ca68: lh $a0, 0x520($s1)
    v1 = 0x1049;                                                // 0x0063ca6c: addiu $v1, $zero, 0x1049
    if (a0 != v1) goto label_0x63cc44;                          // 0x0063ca70: bne $a0, $v1, 0x63cc44
    /* nop */                                                   // 0x0063ca74: nop 
label_0x63ca78:
    a0 = *(uint8_t*)((s1) + 0x148);                             // 0x0063ca78: lbu $a0, 0x148($s1)
    v1 = 9;                                                     // 0x0063ca7c: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x63ca90;                          // 0x0063ca80: beq $a0, $v1, 0x63ca90
    /* nop */                                                   // 0x0063ca84: nop 
    goto label_0x63cac8;                                        // 0x0063ca88: b 0x63cac8
    a1 = *(uint8_t*)((s1) + 0x149);                             // 0x0063ca8c: lbu $a1, 0x149($s1)
label_0x63ca90:
    a0 = *(uint8_t*)((s1) + 0x14a);                             // 0x0063ca90: lbu $a0, 0x14a($s1)
    v1 = 1;                                                     // 0x0063ca94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63cab0;                          // 0x0063ca98: beq $a0, $v1, 0x63cab0
    /* nop */                                                   // 0x0063ca9c: nop 
    if (a0 == 0) goto label_0x63cab0;                           // 0x0063caa0: beqz $a0, 0x63cab0
    /* nop */                                                   // 0x0063caa4: nop 
    goto label_0x63cac0;                                        // 0x0063caa8: b 0x63cac0
    s0 = *(int32_t*)((s1) + 0x11c);                             // 0x0063caac: lw $s0, 0x11c($s1)
label_0x63cab0:
    func_006372c0();  // 6372c0                                 // 0x0063cab0: jal 0x6372c0
    a1 = *(uint8_t*)((s1) + 0x14b);                             // 0x0063cab4: lbu $a1, 0x14b($s1)
    goto label_0x63cad4;                                        // 0x0063cab8: b 0x63cad4
    s0 = v0;                                                    // 0x0063cabc: move $s0, $v0
label_0x63cac0:
    goto label_0x63cad8;                                        // 0x0063cac0: b 0x63cad8
    a0 = *(uint8_t*)((s1) + 0x13d);                             // 0x0063cac4: lbu $a0, 0x13d($s1)
label_0x63cac8:
    func_006372c0();  // 6372c0                                 // 0x0063cac8: jal 0x6372c0
    /* nop */                                                   // 0x0063cacc: nop 
    s0 = v0;                                                    // 0x0063cad0: move $s0, $v0
label_0x63cad4:
    a0 = *(uint8_t*)((s1) + 0x13d);                             // 0x0063cad4: lbu $a0, 0x13d($s1)
label_0x63cad8:
    v1 = 0xc;                                                   // 0x0063cad8: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x63cbe4;                          // 0x0063cadc: beq $a0, $v1, 0x63cbe4
    /* nop */                                                   // 0x0063cae0: nop 
    func_00191e50();  // 191e50                                 // 0x0063cae4: jal 0x191e50
    FPU_F12 = *(float*)((s1) + 0x130);  // Load float           // 0x0063cae8: lwc1 $f12, 0x130($s1)
    v1 = 0x3f80 << 16;                                          // 0x0063caec: lui $v1, 0x3f80
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0063caf0: mtc1 $v1, $f1
    /* nop */                                                   // 0x0063caf4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063caf8: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x63cbe4;                         // 0x0063cafc: bc1f 0x63cbe4
    /* nop */                                                   // 0x0063cb00: nop 
    if (s0 != 0) goto label_0x63cb2c;                           // 0x0063cb04: bnez $s0, 0x63cb2c
    /* nop */                                                   // 0x0063cb08: nop 
    FPU_F2 = *(float*)((s1) + 0x12c);  // Load float            // 0x0063cb0c: lwc1 $f2, 0x12c($s1)
    v0 = sp + 0x30;                                             // 0x0063cb10: addiu $v0, $sp, 0x30
    FPU_F1 = *(float*)((s1) + 0x130);  // Load float            // 0x0063cb14: lwc1 $f1, 0x130($s1)
    FPU_F0 = *(float*)((s1) + 0x134);  // Load float            // 0x0063cb18: lwc1 $f0, 0x134($s1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0063cb1c: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0063cb20: swc1 $f1, 4($v0)
    goto label_0x63cbc4;                                        // 0x0063cb24: b 0x63cbc4
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0063cb28: swc1 $f0, 8($v0)
label_0x63cb2c:
    v0 = *(uint8_t*)((s1) + 0x14c);                             // 0x0063cb2c: lbu $v0, 0x14c($s1)
    if (v0 != 0) goto label_0x63cb78;                           // 0x0063cb30: bnez $v0, 0x63cb78
    /* nop */                                                   // 0x0063cb34: nop 
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0063cb38: lwc1 $f1, 0x38($s1)
    a0 = sp + 0x30;                                             // 0x0063cb3c: addiu $a0, $sp, 0x30
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x0063cb40: lwc1 $f0, 0x38($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063cb44: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x0063cb48: swc1 $f0, 0x30($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0063cb4c: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0063cb50: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063cb54: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x0063cb58: swc1 $f0, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0063cb5c: lwc1 $f0, 0x40($s0)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0063cb60: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063cb64: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x0063cb68: jal 0x191b30
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x0063cb6c: swc1 $f0, 0x38($sp)
    goto label_0x63cbc8;                                        // 0x0063cb70: b 0x63cbc8
    a0 = s1 + 0xa8;                                             // 0x0063cb74: addiu $a0, $s1, 0xa8
label_0x63cb78:
    v0 = (int64_t)v0 << 0x30;                                   // 0x0063cb78: dsll32 $v0, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0063cb7c: lh $a1, 0x92($s0)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0063cb80: dsra32 $v0, $v0, 0x10
    a0 = sp + 0x30;                                             // 0x0063cb84: addiu $a0, $sp, 0x30
    v1 = v0 << 8;                                               // 0x0063cb88: sll $v1, $v0, 8
    v0 = 0x4780 << 16;                                          // 0x0063cb8c: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063cb90: mtc1 $v0, $f0
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0063cb94: lwc1 $f1, -0x7f3c($gp)
    v0 = a1 + v1;                                               // 0x0063cb98: addu $v0, $a1, $v1
    v0 = v0 & 0xffff;                                           // 0x0063cb9c: andi $v0, $v0, 0xffff
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0063cba0: mtc1 $v0, $f2
    /* nop */                                                   // 0x0063cba4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0063cba8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0063cbac: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0063cbb0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0063cbb4: nop 
    /* nop */                                                   // 0x0063cbb8: nop 
    func_00191970();  // 191970                                 // 0x0063cbbc: jal 0x191970
    /* nop */                                                   // 0x0063cbc0: nop 
label_0x63cbc4:
    a0 = s1 + 0xa8;                                             // 0x0063cbc4: addiu $a0, $s1, 0xa8
label_0x63cbc8:
    func_00191ba0();  // 191ba0                                 // 0x0063cbc8: jal 0x191ba0
    a1 = sp + 0x30;                                             // 0x0063cbcc: addiu $a1, $sp, 0x30
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0063cbd0: mtc1 $zero, $f1
    /* nop */                                                   // 0x0063cbd4: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063cbd8: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x63cc44;                         // 0x0063cbdc: bc1f 0x63cc44
    /* nop */                                                   // 0x0063cbe0: nop 
label_0x63cbe4:
    a0 = *(int32_t*)((s1) + 0x138);                             // 0x0063cbe4: lw $a0, 0x138($s1)
    if (a0 <= 0) goto label_0x63cc1c;                           // 0x0063cbe8: blez $a0, 0x63cc1c
    /* nop */                                                   // 0x0063cbec: nop 
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x0063cbf0: lh $v1, 0x540($s1)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0063cbf4: slti $at, $v1, 2
    if (at != 0) goto label_0x63cc18;                           // 0x0063cbf8: bnez $at, 0x63cc18
    v1 = 3;                                                     // 0x0063cbfc: addiu $v1, $zero, 3
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0063cc00: div $zero, $a0, $v1
    /* nop */                                                   // 0x0063cc04: nop 
    /* nop */                                                   // 0x0063cc08: nop 
    v1 = lo;                                                    // 0x0063cc0c: mflo $v1
    goto label_0x63cc1c;                                        // 0x0063cc10: b 0x63cc1c
    *(uint32_t*)((s1) + 0x138) = v1;                            // 0x0063cc14: sw $v1, 0x138($s1)
label_0x63cc18:
    *(uint32_t*)((s1) + 0x138) = 0;                             // 0x0063cc18: sw $zero, 0x138($s1)
label_0x63cc1c:
    a0 = *(uint8_t*)((s1) + 0x140);                             // 0x0063cc1c: lbu $a0, 0x140($s1)
    v1 = 2;                                                     // 0x0063cc20: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x63cc38;                          // 0x0063cc24: bne $a0, $v1, 0x63cc38
    v1 = 1;                                                     // 0x0063cc28: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0x140) = v1;                             // 0x0063cc2c: sb $v1, 0x140($s1)
    goto label_0x63cc44;                                        // 0x0063cc30: b 0x63cc44
    *(uint8_t*)((s1) + 0x13d) = 0;                              // 0x0063cc34: sb $zero, 0x13d($s1)
label_0x63cc38:
    v1 = *(uint8_t*)((s1) + 0x143);                             // 0x0063cc38: lbu $v1, 0x143($s1)
    v1 = v1 | 1;                                                // 0x0063cc3c: ori $v1, $v1, 1
    *(uint8_t*)((s1) + 0x143) = v1;                             // 0x0063cc40: sb $v1, 0x143($s1)
label_0x63cc44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063cc44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063cc48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063cc4c: lq $s0, 0($sp)
    return;                                                     // 0x0063cc50: jr $ra
    sp = sp + 0x40;                                             // 0x0063cc54: addiu $sp, $sp, 0x40
}