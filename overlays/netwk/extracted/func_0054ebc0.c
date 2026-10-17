void func_0054ebc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0054ebc0: addiu $sp, $sp, -0x70
    at = 0x63 << 16;                                            // 0x0054ebc4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0054ebc8: sd $ra, 0x60($sp)
    v1 = 2;                                                     // 0x0054ebcc: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054ebd0: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054ebd4: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054ebd8: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054ebdc: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054ebe0: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054ebe4: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054ebe8: swc1 $f20, 0($sp)
    a0 = g_00637591;  // Global at 0x00637591                   // 0x0054ebec: lbu $a0, 0x7591($at)
    FPU_F21 = FPU_F12;                                          // 0x0054ebf0: mov.s $f21, $f12
    if (a0 == v1) goto label_0x54f1d0;                          // 0x0054ebf4: beq $a0, $v1, 0x54f1d0
    FPU_F20 = FPU_F13;                                          // 0x0054ebf8: mov.s $f20, $f13
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x0054ebfc: cvt.w.s $f0, $f21
    s4 = 0x63 << 16;                                            // 0x0054ec00: lui $s4, 0x63
    s4 = 0x00637310;  // s4 + 0x7310                            // 0x0054ec04: addiu $s4, $s4, 0x7310
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054ec08: mfc1 $s0, $f0
    goto label_0x54f1c4;                                        // 0x0054ec0c: b 0x54f1c4
    s3 = 0;                                                     // 0x0054ec10: move $s3, $zero
label_0x54ec14:
    v1 = *(uint8_t*)((s4) + 0xb);                               // 0x0054ec14: lbu $v1, 0xb($s4)
    if (v1 != 0) goto label_0x54ec2c;                           // 0x0054ec18: bnez $v1, 0x54ec2c
    /* nop */                                                   // 0x0054ec1c: nop 
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0054ec20: lw $v1, 4($s4)
    if (v1 == 0) goto label_0x54f1d0;                           // 0x0054ec24: beqz $v1, 0x54f1d0
    /* nop */                                                   // 0x0054ec28: nop 
label_0x54ec2c:
    s1 = *(int32_t*)((s4) + 4);                                 // 0x0054ec2c: lw $s1, 4($s4)
    goto label_0x54f048;                                        // 0x0054ec30: b 0x54f048
    s2 = 0;                                                     // 0x0054ec34: move $s2, $zero
label_0x54ec38:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0054ec38: lw $v1, 4($s4)
    v1 = v1 & 2;                                                // 0x0054ec3c: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x54ec58;                           // 0x0054ec40: beqz $v1, 0x54ec58
    v1 = s1 & 1;                                                // 0x0054ec44: andi $v1, $s1, 1
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x0054ec48: lbu $v1, 9($s4)
    at = 0x63 << 16;                                            // 0x0054ec4c: lui $at, 0x63
    g_00637588 = v1;  // Global at 0x00637588                   // 0x0054ec50: sw $v1, 0x7588($at)
    v1 = s1 & 1;                                                // 0x0054ec54: andi $v1, $s1, 1
label_0x54ec58:
    if (v1 == 0) goto label_0x54f038;                           // 0x0054ec58: beqz $v1, 0x54f038
    v1 = s2 + 1;                                                // 0x0054ec5c: addiu $v1, $s2, 1
    at = ((unsigned)v1 < (unsigned)0xb) ? 1 : 0;                // 0x0054ec60: sltiu $at, $v1, 0xb
    if (at == 0) goto label_0x54f044;                           // 0x0054ec64: beqz $at, 0x54f044
    s1 = (unsigned)s1 >> 1;                                     // 0x0054ec68: srl $s1, $s1, 1
    a0 = 0x5f << 16;                                            // 0x0054ec6c: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x0054ec70: sll $v1, $v1, 2
    a0 = 0x005f1300;  // a0 + 0x1300                            // 0x0054ec74: addiu $a0, $a0, 0x1300
    v1 = v1 + a0;                                               // 0x0054ec78: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054ec7c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054ec80: jr $v1
    /* nop */                                                   // 0x0054ec84: nop 
