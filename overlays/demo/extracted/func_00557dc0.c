void func_00557dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x00557dc0: addiu $sp, $sp, -0xe0
    a3 = 0;                                                     // 0x00557dc4: move $a3, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00557dc8: sd $ra, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00557dcc: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00557dd0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00557dd4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00557dd8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00557ddc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00557de0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557de4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00557de8: sq $s0, 0($sp)
    s4 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x00557dec: lw $s4, -0x6070($gp)
    s6 = *(int32_t*)((s4) + 4);                                 // 0x00557df0: lw $s6, 4($s4)
    v0 = 0x3f80 << 16;                                          // 0x00557df4: lui $v0, 0x3f80
    v1 = 2;                                                     // 0x00557df8: addiu $v1, $zero, 2
    FPU_F3 = v0;  // move to FPU (bit copy)                     // 0x00557dfc: mtc1 $v0, $f3
    a0 = 1;                                                     // 0x00557e00: addiu $a0, $zero, 1
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00557e04: mtc1 $zero, $f1
    v0 = a3 << 2;                                               // 0x00557e08: sll $v0, $a3, 2
label_0x557e0c:
    a1 = s4 + v0;                                               // 0x00557e0c: addu $a1, $s4, $v0
    v0 = *(int32_t*)((a1) + 0x7a34);                            // 0x00557e10: lw $v0, 0x7a34($a1)
    if (v0 != a0) goto label_0x557e44;                          // 0x00557e14: bne $v0, $a0, 0x557e44
    a2 = a1 + 0x7a34;                                           // 0x00557e18: addiu $a2, $a1, 0x7a34
    FPU_F2 = *(float*)((a1) + 0x7a54);  // Load float           // 0x00557e1c: lwc1 $f2, 0x7a54($a1)
    FPU_cond = (FPU_F2 < FPU_F3);                               // 0x00557e20: c.lt.s $f2, $f3
    if (!FPU_cond) goto label_0x557e44;                         // 0x00557e24: bc1f 0x557e44
    v0 = a1 + 0x7a54;                                           // 0x00557e28: addiu $v0, $a1, 0x7a54
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x00557e2c: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00557e30: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 < FPU_F3);                               // 0x00557e34: c.lt.s $f0, $f3
    if (FPU_cond) goto label_0x557e44;                          // 0x00557e38: bc1t 0x557e44
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00557e3c: swc1 $f0, 0($v0)
    *(float*)(v0) = FPU_F3;  // Store float                     // 0x00557e40: swc1 $f3, 0($v0)
label_0x557e44:
    v0 = *(int32_t*)(a2);                                       // 0x00557e44: lw $v0, 0($a2)
    if (v0 != v1) goto label_0x557e78;                          // 0x00557e48: bne $v0, $v1, 0x557e78
    /* nop */                                                   // 0x00557e4c: nop 
    FPU_F2 = *(float*)((a1) + 0x7a54);  // Load float           // 0x00557e50: lwc1 $f2, 0x7a54($a1)
    FPU_cond = (FPU_F2 <= FPU_F1);                              // 0x00557e54: c.le.s $f2, $f1
    if (FPU_cond) goto label_0x557e78;                          // 0x00557e58: bc1t 0x557e78
    v0 = a1 + 0x7a54;                                           // 0x00557e5c: addiu $v0, $a1, 0x7a54
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x00557e60: lwc1 $f0, -0x7f40($gp)
    FPU_F0 = FPU_F2 - FPU_F0;                                   // 0x00557e64: sub.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00557e68: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x557e78;                         // 0x00557e6c: bc1f 0x557e78
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x00557e70: swc1 $f0, 0($v0)
    *(float*)(v0) = FPU_F1;  // Store float                     // 0x00557e74: swc1 $f1, 0($v0)
