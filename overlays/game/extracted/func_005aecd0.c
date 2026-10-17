void func_005aecd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005aecd0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005aecd4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005aecd8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005aecdc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aece0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005aece4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aece8: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x005aecec: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x005aecf0: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005aecf4: move $s1, $a1
    if (s3 == 0) goto label_0x5aed4c;                           // 0x005aecf8: beqz $s3, 0x5aed4c
    s0 = a2;                                                    // 0x005aecfc: move $s0, $a2
    at = 0x49 << 16;                                            // 0x005aed00: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x005aed04: lbu $v1, 0x1366($at)
    v1 = v1 & 1;                                                // 0x005aed08: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x5aed50;                           // 0x005aed0c: beqz $v1, 0x5aed50
    at = ((unsigned)s2 < (unsigned)0xf) ? 1 : 0;                // 0x005aed10: sltiu $at, $s2, 0xf
    func_001afb40();  // 1afb40                                 // 0x005aed14: jal 0x1afb40
    /* nop */                                                   // 0x005aed18: nop 
    v1 = 1;                                                     // 0x005aed1c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5aed4c;                          // 0x005aed20: bne $v0, $v1, 0x5aed4c
    /* nop */                                                   // 0x005aed24: nop 
    a0 = *(uint8_t*)((s3) + 0x142);                             // 0x005aed28: lbu $a0, 0x142($s3)
    v1 = 0xb;                                                   // 0x005aed2c: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x5af0d4;                          // 0x005aed30: beq $a0, $v1, 0x5af0d4
    /* nop */                                                   // 0x005aed34: nop 
    v1 = 0xf;                                                   // 0x005aed38: addiu $v1, $zero, 0xf
    if (a0 != v1) goto label_0x5aed4c;                          // 0x005aed3c: bne $a0, $v1, 0x5aed4c
    /* nop */                                                   // 0x005aed40: nop 
    goto label_0x5af0d8;                                        // 0x005aed44: b 0x5af0d8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005aed48: ld $ra, 0x50($sp)
label_0x5aed4c:
    at = ((unsigned)s2 < (unsigned)0xf) ? 1 : 0;                // 0x005aed4c: sltiu $at, $s2, 0xf
label_0x5aed50:
    if (at == 0) goto label_0x5af0d4;                           // 0x005aed50: beqz $at, 0x5af0d4
    /* nop */                                                   // 0x005aed54: nop 
    a0 = 0x75 << 16;                                            // 0x005aed58: lui $a0, 0x75
    v1 = s2 << 2;                                               // 0x005aed5c: sll $v1, $s2, 2
    a0 = 0x00751d50;  // a0 + 0x1d50                            // 0x005aed60: addiu $a0, $a0, 0x1d50
    v1 = v1 + a0;                                               // 0x005aed64: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005aed68: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005aed6c: jr $v1
    /* nop */                                                   // 0x005aed70: nop 
    v0 = 1 << 16;                                               // 0x005aed74: lui $v0, 1
    a0 = s1;                                                    // 0x005aed78: move $a0, $s1
    a1 = s0;                                                    // 0x005aed7c: move $a1, $s0
    a2 = 0;                                                     // 0x005aed80: move $a2, $zero
    a3 = 0;                                                     // 0x005aed84: move $a3, $zero
    t0 = -1;                                                    // 0x005aed88: addiu $t0, $zero, -1
    func_00627170();  // 627170                                 // 0x005aed8c: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005aed90: ori $t1, $v0, 0xa193
    goto label_0x5af0d4;                                        // 0x005aed94: b 0x5af0d4
    /* nop */                                                   // 0x005aed98: nop 
    v0 = 1 << 16;                                               // 0x005aed9c: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005aeda0: lui $t2, 0x63
    a0 = s1;                                                    // 0x005aeda4: move $a0, $s1
    a1 = s0;                                                    // 0x005aeda8: move $a1, $s0
    a2 = 0;                                                     // 0x005aedac: move $a2, $zero
    a3 = 0x66;                                                  // 0x005aedb0: addiu $a3, $zero, 0x66
    t0 = 0;                                                     // 0x005aedb4: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005aedb8: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005aedbc: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005aedc0: addiu $t2, $t2, -0x78e0
    if (v0 == 0) goto label_0x5af0d4;                           // 0x005aedc4: beqz $v0, 0x5af0d4
    /* nop */                                                   // 0x005aedc8: nop 
    a0 = 0x20;                                                  // 0x005aedcc: addiu $a0, $zero, 0x20
    v1 = 0x4170 << 16;                                          // 0x005aedd0: lui $v1, 0x4170
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x005aedd4: sh $a0, 0x23e($v0)
    goto label_0x5af0d4;                                        // 0x005aedd8: b 0x5af0d4
    *(uint32_t*)((v0) + 0xec) = v1;                             // 0x005aeddc: sw $v1, 0xec($v0)
    a0 = s1;                                                    // 0x005aede0: move $a0, $s1
    a1 = s0;                                                    // 0x005aede4: move $a1, $s0
    func_005af1f0();  // 5af1f0                                 // 0x005aede8: jal 0x5af1f0
    a2 = 0;                                                     // 0x005aedec: move $a2, $zero
    goto label_0x5af0d4;                                        // 0x005aedf0: b 0x5af0d4
    /* nop */                                                   // 0x005aedf4: nop 
    v0 = 1 << 16;                                               // 0x005aedf8: lui $v0, 1
    a0 = s1;                                                    // 0x005aedfc: move $a0, $s1
    a1 = s0;                                                    // 0x005aee00: move $a1, $s0
    a2 = 0;                                                     // 0x005aee04: move $a2, $zero
    a3 = 0x84;                                                  // 0x005aee08: addiu $a3, $zero, 0x84
    t0 = 0;                                                     // 0x005aee0c: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005aee10: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005aee14: ori $t1, $v0, 0xa193
    goto label_0x5af0d4;                                        // 0x005aee18: b 0x5af0d4
    /* nop */                                                   // 0x005aee1c: nop 
    v0 = 5;                                                     // 0x005aee20: addiu $v0, $zero, 5
    if (s2 != v0) goto label_0x5aee38;                          // 0x005aee24: bne $s2, $v0, 0x5aee38
    v0 = 0x79;                                                  // 0x005aee28: addiu $v0, $zero, 0x79
    goto label_0x5aee38;                                        // 0x005aee2c: b 0x5aee38
    v0 = 0x78;                                                  // 0x005aee30: addiu $v0, $zero, 0x78
    v0 = 0x79;                                                  // 0x005aee34: addiu $v0, $zero, 0x79