label_0x54ec88:
    at = 0x63 << 16;                                            // 0x0054ec88: lui $at, 0x63
    v1 = 7;                                                     // 0x0054ec8c: addiu $v1, $zero, 7
    a0 = g_00637596;  // Global at 0x00637596                   // 0x0054ec90: lbu $a0, 0x7596($at)
    if (a0 == v1) goto label_0x54ed2c;                          // 0x0054ec94: beq $a0, $v1, 0x54ed2c
    at = 0x63 << 16;                                            // 0x0054ec98: lui $at, 0x63
    v1 = 6;                                                     // 0x0054ec9c: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x54ed1c;                          // 0x0054eca0: beq $a0, $v1, 0x54ed1c
    at = 0x63 << 16;                                            // 0x0054eca4: lui $at, 0x63
    v1 = 5;                                                     // 0x0054eca8: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x54ecbc;                          // 0x0054ecac: beq $a0, $v1, 0x54ecbc
    at = 0x63 << 16;                                            // 0x0054ecb0: lui $at, 0x63
    goto label_0x54f048;                                        // 0x0054ecb4: b 0x54f048
    s2 = s2 + 1;                                                // 0x0054ecb8: addiu $s2, $s2, 1
label_0x54ecbc:
    v1 = 0x4346 << 16;                                          // 0x0054ecbc: lui $v1, 0x4346
    a2 = g_00637594;  // Global at 0x00637594                   // 0x0054ecc0: lhu $a2, 0x7594($at)
    a0 = 0x5e << 16;                                            // 0x0054ecc4: lui $a0, 0x5e
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054ecc8: mtc1 $v1, $f1
    a0 = 0x005dd280;  // a0 + -0x2d80                           // 0x0054eccc: addiu $a0, $a0, -0x2d80
    at = 0x63 << 16;                                            // 0x0054ecd0: lui $at, 0x63
    a2 = (unsigned)a2 >> 1;                                     // 0x0054ecd4: srl $a2, $a2, 1
    a1 = g_00637588;  // Global at 0x00637588                   // 0x0054ecd8: lw $a1, 0x7588($at)
    v1 = a1 << 2;                                               // 0x0054ecdc: sll $v1, $a1, 2
    at = 0x63 << 16;                                            // 0x0054ece0: lui $at, 0x63
    a1 = a2 << 2;                                               // 0x0054ece4: sll $a1, $a2, 2
    v1 = a0 + v1;                                               // 0x0054ece8: addu $v1, $a0, $v1
    a1 = a1 + a2;                                               // 0x0054ecec: addu $a1, $a1, $a2
    a0 = a1 << 1;                                               // 0x0054ecf0: sll $a0, $a1, 1
    FPU_F3 = a0;  // move to FPU (bit copy)                     // 0x0054ecf4: mtc1 $a0, $f3
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054ecf8: lwc1 $f0, 0x757c($at)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0054ecfc: lwc1 $f2, 0($v1)
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0054ed00: cvt.s.w $f3, $f3
    at = 0x63 << 16;                                            // 0x0054ed04: lui $at, 0x63
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0054ed08: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0054ed0c: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ed10: add.s $f0, $f0, $f1
    goto label_0x54f044;                                        // 0x0054ed14: b 0x54f044
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054ed18: swc1 $f0, 0x7570($at)
label_0x54ed1c:
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054ed1c: lwc1 $f0, 0x757c($at)
    at = 0x63 << 16;                                            // 0x0054ed20: lui $at, 0x63
    goto label_0x54f044;                                        // 0x0054ed24: b 0x54f044
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054ed28: swc1 $f0, 0x7570($at)
label_0x54ed2c:
    a0 = 0x4000 << 16;                                          // 0x0054ed2c: lui $a0, 0x4000
    a2 = g_00637588;  // Global at 0x00637588                   // 0x0054ed30: lw $a2, 0x7588($at)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054ed34: mtc1 $a0, $f0
    a1 = 0x5e << 16;                                            // 0x0054ed38: lui $a1, 0x5e
    v1 = 0x41a0 << 16;                                          // 0x0054ed3c: lui $v1, 0x41a0
    a1 = 0x005dd280;  // a1 + -0x2d80                           // 0x0054ed40: addiu $a1, $a1, -0x2d80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054ed44: mtc1 $v1, $f2
    a0 = a2 << 2;                                               // 0x0054ed48: sll $a0, $a2, 2
    at = 0x63 << 16;                                            // 0x0054ed4c: lui $at, 0x63
    a0 = a1 + a0;                                               // 0x0054ed50: addu $a0, $a1, $a0
    v1 = g_00637594;  // Global at 0x00637594                   // 0x0054ed54: lhu $v1, 0x7594($at)
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0054ed58: lwc1 $f1, 0($a0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054ed5c: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0054ed60: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x0054ed64: nop 
    /* nop */                                                   // 0x0054ed68: nop 
    if (v1 < 0) goto label_0x54ed80;                            // 0x0054ed6c: bltz $v1, 0x54ed80
    /* nop */                                                   // 0x0054ed70: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054ed74: mtc1 $v1, $f0
    goto label_0x54ed9c;                                        // 0x0054ed78: b 0x54ed9c
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054ed7c: cvt.s.w $f0, $f0
label_0x54ed80:
    a0 = (unsigned)v1 >> 1;                                     // 0x0054ed80: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0054ed84: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054ed88: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054ed8c: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054ed90: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054ed94: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054ed98: add.s $f0, $f0, $f0
label_0x54ed9c:
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x0054ed9c: mul.s $f2, $f0, $f1
    v1 = 0x43c6 << 16;                                          // 0x0054eda0: lui $v1, 0x43c6
    at = 0x63 << 16;                                            // 0x0054eda4: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054eda8: lwc1 $f0, 0x757c($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054edac: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054edb0: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0054edb4: sub.s $f1, $f1, $f2
    at = 0x63 << 16;                                            // 0x0054edb8: lui $at, 0x63
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054edbc: add.s $f0, $f0, $f1
    goto label_0x54f044;                                        // 0x0054edc0: b 0x54f044
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054edc4: swc1 $f0, 0x7570($at)
label_0x54edc8:
    at = 0x63 << 16;                                            // 0x0054edc8: lui $at, 0x63
    FPU_F1 = *(float*)((at) + 0x757c);  // Load float           // 0x0054edcc: lwc1 $f1, 0x757c($at)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054edd0: mtc1 $zero, $f0
    /* nop */                                                   // 0x0054edd4: nop 
    FPU_cond = (FPU_F20 == FPU_F0);                             // 0x0054edd8: c.eq.s $f20, $f0
    at = 0x63 << 16;                                            // 0x0054eddc: lui $at, 0x63
    if (!FPU_cond) goto label_0x54ee28;                         // 0x0054ede0: bc1f 0x54ee28
    *(float*)((at) + 0x7570) = FPU_F1;  // Store float          // 0x0054ede4: swc1 $f1, 0x7570($at)
    at = 0x63 << 16;                                            // 0x0054ede8: lui $at, 0x63
    v1 = 0x41c0 << 16;                                          // 0x0054edec: lui $v1, 0x41c0
    a1 = g_00637588;  // Global at 0x00637588                   // 0x0054edf0: lw $a1, 0x7588($at)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054edf4: mtc1 $v1, $f2
    a0 = 0x5e << 16;                                            // 0x0054edf8: lui $a0, 0x5e
    a0 = 0x005dd280;  // a0 + -0x2d80                           // 0x0054edfc: addiu $a0, $a0, -0x2d80
    v1 = a1 << 2;                                               // 0x0054ee00: sll $v1, $a1, 2
    at = 0x63 << 16;                                            // 0x0054ee04: lui $at, 0x63
    v1 = a0 + v1;                                               // 0x0054ee08: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0054ee0c: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((at) + 0x7574);  // Load float           // 0x0054ee10: lwc1 $f0, 0x7574($at)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054ee14: mul.s $f1, $f2, $f1
    at = 0x63 << 16;                                            // 0x0054ee18: lui $at, 0x63
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ee1c: add.s $f0, $f0, $f1
    goto label_0x54f044;                                        // 0x0054ee20: b 0x54f044
    *(float*)((at) + 0x7574) = FPU_F0;  // Store float          // 0x0054ee24: swc1 $f0, 0x7574($at)
label_0x54ee28:
    at = 0x63 << 16;                                            // 0x0054ee28: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x7574);  // Load float           // 0x0054ee2c: lwc1 $f0, 0x7574($at)
    FPU_F0 = FPU_F0 + FPU_F20;                                  // 0x0054ee30: add.s $f0, $f0, $f20
    at = 0x63 << 16;                                            // 0x0054ee34: lui $at, 0x63
    goto label_0x54f044;                                        // 0x0054ee38: b 0x54f044
    *(float*)((at) + 0x7574) = FPU_F0;  // Store float          // 0x0054ee3c: swc1 $f0, 0x7574($at)
label_0x54ee40:
    at = 0x63 << 16;                                            // 0x0054ee40: lui $at, 0x63
    a0 = 0x5e << 16;                                            // 0x0054ee44: lui $a0, 0x5e
    a2 = g_00637594;  // Global at 0x00637594                   // 0x0054ee48: lhu $a2, 0x7594($at)
    v1 = 5;                                                     // 0x0054ee4c: addiu $v1, $zero, 5
    a0 = 0x005dd280;  // a0 + -0x2d80                           // 0x0054ee50: addiu $a0, $a0, -0x2d80
    at = 0x63 << 16;                                            // 0x0054ee54: lui $at, 0x63
    g_00637596 = v1;  // Global at 0x00637596                   // 0x0054ee58: sb $v1, 0x7596($at)
    v1 = 0x4120 << 16;                                          // 0x0054ee5c: lui $v1, 0x4120
    at = 0x63 << 16;                                            // 0x0054ee60: lui $at, 0x63
    FPU_F3 = v1;  // move to FPU (bit copy)                     // 0x0054ee64: mtc1 $v1, $f3
    a1 = g_00637588;  // Global at 0x00637588                   // 0x0054ee68: lw $a1, 0x7588($at)
    v1 = 0x4346 << 16;                                          // 0x0054ee6c: lui $v1, 0x4346
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054ee70: mtc1 $v1, $f1
    v1 = (unsigned)a2 >> 1;                                     // 0x0054ee74: srl $v1, $a2, 1
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054ee78: mtc1 $v1, $f2
    at = 0x63 << 16;                                            // 0x0054ee7c: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054ee80: lwc1 $f0, 0x757c($at)
    FPU_F4 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054ee84: cvt.s.w $f4, $f2
    v1 = a1 << 2;                                               // 0x0054ee88: sll $v1, $a1, 2
    v1 = a0 + v1;                                               // 0x0054ee8c: addu $v1, $a0, $v1
    at = 0x63 << 16;                                            // 0x0054ee90: lui $at, 0x63
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0054ee94: lwc1 $f2, 0($v1)
    FPU_F3 = FPU_F3 * FPU_F4;                                   // 0x0054ee98: mul.s $f3, $f3, $f4
    FPU_F2 = FPU_F3 * FPU_F2;                                   // 0x0054ee9c: mul.s $f2, $f3, $f2
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0054eea0: sub.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054eea4: add.s $f0, $f0, $f1
    goto label_0x54f044;                                        // 0x0054eea8: b 0x54f044
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054eeac: swc1 $f0, 0x7570($at)
label_0x54eeb0:
    at = 0x63 << 16;                                            // 0x0054eeb0: lui $at, 0x63
    v1 = 6;                                                     // 0x0054eeb4: addiu $v1, $zero, 6
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054eeb8: lwc1 $f0, 0x757c($at)
    at = 0x63 << 16;                                            // 0x0054eebc: lui $at, 0x63
    g_00637596 = v1;  // Global at 0x00637596                   // 0x0054eec0: sb $v1, 0x7596($at)
    at = 0x63 << 16;                                            // 0x0054eec4: lui $at, 0x63
    goto label_0x54f044;                                        // 0x0054eec8: b 0x54f044
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054eecc: swc1 $f0, 0x7570($at)
label_0x54eed0:
    at = 0x63 << 16;                                            // 0x0054eed0: lui $at, 0x63
    a0 = 0x4000 << 16;                                          // 0x0054eed4: lui $a0, 0x4000
    a2 = g_00637588;  // Global at 0x00637588                   // 0x0054eed8: lw $a2, 0x7588($at)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054eedc: mtc1 $a0, $f0
    a1 = 0x5e << 16;                                            // 0x0054eee0: lui $a1, 0x5e
    v1 = 7;                                                     // 0x0054eee4: addiu $v1, $zero, 7
    a1 = 0x005dd280;  // a1 + -0x2d80                           // 0x0054eee8: addiu $a1, $a1, -0x2d80
    at = 0x63 << 16;                                            // 0x0054eeec: lui $at, 0x63
    a0 = a2 << 2;                                               // 0x0054eef0: sll $a0, $a2, 2
    g_00637596 = v1;  // Global at 0x00637596                   // 0x0054eef4: sb $v1, 0x7596($at)
    a0 = a1 + a0;                                               // 0x0054eef8: addu $a0, $a1, $a0
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0054eefc: lwc1 $f1, 0($a0)
    v1 = 0x41a0 << 16;                                          // 0x0054ef00: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054ef04: mtc1 $v1, $f2
    at = 0x63 << 16;                                            // 0x0054ef08: lui $at, 0x63
    v1 = g_00637594;  // Global at 0x00637594                   // 0x0054ef0c: lhu $v1, 0x7594($at)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054ef10: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0054ef14: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x0054ef18: nop 
    /* nop */                                                   // 0x0054ef1c: nop 
    if (v1 < 0) goto label_0x54ef34;                            // 0x0054ef20: bltz $v1, 0x54ef34
    /* nop */                                                   // 0x0054ef24: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054ef28: mtc1 $v1, $f0
    goto label_0x54ef50;                                        // 0x0054ef2c: b 0x54ef50
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054ef30: cvt.s.w $f0, $f0
label_0x54ef34:
    a0 = (unsigned)v1 >> 1;                                     // 0x0054ef34: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0054ef38: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054ef3c: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054ef40: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054ef44: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054ef48: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054ef4c: add.s $f0, $f0, $f0
label_0x54ef50:
    FPU_F2 = FPU_F0 * FPU_F1;                                   // 0x0054ef50: mul.s $f2, $f0, $f1
    v1 = 0x43c6 << 16;                                          // 0x0054ef54: lui $v1, 0x43c6
    at = 0x63 << 16;                                            // 0x0054ef58: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054ef5c: lwc1 $f0, 0x757c($at)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0054ef60: mtc1 $v1, $f1
    /* nop */                                                   // 0x0054ef64: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x0054ef68: sub.s $f1, $f1, $f2
    at = 0x63 << 16;                                            // 0x0054ef6c: lui $at, 0x63
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054ef70: add.s $f0, $f0, $f1
    goto label_0x54f044;                                        // 0x0054ef74: b 0x54f044
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054ef78: swc1 $f0, 0x7570($at)
label_0x54ef7c:
    goto label_0x54f1d4;                                        // 0x0054ef7c: b 0x54f1d4
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054ef80: ld $ra, 0x60($sp)
label_0x54ef84:
    v1 = *(uint8_t*)((s4) + 9);                                 // 0x0054ef84: lbu $v1, 9($s4)
    at = 0x63 << 16;                                            // 0x0054ef88: lui $at, 0x63
    goto label_0x54f044;                                        // 0x0054ef8c: b 0x54f044
    g_00637588 = v1;  // Global at 0x00637588                   // 0x0054ef90: sw $v1, 0x7588($at)
label_0x54ef94:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x0054ef94: lbu $v1, 8($s4)
    v0 = 0x5e << 16;                                            // 0x0054ef98: lui $v0, 0x5e
    v0 = 0x005dd270;  // v0 + -0x2d90                           // 0x0054ef9c: addiu $v0, $v0, -0x2d90
    v0 = v0 + v1;                                               // 0x0054efa0: addu $v0, $v0, $v1
    func_00546080();  // 546080                                 // 0x0054efa4: jal 0x546080
    a0 = *(uint8_t*)(v0);                                       // 0x0054efa8: lbu $a0, 0($v0)
    goto label_0x54f044;                                        // 0x0054efac: b 0x54f044
    /* nop */                                                   // 0x0054efb0: nop 
label_0x54efb4:
    at = 0x63 << 16;                                            // 0x0054efb4: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x757c);  // Load float           // 0x0054efb8: lwc1 $f0, 0x757c($at)
    at = 0x63 << 16;                                            // 0x0054efbc: lui $at, 0x63
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054efc0: swc1 $f0, 0x7570($at)
    v1 = *(uint8_t*)((s4) + 0xa);                               // 0x0054efc4: lbu $v1, 0xa($s4)
    if (v1 < 0) goto label_0x54efdc;                            // 0x0054efc8: bltz $v1, 0x54efdc
    a0 = (unsigned)v1 >> 1;                                     // 0x0054efcc: srl $a0, $v1, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054efd0: mtc1 $v1, $f0
    goto label_0x54eff4;                                        // 0x0054efd4: b 0x54eff4
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054efd8: cvt.s.w $f3, $f0
label_0x54efdc:
    v1 = v1 & 1;                                                // 0x0054efdc: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054efe0: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054efe4: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054efe8: nop 
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054efec: cvt.s.w $f3, $f0
    FPU_F3 = FPU_F3 + FPU_F3;                                   // 0x0054eff0: add.s $f3, $f3, $f3
label_0x54eff4:
    at = 0x63 << 16;                                            // 0x0054eff4: lui $at, 0x63
    v1 = 0x41c0 << 16;                                          // 0x0054eff8: lui $v1, 0x41c0
    a1 = g_00637588;  // Global at 0x00637588                   // 0x0054effc: lw $a1, 0x7588($at)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054f000: mtc1 $v1, $f2
    a0 = 0x5e << 16;                                            // 0x0054f004: lui $a0, 0x5e
    a0 = 0x005dd280;  // a0 + -0x2d80                           // 0x0054f008: addiu $a0, $a0, -0x2d80
    v1 = a1 << 2;                                               // 0x0054f00c: sll $v1, $a1, 2
    at = 0x63 << 16;                                            // 0x0054f010: lui $at, 0x63
    v1 = a0 + v1;                                               // 0x0054f014: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x0054f018: lwc1 $f1, 0($v1)
    FPU_F0 = *(float*)((at) + 0x7574);  // Load float           // 0x0054f01c: lwc1 $f0, 0x7574($at)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054f020: mul.s $f1, $f2, $f1
    at = 0x63 << 16;                                            // 0x0054f024: lui $at, 0x63
    FPU_F1 = FPU_F3 * FPU_F1;                                   // 0x0054f028: mul.s $f1, $f3, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054f02c: add.s $f0, $f0, $f1
    goto label_0x54f044;                                        // 0x0054f030: b 0x54f044
    *(float*)((at) + 0x7574) = FPU_F0;  // Store float          // 0x0054f034: swc1 $f0, 0x7574($at)
label_0x54f038:
    s1 = (unsigned)s1 >> 1;                                     // 0x0054f038: srl $s1, $s1, 1
    if (s1 == 0) goto label_0x54f054;                           // 0x0054f03c: beqz $s1, 0x54f054
    /* nop */                                                   // 0x0054f040: nop 
label_0x54f044:
    s2 = s2 + 1;                                                // 0x0054f044: addiu $s2, $s2, 1
label_0x54f048:
    v1 = (s2 < 0x10) ? 1 : 0;                                   // 0x0054f048: slti $v1, $s2, 0x10
    if (v1 != 0) goto label_0x54ec38;                           // 0x0054f04c: bnez $v1, 0x54ec38
    /* nop */                                                   // 0x0054f050: nop 
label_0x54f054:
    v1 = *(uint8_t*)((s4) + 0xb);                               // 0x0054f054: lbu $v1, 0xb($s4)
    if (v1 == 0) goto label_0x54f1bc;                           // 0x0054f058: beqz $v1, 0x54f1bc
    /* nop */                                                   // 0x0054f05c: nop 
    v1 = *(int32_t*)(s4);                                       // 0x0054f060: lw $v1, 0($s4)
    if (v1 == 0) goto label_0x54f1bc;                           // 0x0054f064: beqz $v1, 0x54f1bc
    a0 = 0x63 << 16;                                            // 0x0054f068: lui $a0, 0x63
    a1 = 0;                                                     // 0x0054f06c: move $a1, $zero
    a0 = 0x00637010;  // a0 + 0x7010                            // 0x0054f070: addiu $a0, $a0, 0x7010
    func_00107c70();  // 107c70                                 // 0x0054f074: jal 0x107c70
    a2 = 0x300;                                                 // 0x0054f078: addiu $a2, $zero, 0x300
    a2 = *(uint8_t*)((s4) + 0xb);                               // 0x0054f07c: lbu $a2, 0xb($s4)
    a0 = 0x63 << 16;                                            // 0x0054f080: lui $a0, 0x63
    a1 = *(int32_t*)(s4);                                       // 0x0054f084: lw $a1, 0($s4)
    func_00107ab8();  // 107ab8                                 // 0x0054f088: jal 0x107ab8
    a0 = 0x00637010;  // a0 + 0x7010                            // 0x0054f08c: addiu $a0, $a0, 0x7010
    v1 = *(uint8_t*)((s4) + 0xb);                               // 0x0054f090: lbu $v1, 0xb($s4)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0054f094: mtc1 $zero, $f0
    v0 = 0x63 << 16;                                            // 0x0054f098: lui $v0, 0x63
    v0 = 0x00637010;  // v0 + 0x7010                            // 0x0054f09c: addiu $v0, $v0, 0x7010
    FPU_cond = (FPU_F21 == FPU_F0);                             // 0x0054f0a0: c.eq.s $f21, $f0
    v0 = v0 + v1;                                               // 0x0054f0a4: addu $v0, $v0, $v1
    if (!FPU_cond) goto label_0x54f0f0;                         // 0x0054f0a8: bc1f 0x54f0f0
    *(uint8_t*)(v0) = 0;                                        // 0x0054f0ac: sb $zero, 0($v0)
    at = 0x63 << 16;                                            // 0x0054f0b0: lui $at, 0x63
    v0 = 0x41a0 << 16;                                          // 0x0054f0b4: lui $v0, 0x41a0
    a0 = g_00637588;  // Global at 0x00637588                   // 0x0054f0b8: lw $a0, 0x7588($at)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0054f0bc: mtc1 $v0, $f1
    v1 = 0x5e << 16;                                            // 0x0054f0c0: lui $v1, 0x5e
    v1 = 0x005dd280;  // v1 + -0x2d80                           // 0x0054f0c4: addiu $v1, $v1, -0x2d80
    v0 = a0 << 2;                                               // 0x0054f0c8: sll $v0, $a0, 2
    v0 = v1 + v0;                                               // 0x0054f0cc: addu $v0, $v1, $v0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054f0d0: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0054f0d4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054f0d8: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054f0dc: mfc1 $a0, $f0
    func_005460a0();  // 5460a0                                 // 0x0054f0e0: jal 0x5460a0
    /* nop */                                                   // 0x0054f0e4: nop 
    goto label_0x54f0f8;                                        // 0x0054f0e8: b 0x54f0f8
    /* nop */                                                   // 0x0054f0ec: nop 
label_0x54f0f0:
    func_005460a0();  // 5460a0                                 // 0x0054f0f0: jal 0x5460a0
    a0 = s0;                                                    // 0x0054f0f4: move $a0, $s0
label_0x54f0f8:
    at = 0x63 << 16;                                            // 0x0054f0f8: lui $at, 0x63
    a3 = 0x63 << 16;                                            // 0x0054f0fc: lui $a3, 0x63
    FPU_F2 = *(float*)((at) + 0x7570);  // Load float           // 0x0054f100: lwc1 $f2, 0x7570($at)
    at = 0x63 << 16;                                            // 0x0054f104: lui $at, 0x63
    FPU_F1 = *(float*)((at) + 0x7574);  // Load float           // 0x0054f108: lwc1 $f1, 0x7574($at)
    FPU_F2 = (int32_t)FPU_F2;  // float -> int                  // 0x0054f10c: cvt.w.s $f2, $f2
    at = 0x63 << 16;                                            // 0x0054f110: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x7578);  // Load float           // 0x0054f114: lwc1 $f0, 0x7578($at)
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0054f118: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0054f11c: cvt.w.s $f0, $f0
    a0 = FPU_F2;  // move from FPU (bit copy)                   // 0x0054f120: mfc1 $a0, $f2
    a1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0054f124: mfc1 $a1, $f1
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0054f128: mfc1 $a2, $f0
    func_00545fa0();  // 545fa0                                 // 0x0054f12c: jal 0x545fa0
    a3 = 0x00637010;  // a3 + 0x7010                            // 0x0054f130: addiu $a3, $a3, 0x7010
    at = 0x63 << 16;                                            // 0x0054f134: lui $at, 0x63
    a0 = 0x4000 << 16;                                          // 0x0054f138: lui $a0, 0x4000
    a2 = g_00637588;  // Global at 0x00637588                   // 0x0054f13c: lw $a2, 0x7588($at)
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054f140: mtc1 $a0, $f0
    a1 = 0x5e << 16;                                            // 0x0054f144: lui $a1, 0x5e
    v1 = 0x41a0 << 16;                                          // 0x0054f148: lui $v1, 0x41a0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0054f14c: mtc1 $v1, $f2
    a1 = 0x005dd280;  // a1 + -0x2d80                           // 0x0054f150: addiu $a1, $a1, -0x2d80
    v1 = *(uint8_t*)((s4) + 0xb);                               // 0x0054f154: lbu $v1, 0xb($s4)
    a0 = a2 << 2;                                               // 0x0054f158: sll $a0, $a2, 2
    a0 = a1 + a0;                                               // 0x0054f15c: addu $a0, $a1, $a0
    FPU_F1 = *(float*)(a0);  // Load float                      // 0x0054f160: lwc1 $f1, 0($a0)
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x0054f164: mul.s $f1, $f2, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x0054f168: div.s $f1, $f1, $f0
    /* nop */                                                   // 0x0054f16c: nop 
    /* nop */                                                   // 0x0054f170: nop 
    if (v1 < 0) goto label_0x54f188;                            // 0x0054f174: bltz $v1, 0x54f188
    /* nop */                                                   // 0x0054f178: nop 
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054f17c: mtc1 $v1, $f0
    goto label_0x54f1a4;                                        // 0x0054f180: b 0x54f1a4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054f184: cvt.s.w $f0, $f0
label_0x54f188:
    a0 = (unsigned)v1 >> 1;                                     // 0x0054f188: srl $a0, $v1, 1
    v1 = v1 & 1;                                                // 0x0054f18c: andi $v1, $v1, 1
    a0 = a0 | v1;                                               // 0x0054f190: or $a0, $a0, $v1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0054f194: mtc1 $a0, $f0
    /* nop */                                                   // 0x0054f198: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054f19c: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0054f1a0: add.s $f0, $f0, $f0
label_0x54f1a4:
    FPU_F1 = FPU_F0 * FPU_F1;                                   // 0x0054f1a4: mul.s $f1, $f0, $f1
    at = 0x63 << 16;                                            // 0x0054f1a8: lui $at, 0x63
    FPU_F0 = *(float*)((at) + 0x7570);  // Load float           // 0x0054f1ac: lwc1 $f0, 0x7570($at)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0054f1b0: add.s $f0, $f0, $f1
    at = 0x63 << 16;                                            // 0x0054f1b4: lui $at, 0x63
    *(float*)((at) + 0x7570) = FPU_F0;  // Store float          // 0x0054f1b8: swc1 $f0, 0x7570($at)
label_0x54f1bc:
    s4 = s4 + 0xc;                                              // 0x0054f1bc: addiu $s4, $s4, 0xc
    s3 = s3 + 1;                                                // 0x0054f1c0: addiu $s3, $s3, 1
label_0x54f1c4:
    v1 = (s3 < 0x1e) ? 1 : 0;                                   // 0x0054f1c4: slti $v1, $s3, 0x1e
    if (v1 != 0) goto label_0x54ec14;                           // 0x0054f1c8: bnez $v1, 0x54ec14
    /* nop */                                                   // 0x0054f1cc: nop 
label_0x54f1d0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0054f1d0: ld $ra, 0x60($sp)
label_0x54f1d4:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054f1d4: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054f1d8: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054f1dc: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054f1e0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054f1e4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054f1e8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054f1ec: lq $s0, 0x10($sp)
    return;                                                     // 0x0054f1f0: jr $ra
    sp = sp + 0x70;                                             // 0x0054f1f4: addiu $sp, $sp, 0x70
}