label_0x557e78:
    a3 = a3 + 1;                                                // 0x00557e78: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x00557e7c: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x557e0c;                           // 0x00557e80: bnez $v0, 0x557e0c
    v0 = a3 << 2;                                               // 0x00557e84: sll $v0, $a3, 2
    v0 = *(int32_t*)((s4) + 0x7a74);                            // 0x00557e88: lw $v0, 0x7a74($s4)
    v0 = v0 + -1;                                               // 0x00557e8c: addiu $v0, $v0, -1
    *(uint32_t*)((s4) + 0x7a74) = v0;                           // 0x00557e90: sw $v0, 0x7a74($s4)
    v0 = *(int32_t*)((s4) + 0x7a74);                            // 0x00557e94: lw $v0, 0x7a74($s4)
    if (v0 >= 0) goto label_0x557ea8;                           // 0x00557e98: bgez $v0, 0x557ea8
    s2 = s4 + 0x5198;                                           // 0x00557e9c: addiu $s2, $s4, 0x5198
    v0 = v0 + 0x20;                                             // 0x00557ea0: addiu $v0, $v0, 0x20
    *(uint32_t*)((s4) + 0x7a74) = v0;                           // 0x00557ea4: sw $v0, 0x7a74($s4)
label_0x557ea8:
    s0 = 0;                                                     // 0x00557ea8: move $s0, $zero
    s1 = sp + 0xc0;                                             // 0x00557eac: addiu $s1, $sp, 0xc0
label_0x557eb0:
    at = 0x31 << 16;                                            // 0x00557eb0: lui $at, 0x31
    v0 = g_00308080;  // Global at 0x00308080                   // 0x00557eb4: lh $v0, -0x7f80($at)
    if (v0 == 0) goto label_0x557ec8;                           // 0x00557eb8: beqz $v0, 0x557ec8
    /* nop */                                                   // 0x00557ebc: nop 
    if (s0 == 0) goto label_0x557f40;                           // 0x00557ec0: beqz $s0, 0x557f40
    /* nop */                                                   // 0x00557ec4: nop 
label_0x557ec8:
    v0 = *(int16_t*)((s2) + 2);                                 // 0x00557ec8: lh $v0, 2($s2)
    if (v0 == 0) goto label_0x557f40;                           // 0x00557ecc: beqz $v0, 0x557f40
    /* nop */                                                   // 0x00557ed0: nop 
    if (s0 != 0) goto label_0x557f34;                           // 0x00557ed4: bnez $s0, 0x557f34
    a0 = s4;                                                    // 0x00557ed8: move $a0, $s4
    a1 = sp + 0x90;                                             // 0x00557edc: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00557ee0: addiu $a0, $zero, 9
    a2 = s2;                                                    // 0x00557ee4: move $a2, $s2
label_0x557ee8:
    v1 = *(int32_t*)(a2);                                       // 0x00557ee8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00557eec: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00557ef0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00557ef4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557ef8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557efc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x557ee8;                            // 0x00557f00: bgtz $a0, 0x557ee8
    a1 = a1 + 8;                                                // 0x00557f04: addiu $a1, $a1, 8
    at = 0x31 << 16;                                            // 0x00557f08: lui $at, 0x31
    v0 = *(int32_t*)(s1);                                       // 0x00557f0c: lw $v0, 0($s1)
    v1 = g_00308078;  // Global at 0x00308078                   // 0x00557f10: lbu $v1, -0x7f88($at)
    a0 = s4;                                                    // 0x00557f14: move $a0, $s4
    a1 = sp + 0x90;                                             // 0x00557f18: addiu $a1, $sp, 0x90
    a2 = 1;                                                     // 0x00557f1c: addiu $a2, $zero, 1
    v0 = v0 + v1;                                               // 0x00557f20: addu $v0, $v0, $v1
    func_00559a80();  // 559a80                                 // 0x00557f24: jal 0x559a80
    *(uint32_t*)(s1) = v0;                                      // 0x00557f28: sw $v0, 0($s1)
    goto label_0x557f44;                                        // 0x00557f2c: b 0x557f44
    s0 = s0 + 1;                                                // 0x00557f30: addiu $s0, $s0, 1
label_0x557f34:
    a1 = s2;                                                    // 0x00557f34: move $a1, $s2
    func_00559a80();  // 559a80                                 // 0x00557f38: jal 0x559a80
    a2 = 1;                                                     // 0x00557f3c: addiu $a2, $zero, 1
label_0x557f40:
    s0 = s0 + 1;                                                // 0x00557f40: addiu $s0, $s0, 1