label_0x5aee38:
    a3 = v0 & 0xffff;                                           // 0x005aee38: andi $a3, $v0, 0xffff
    t2 = 0x63 << 16;                                            // 0x005aee3c: lui $t2, 0x63
    v0 = 1 << 16;                                               // 0x005aee40: lui $v0, 1
    a0 = s1;                                                    // 0x005aee44: move $a0, $s1
    a1 = s0;                                                    // 0x005aee48: move $a1, $s0
    a2 = 0;                                                     // 0x005aee4c: move $a2, $zero
    t0 = 0;                                                     // 0x005aee50: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005aee54: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005aee58: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005aee5c: addiu $t2, $t2, -0x78e0
    s0 = v0;                                                    // 0x005aee60: move $s0, $v0
    if (s0 == 0) goto label_0x5af0d4;                           // 0x005aee64: beqz $s0, 0x5af0d4
    /* nop */                                                   // 0x005aee68: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005aee6c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005aee70: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005aee74: andi $v1, $v0, 0xffff
    a0 = 0x4120 << 16;                                          // 0x005aee78: lui $a0, 0x4120
    v1 = v1 & 3;                                                // 0x005aee7c: andi $v1, $v1, 3
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005aee80: mtc1 $v1, $f2
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005aee84: mtc1 $a0, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005aee88: cvt.s.w $f2, $f2
    v1 = 4;                                                     // 0x005aee8c: addiu $v1, $zero, 4
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005aee90: div.s $f1, $f2, $f1
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x005aee94: lwc1 $f0, -0x7f58($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005aee98: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005aee9c: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005aeea0: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005aeea4: swc1 $f0, 0xb4($s0)
    goto label_0x5af0d4;                                        // 0x005aeea8: b 0x5af0d4
    *(uint16_t*)((s0) + 0x23e) = v1;                            // 0x005aeeac: sh $v1, 0x23e($s0)
    if (s3 == 0) goto label_0x5af0d4;                           // 0x005aeeb0: beqz $s3, 0x5af0d4
    /* nop */                                                   // 0x005aeeb4: nop 
    a3 = *(uint8_t*)((s3) + 0x142);                             // 0x005aeeb8: lbu $a3, 0x142($s3)
    a1 = s1;                                                    // 0x005aeebc: move $a1, $s1
    a2 = s0;                                                    // 0x005aeec0: move $a2, $s0
    func_005af680();  // 5af680                                 // 0x005aeec4: jal 0x5af680
    a0 = s3;                                                    // 0x005aeec8: move $a0, $s3
    goto label_0x5af0d4;                                        // 0x005aeecc: b 0x5af0d4
    /* nop */                                                   // 0x005aeed0: nop 
    func_005b06e0();  // 5b06e0                                 // 0x005aeed4: jal 0x5b06e0
    a0 = s3;                                                    // 0x005aeed8: move $a0, $s3
    goto label_0x5af0d4;                                        // 0x005aeedc: b 0x5af0d4
    /* nop */                                                   // 0x005aeee0: nop 
    v0 = 1 << 16;                                               // 0x005aeee4: lui $v0, 1
    t2 = 0x63 << 16;                                            // 0x005aeee8: lui $t2, 0x63
    a0 = s1;                                                    // 0x005aeeec: move $a0, $s1
    a1 = s0;                                                    // 0x005aeef0: move $a1, $s0
    a2 = 0;                                                     // 0x005aeef4: move $a2, $zero
    a3 = 0x73;                                                  // 0x005aeef8: addiu $a3, $zero, 0x73
    t0 = 0;                                                     // 0x005aeefc: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005aef00: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005aef04: jal 0x627180
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005aef08: addiu $t2, $t2, -0x78e0
    s0 = v0;                                                    // 0x005aef0c: move $s0, $v0
    if (s0 == 0) goto label_0x5af0d4;                           // 0x005aef10: beqz $s0, 0x5af0d4
    /* nop */                                                   // 0x005aef14: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005aef18: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005aef1c: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x005aef20: andi $a0, $v0, 0xffff
    v1 = 6;                                                     // 0x005aef24: addiu $v1, $zero, 6
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005aef28: div $zero, $a0, $v1
    /* nop */                                                   // 0x005aef2c: nop 
    /* nop */                                                   // 0x005aef30: nop 
    a1 = hi;                                                    // 0x005aef34: mfhi $a1
    v1 = 0x4120 << 16;                                          // 0x005aef38: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005aef3c: mtc1 $v1, $f0
    a0 = 0x24;                                                  // 0x005aef40: addiu $a0, $zero, 0x24
    a1 = a1 + 0xa;                                              // 0x005aef44: addiu $a1, $a1, 0xa
    v1 = 0x4170 << 16;                                          // 0x005aef48: lui $v1, 0x4170
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005aef4c: mtc1 $a1, $f1
    /* nop */                                                   // 0x005aef50: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005aef54: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005aef58: div.s $f0, $f1, $f0
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005aef5c: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005aef60: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005aef64: swc1 $f0, 0xb4($s0)
    *(uint16_t*)((s0) + 0x23e) = a0;                            // 0x005aef68: sh $a0, 0x23e($s0)
    goto label_0x5af0d4;                                        // 0x005aef6c: b 0x5af0d4
    *(uint32_t*)((s0) + 0xec) = v1;                             // 0x005aef70: sw $v1, 0xec($s0)
    at = 0x72 << 16;                                            // 0x005aef74: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005aef78: lui $v0, 1
    a2 = g_0071f585;  // Global at 0x0071f585                   // 0x005aef7c: lbu $a2, -0xa7b($at)
    t2 = 0x62 << 16;                                            // 0x005aef80: lui $t2, 0x62
    a0 = s1;                                                    // 0x005aef84: move $a0, $s1
    a1 = s0;                                                    // 0x005aef88: move $a1, $s0
    a3 = 0x45;                                                  // 0x005aef8c: addiu $a3, $zero, 0x45
    t0 = 0;                                                     // 0x005aef90: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005aef94: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005aef98: jal 0x627180
    t2 = 0x00627d40;  // t2 + 0x7d40                            // 0x005aef9c: addiu $t2, $t2, 0x7d40
    goto label_0x5af0d4;                                        // 0x005aefa0: b 0x5af0d4
    /* nop */                                                   // 0x005aefa4: nop 
    a0 = s3;                                                    // 0x005aefa8: move $a0, $s3
    func_005b22e0();  // 5b22e0                                 // 0x005aefac: jal 0x5b22e0
    a1 = s0;                                                    // 0x005aefb0: move $a1, $s0
    goto label_0x5af0d4;                                        // 0x005aefb4: b 0x5af0d4
    /* nop */                                                   // 0x005aefb8: nop 
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005aefbc: lbu $v1, 3($s3)
    v0 = 0x21;                                                  // 0x005aefc0: addiu $v0, $zero, 0x21
    if (v1 != v0) goto label_0x5aefe0;                          // 0x005aefc4: bne $v1, $v0, 0x5aefe0
    s4 = 3;                                                     // 0x005aefc8: addiu $s4, $zero, 3
    v1 = *(uint8_t*)((s3) + 2);                                 // 0x005aefcc: lbu $v1, 2($s3)
    v0 = 2;                                                     // 0x005aefd0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x5aefe0;                          // 0x005aefd4: bne $v1, $v0, 0x5aefe0
    /* nop */                                                   // 0x005aefd8: nop 
    s4 = v0;                                                    // 0x005aefdc: move $s4, $v0
label_0x5aefe0:
    s3 = sp + 0x64;                                             // 0x005aefe0: addiu $s3, $sp, 0x64
    s2 = sp + 0x68;                                             // 0x005aefe4: addiu $s2, $sp, 0x68
label_0x5aefe8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005aefe8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005aefec: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005aeff0: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005aeff4: addiu $a0, $zero, 1
    v1 = v0 & 0x1f;                                             // 0x005aeff8: andi $v1, $v0, 0x1f
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005aeffc: mtc1 $v1, $f2
    v0 = 0x4180 << 16;                                          // 0x005af000: lui $v0, 0x4180
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005af004: lwc1 $f1, 0($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005af008: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005af00c: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005af010: mtc1 $v0, $f0
    /* nop */                                                   // 0x005af014: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005af018: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005af01c: jal 0x1ae5c0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005af020: swc1 $f0, 0x60($sp)
    v0 = v0 & 0xffff;                                           // 0x005af024: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x005af028: addiu $a0, $zero, 1
    v1 = v0 & 0x1f;                                             // 0x005af02c: andi $v1, $v0, 0x1f
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005af030: mtc1 $v1, $f2
    v0 = 0x4180 << 16;                                          // 0x005af034: lui $v0, 0x4180
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x005af038: lwc1 $f1, 4($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005af03c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005af040: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005af044: mtc1 $v0, $f0
    /* nop */                                                   // 0x005af048: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005af04c: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x005af050: jal 0x1ae5c0
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005af054: swc1 $f0, 0($s3)
    v0 = v0 & 0xffff;                                           // 0x005af058: andi $v0, $v0, 0xffff
    a0 = s1;                                                    // 0x005af05c: move $a0, $s1
    v1 = v0 & 0x1f;                                             // 0x005af060: andi $v1, $v0, 0x1f
    a1 = sp + 0x60;                                             // 0x005af064: addiu $a1, $sp, 0x60
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005af068: mtc1 $v1, $f2
    v0 = 0x4180 << 16;                                          // 0x005af06c: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005af070: mtc1 $v0, $f0
    a2 = 0;                                                     // 0x005af074: move $a2, $zero
    FPU_F1 = *(float*)((s0) + 8);  // Load float                // 0x005af078: lwc1 $f1, 8($s0)
    a3 = 0;                                                     // 0x005af07c: move $a3, $zero
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005af080: cvt.s.w $f2, $f2
    v0 = 1 << 16;                                               // 0x005af084: lui $v0, 1
    t0 = -1;                                                    // 0x005af088: addiu $t0, $zero, -1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af08c: ori $t1, $v0, 0xa193
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005af090: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005af094: sub.s $f0, $f1, $f0
    func_00627170();  // 627170                                 // 0x005af098: jal 0x627170
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005af09c: swc1 $f0, 0($s2)
    s4 = s4 + -1;                                               // 0x005af0a0: addiu $s4, $s4, -1
    if (s4 != 0) goto label_0x5aefe8;                           // 0x005af0a4: bnez $s4, 0x5aefe8
    /* nop */                                                   // 0x005af0a8: nop 
    goto label_0x5af0d4;                                        // 0x005af0ac: b 0x5af0d4
    /* nop */                                                   // 0x005af0b0: nop 
    v0 = 1 << 16;                                               // 0x005af0b4: lui $v0, 1
    a0 = s1;                                                    // 0x005af0b8: move $a0, $s1
    a1 = s0;                                                    // 0x005af0bc: move $a1, $s0
    a2 = 0;                                                     // 0x005af0c0: move $a2, $zero
    a3 = 0x2a;                                                  // 0x005af0c4: addiu $a3, $zero, 0x2a
    t0 = -1;                                                    // 0x005af0c8: addiu $t0, $zero, -1
    func_00627170();  // 627170                                 // 0x005af0cc: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005af0d0: ori $t1, $v0, 0xa193
label_0x5af0d4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005af0d4: ld $ra, 0x50($sp)
label_0x5af0d8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005af0d8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005af0dc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005af0e0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af0e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af0e8: lq $s0, 0($sp)
    return;                                                     // 0x005af0ec: jr $ra
    sp = sp + 0x70;                                             // 0x005af0f0: addiu $sp, $sp, 0x70
}