label_0x557f44:
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x00557f44: slti $v0, $s0, 5
    if (v0 != 0) goto label_0x557eb0;                           // 0x00557f48: bnez $v0, 0x557eb0
    s2 = s2 + 0x48;                                             // 0x00557f4c: addiu $s2, $s2, 0x48
    v1 = *(int8_t*)((s4) + 8);                                  // 0x00557f50: lb $v1, 8($s4)
    v0 = 0xc;                                                   // 0x00557f54: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x557f6c;                          // 0x00557f58: bne $v1, $v0, 0x557f6c
    s0 = s4 + 0x5588;                                           // 0x00557f5c: addiu $s0, $s4, 0x5588
    s5 = 0x57 << 16;                                            // 0x00557f60: lui $s5, 0x57
    goto label_0x557f74;                                        // 0x00557f64: b 0x557f74
    s5 = 0x00569dac;  // s5 + -0x6254                           // 0x00557f68: addiu $s5, $s5, -0x6254
label_0x557f6c:
    s5 = 0x57 << 16;                                            // 0x00557f6c: lui $s5, 0x57
    s5 = 0x00569dd4;  // s5 + -0x622c                           // 0x00557f70: addiu $s5, $s5, -0x622c
label_0x557f74:
    s1 = 0xe;                                                   // 0x00557f74: addiu $s1, $zero, 0xe
    s3 = sp + 0x92;                                             // 0x00557f78: addiu $s3, $sp, 0x92
    s7 = sp + 0xd4;                                             // 0x00557f7c: addiu $s7, $sp, 0xd4
    s2 = sp + 0xd0;                                             // 0x00557f80: addiu $s2, $sp, 0xd0
label_0x557f84:
    v1 = s1 + -0xe;                                             // 0x00557f84: addiu $v1, $s1, -0xe
    v0 = 1;                                                     // 0x00557f88: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x557fa0;                          // 0x00557f8c: beq $v1, $v0, 0x557fa0
    a1 = s5;                                                    // 0x00557f90: move $a1, $s5
    v0 = 2;                                                     // 0x00557f94: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x558058;                          // 0x00557f98: bne $v1, $v0, 0x558058
    /* nop */                                                   // 0x00557f9c: nop 
label_0x557fa0:
    a0 = s0;                                                    // 0x00557fa0: move $a0, $s0
    a2 = -1;                                                    // 0x00557fa4: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00557fa8: jal 0x5518f0
    s5 = a1 + 0x14;                                             // 0x00557fac: addiu $s5, $a1, 0x14
    a1 = sp + 0x90;                                             // 0x00557fb0: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00557fb4: addiu $a0, $zero, 9
    a2 = s0;                                                    // 0x00557fb8: move $a2, $s0
label_0x557fbc:
    v1 = *(int32_t*)(a2);                                       // 0x00557fbc: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00557fc0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00557fc4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00557fc8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00557fcc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00557fd0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x557fbc;                            // 0x00557fd4: bgtz $a0, 0x557fbc
    a1 = a1 + 8;                                                // 0x00557fd8: addiu $a1, $a1, 8
    v1 = 1;                                                     // 0x00557fdc: addiu $v1, $zero, 1
    v0 = s1 << 2;                                               // 0x00557fe0: sll $v0, $s1, 2
    *(uint16_t*)(s3) = v1;                                      // 0x00557fe4: sh $v1, 0($s3)
    v0 = s4 + v0;                                               // 0x00557fe8: addu $v0, $s4, $v0
    FPU_F1 = *(float*)((v0) + 0x7a1c);  // Load float           // 0x00557fec: lwc1 $f1, 0x7a1c($v0)
    v0 = 0x437f << 16;                                          // 0x00557ff0: lui $v0, 0x437f
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00557ff4: mtc1 $v0, $f2
    /* nop */                                                   // 0x00557ff8: nop 
    FPU_F1 = FPU_F2 * FPU_F1;                                   // 0x00557ffc: mul.s $f1, $f2, $f1
    v0 = 0x4f00 << 16;                                          // 0x00558000: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00558004: mtc1 $v0, $f0
    /* nop */                                                   // 0x00558008: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0055800c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x558028;                          // 0x00558010: bc1t 0x558028
    /* nop */                                                   // 0x00558014: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00558018: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0055801c: mfc1 $v1, $f1
    goto label_0x558044;                                        // 0x00558020: b 0x558044
    v0 = 0xff << 16;                                            // 0x00558024: lui $v0, 0xff
label_0x558028:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x00558028: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0055802c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00558030: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x00558034: mfc1 $v1, $f1
    /* nop */                                                   // 0x00558038: nop 
    v1 = v1 | v0;                                               // 0x0055803c: or $v1, $v1, $v0
    v0 = 0xff << 16;                                            // 0x00558040: lui $v0, 0xff
label_0x558044:
    v1 = v1 << 0x18;                                            // 0x00558044: sll $v1, $v1, 0x18
    v0 = 0x00ffffff;  // v0 | 0xffff                            // 0x00558048: ori $v0, $v0, 0xffff
    v0 = v1 | v0;                                               // 0x0055804c: or $v0, $v1, $v0
    goto label_0x5580bc;                                        // 0x00558050: b 0x5580bc
    *(uint32_t*)(s7) = v0;                                      // 0x00558054: sw $v0, 0($s7)
label_0x558058:
    a1 = sp + 0x90;                                             // 0x00558058: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x0055805c: addiu $a0, $zero, 9
    a2 = s0;                                                    // 0x00558060: move $a2, $s0
label_0x558064:
    v1 = *(int32_t*)(a2);                                       // 0x00558064: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00558068: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0055806c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00558070: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00558074: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00558078: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x558064;                            // 0x0055807c: bgtz $a0, 0x558064
    a1 = a1 + 8;                                                // 0x00558080: addiu $a1, $a1, 8
    v1 = 1;                                                     // 0x00558084: addiu $v1, $zero, 1
    v0 = s1 << 2;                                               // 0x00558088: sll $v0, $s1, 2
    *(uint16_t*)(s3) = v1;                                      // 0x0055808c: sh $v1, 0($s3)
    v0 = s4 + v0;                                               // 0x00558090: addu $v0, $s4, $v0
    FPU_F0 = *(float*)((v0) + 0x7a1c);  // Load float           // 0x00558094: lwc1 $f0, 0x7a1c($v0)
    v0 = *(int16_t*)(s2);                                       // 0x00558098: lh $v0, 0($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055809c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005580a0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005580a4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005580a8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005580ac: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005580b0: mfc1 $v0, $f0
    /* nop */                                                   // 0x005580b4: nop 
    *(uint16_t*)(s2) = v0;                                      // 0x005580b8: sh $v0, 0($s2)
label_0x5580bc:
    a0 = s4;                                                    // 0x005580bc: move $a0, $s4
    a1 = sp + 0x90;                                             // 0x005580c0: addiu $a1, $sp, 0x90
    func_00559a80();  // 559a80                                 // 0x005580c4: jal 0x559a80
    a2 = 1;                                                     // 0x005580c8: addiu $a2, $zero, 1
    s1 = s1 + 1;                                                // 0x005580cc: addiu $s1, $s1, 1
    v0 = (s1 < 0x11) ? 1 : 0;                                   // 0x005580d0: slti $v0, $s1, 0x11
    if (v0 != 0) goto label_0x557f84;                           // 0x005580d4: bnez $v0, 0x557f84
    s0 = s0 + 0x48;                                             // 0x005580d8: addiu $s0, $s0, 0x48
    v1 = *(int8_t*)((s4) + 9);                                  // 0x005580dc: lb $v1, 9($s4)
    v0 = 5;                                                     // 0x005580e0: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x558168;                          // 0x005580e4: bne $v1, $v0, 0x558168
    a2 = s4 + 0x56f0;                                           // 0x005580e8: addiu $a2, $s4, 0x56f0
    a2 = s4 + 0x53d8;                                           // 0x005580ec: addiu $a2, $s4, 0x53d8
    a1 = sp + 0x90;                                             // 0x005580f0: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x005580f4: addiu $a0, $zero, 9
label_0x5580f8:
    v1 = *(int32_t*)(a2);                                       // 0x005580f8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005580fc: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00558100: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00558104: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00558108: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0055810c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5580f8;                            // 0x00558110: bgtz $a0, 0x5580f8
    a1 = a1 + 8;                                                // 0x00558114: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x00558118: addiu $a2, $zero, 1
    v0 = 0xff80 << 16;                                          // 0x0055811c: lui $v0, 0xff80
    *(uint16_t*)(s3) = a2;                                      // 0x00558120: sh $a2, 0($s3)
    v0 = 0xff804000;  // v0 | 0x4000                            // 0x00558124: ori $v0, $v0, 0x4000
    a3 = *(uint8_t*)((s6) + 0xe);                               // 0x00558128: lbu $a3, 0xe($s6)
    a0 = s4;                                                    // 0x0055812c: move $a0, $s4
    a1 = sp + 0x90;                                             // 0x00558130: addiu $a1, $sp, 0x90
    v1 = a3 << 3;                                               // 0x00558134: sll $v1, $a3, 3
    v1 = v1 + a3;                                               // 0x00558138: addu $v1, $v1, $a3
    v1 = v1 << 4;                                               // 0x0055813c: sll $v1, $v1, 4
    v1 = v1 + s4;                                               // 0x00558140: addu $v1, $v1, $s4
    v1 = *(int16_t*)((v1) + 0x572e);                            // 0x00558144: lh $v1, 0x572e($v1)
    v1 = v1 + 4;                                                // 0x00558148: addiu $v1, $v1, 4
    *(uint16_t*)((sp) + 0xce) = v1;                             // 0x0055814c: sh $v1, 0xce($sp)
    *(uint32_t*)(s7) = v0;                                      // 0x00558150: sw $v0, 0($s7)
    *(uint32_t*)((sp) + 0xc4) = a2;                             // 0x00558154: sw $a2, 0xc4($sp)
    v0 = *(int32_t*)((s4) + 0x7a74);                            // 0x00558158: lw $v0, 0x7a74($s4)
    func_00559a80();  // 559a80                                 // 0x0055815c: jal 0x559a80
    *(uint16_t*)((sp) + 0xb8) = v0;                             // 0x00558160: sh $v0, 0xb8($sp)
    a2 = s4 + 0x56f0;                                           // 0x00558164: addiu $a2, $s4, 0x56f0
label_0x558168:
    a1 = sp + 0x90;                                             // 0x00558168: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x0055816c: addiu $a0, $zero, 9
label_0x558170:
    v1 = *(int32_t*)(a2);                                       // 0x00558170: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00558174: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00558178: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0055817c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00558180: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00558184: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x558170;                            // 0x00558188: bgtz $a0, 0x558170
    a1 = a1 + 8;                                                // 0x0055818c: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x00558190: addiu $a2, $zero, 1
    a0 = s4;                                                    // 0x00558194: move $a0, $s4
    *(uint16_t*)(s3) = a2;                                      // 0x00558198: sh $a2, 0($s3)
    a1 = sp + 0x90;                                             // 0x0055819c: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s2);                                       // 0x005581a0: lh $v0, 0($s2)
    FPU_F0 = *(float*)((s4) + 0x7a60);  // Load float           // 0x005581a4: lwc1 $f0, 0x7a60($s4)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005581a8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005581ac: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005581b0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005581b4: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005581b8: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005581bc: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x005581c0: jal 0x559a80
    *(uint16_t*)(s2) = v0;                                      // 0x005581c4: sh $v0, 0($s2)
    a2 = s4 + 0x5780;                                           // 0x005581c8: addiu $a2, $s4, 0x5780
    a1 = sp + 0x90;                                             // 0x005581cc: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x005581d0: addiu $a0, $zero, 9
label_0x5581d4:
    v1 = *(int32_t*)(a2);                                       // 0x005581d4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005581d8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005581dc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005581e0: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005581e4: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005581e8: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x5581d4;                            // 0x005581ec: bgtz $a0, 0x5581d4
    a1 = a1 + 8;                                                // 0x005581f0: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x005581f4: addiu $a2, $zero, 1
    a0 = s4;                                                    // 0x005581f8: move $a0, $s4
    *(uint16_t*)(s3) = a2;                                      // 0x005581fc: sh $a2, 0($s3)
    a1 = sp + 0x90;                                             // 0x00558200: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s2);                                       // 0x00558204: lh $v0, 0($s2)
    FPU_F0 = *(float*)((s4) + 0x7a64);  // Load float           // 0x00558208: lwc1 $f0, 0x7a64($s4)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0055820c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00558210: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00558214: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00558218: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055821c: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00558220: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x00558224: jal 0x559a80
    *(uint16_t*)(s2) = v0;                                      // 0x00558228: sh $v0, 0($s2)
    a2 = s4 + 0x5810;                                           // 0x0055822c: addiu $a2, $s4, 0x5810
    a1 = sp + 0x90;                                             // 0x00558230: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00558234: addiu $a0, $zero, 9
label_0x558238:
    v1 = *(int32_t*)(a2);                                       // 0x00558238: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x0055823c: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00558240: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00558244: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00558248: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x0055824c: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x558238;                            // 0x00558250: bgtz $a0, 0x558238
    a1 = a1 + 8;                                                // 0x00558254: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x00558258: addiu $a2, $zero, 1
    a0 = s4;                                                    // 0x0055825c: move $a0, $s4
    *(uint16_t*)(s3) = a2;                                      // 0x00558260: sh $a2, 0($s3)
    a1 = sp + 0x90;                                             // 0x00558264: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s2);                                       // 0x00558268: lh $v0, 0($s2)
    FPU_F0 = *(float*)((s4) + 0x7a68);  // Load float           // 0x0055826c: lwc1 $f0, 0x7a68($s4)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00558270: mtc1 $v0, $f1
    /* nop */                                                   // 0x00558274: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00558278: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055827c: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00558280: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00558284: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x00558288: jal 0x559a80
    *(uint16_t*)(s2) = v0;                                      // 0x0055828c: sh $v0, 0($s2)
    a2 = s4 + 0x58a0;                                           // 0x00558290: addiu $a2, $s4, 0x58a0
    a1 = sp + 0x90;                                             // 0x00558294: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00558298: addiu $a0, $zero, 9
label_0x55829c:
    v1 = *(int32_t*)(a2);                                       // 0x0055829c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x005582a0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x005582a4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x005582a8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x005582ac: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x005582b0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x55829c;                            // 0x005582b4: bgtz $a0, 0x55829c
    a1 = a1 + 8;                                                // 0x005582b8: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x005582bc: addiu $a2, $zero, 1
    a0 = s4;                                                    // 0x005582c0: move $a0, $s4
    *(uint16_t*)(s3) = a2;                                      // 0x005582c4: sh $a2, 0($s3)
    a1 = sp + 0x90;                                             // 0x005582c8: addiu $a1, $sp, 0x90
    v0 = *(int16_t*)(s2);                                       // 0x005582cc: lh $v0, 0($s2)
    FPU_F0 = *(float*)((s4) + 0x7a6c);  // Load float           // 0x005582d0: lwc1 $f0, 0x7a6c($s4)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005582d4: mtc1 $v0, $f1
    /* nop */                                                   // 0x005582d8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005582dc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005582e0: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005582e4: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005582e8: mfc1 $v0, $f0
    func_00559a80();  // 559a80                                 // 0x005582ec: jal 0x559a80
    *(uint16_t*)(s2) = v0;                                      // 0x005582f0: sh $v0, 0($s2)
    a0 = *(int8_t*)((s4) + 9);                                  // 0x005582f4: lb $a0, 9($s4)
    v1 = 5;                                                     // 0x005582f8: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x55835c;                          // 0x005582fc: bne $a0, $v1, 0x55835c
    a2 = s4 + 0x5420;                                           // 0x00558300: addiu $a2, $s4, 0x5420
    a1 = sp + 0x90;                                             // 0x00558304: addiu $a1, $sp, 0x90
    a0 = 9;                                                     // 0x00558308: addiu $a0, $zero, 9
label_0x55830c:
    v1 = *(int32_t*)(a2);                                       // 0x0055830c: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00558310: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00558314: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00558318: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x0055831c: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00558320: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x55830c;                            // 0x00558324: bgtz $a0, 0x55830c
    a1 = a1 + 8;                                                // 0x00558328: addiu $a1, $a1, 8
    a2 = 1;                                                     // 0x0055832c: addiu $a2, $zero, 1
    a0 = s4;                                                    // 0x00558330: move $a0, $s4
    *(uint16_t*)(s3) = a2;                                      // 0x00558334: sh $a2, 0($s3)
    a1 = sp + 0x90;                                             // 0x00558338: addiu $a1, $sp, 0x90
    v1 = *(uint8_t*)((s6) + 0xe);                               // 0x0055833c: lbu $v1, 0xe($s6)
    v0 = v1 << 3;                                               // 0x00558340: sll $v0, $v1, 3
    v0 = v0 + v1;                                               // 0x00558344: addu $v0, $v0, $v1
    v0 = v0 << 4;                                               // 0x00558348: sll $v0, $v0, 4
    v0 = v0 + s4;                                               // 0x0055834c: addu $v0, $v0, $s4
    v0 = *(int16_t*)((v0) + 0x572e);                            // 0x00558350: lh $v0, 0x572e($v0)
    func_00559a80();  // 559a80                                 // 0x00558354: jal 0x559a80
    *(uint16_t*)((sp) + 0xce) = v0;                             // 0x00558358: sh $v0, 0xce($sp)
label_0x55835c:
    a0 = *(int8_t*)((s4) + 9);                                  // 0x0055835c: lb $a0, 9($s4)
    v1 = 5;                                                     // 0x00558360: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x558400;                          // 0x00558364: bne $a0, $v1, 0x558400
    a0 = -2;                                                    // 0x00558368: addiu $a0, $zero, -2
    func_001b5010();  // 1b5010                                 // 0x0055836c: jal 0x1b5010
    /* nop */                                                   // 0x00558370: nop 
    func_001b5040();  // 1b5040                                 // 0x00558374: jal 0x1b5040
    a0 = 0;                                                     // 0x00558378: move $a0, $zero
    func_001b4fd0();  // 1b4fd0                                 // 0x0055837c: jal 0x1b4fd0
    a0 = 0x18;                                                  // 0x00558380: addiu $a0, $zero, 0x18
    v0 = 0x8080 << 16;                                          // 0x00558384: lui $v0, 0x8080
    func_001b5050();  // 1b5050                                 // 0x00558388: jal 0x1b5050
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x0055838c: ori $a0, $v0, 0x8080
    s2 = 0xb0;                                                  // 0x00558390: addiu $s2, $zero, 0xb0
    goto label_0x5583f0;                                        // 0x00558394: b 0x5583f0
    s0 = 0;                                                     // 0x00558398: move $s0, $zero
label_0x55839c:
    func_001c17a0();  // 1c17a0                                 // 0x0055839c: jal 0x1c17a0
    a0 = s0;                                                    // 0x005583a0: move $a0, $s0
    s1 = v0;                                                    // 0x005583a4: move $s1, $v0
    func_001b6150();  // 1b6150                                 // 0x005583a8: jal 0x1b6150
    a0 = s1;                                                    // 0x005583ac: move $a0, $s1
    v1 = v0 << 1;                                               // 0x005583b0: sll $v1, $v0, 1
    a0 = 0x100;                                                 // 0x005583b4: addiu $a0, $zero, 0x100
    v0 = v1 + v0;                                               // 0x005583b8: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x005583bc: sll $v0, $v0, 2
    v1 = a0 - v0;                                               // 0x005583c0: subu $v1, $a0, $v0
    if (v1 >= 0) goto label_0x5583d4;                           // 0x005583c4: bgez $v1, 0x5583d4
    v0 = v1 >> 1;                                               // 0x005583c8: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005583cc: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005583d0: sra $v0, $v0, 1
label_0x5583d4:
    a0 = v0 + 0x38;                                             // 0x005583d4: addiu $a0, $v0, 0x38
    func_001b4ff0();  // 1b4ff0                                 // 0x005583d8: jal 0x1b4ff0
    a1 = s2 + 6;                                                // 0x005583dc: addiu $a1, $s2, 6
    func_001b5090();  // 1b5090                                 // 0x005583e0: jal 0x1b5090
    a0 = s1;                                                    // 0x005583e4: move $a0, $s1
    s2 = s2 + 0x30;                                             // 0x005583e8: addiu $s2, $s2, 0x30
    s0 = s0 + 1;                                                // 0x005583ec: addiu $s0, $s0, 1
label_0x5583f0:
    v1 = *(uint8_t*)((s6) + 0xf);                               // 0x005583f0: lbu $v1, 0xf($s6)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005583f4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x55839c;                           // 0x005583f8: bnez $v1, 0x55839c
    /* nop */                                                   // 0x005583fc: nop 
label_0x558400:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00558400: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00558404: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00558408: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055840c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00558410: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00558414: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00558418: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055841c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558420: lq $s0, 0($sp)
    return;                                                     // 0x00558424: jr $ra
    sp = sp + 0xe0;                                             // 0x00558428: addiu $sp, $sp, 0xe0
}