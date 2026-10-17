void func_0063bef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0063bef0: addiu $sp, $sp, -0x60
    v1 = 1;                                                     // 0x0063bef4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0063bef8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0063befc: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0063bf00: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0063bf04: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0063bf08: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0063bf0c: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x0063bf10: move $s0, $a1
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x0063bf14: lbu $a1, 2($a0)
    if (a1 == v1) goto label_0x63bf7c;                          // 0x0063bf18: beq $a1, $v1, 0x63bf7c
    s3 = a0;                                                    // 0x0063bf1c: move $s3, $a0
    if (a1 == 0) goto label_0x63bf30;                           // 0x0063bf20: beqz $a1, 0x63bf30
    at = 0x49 << 16;                                            // 0x0063bf24: lui $at, 0x49
    goto label_0x63bfa4;                                        // 0x0063bf28: b 0x63bfa4
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063bf2c: lw $a0, 0xbb8($s3)
label_0x63bf30:
    a1 = *(uint8_t*)((s3) + 3);                                 // 0x0063bf30: lbu $a1, 3($s3)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x0063bf34: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x63c224;                          // 0x0063bf38: bne $a1, $v1, 0x63c224
    /* nop */                                                   // 0x0063bf3c: nop 
    func_001afb80();  // 1afb80                                 // 0x0063bf40: jal 0x1afb80
    /* nop */                                                   // 0x0063bf44: nop 
    v1 = 1;                                                     // 0x0063bf48: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63bfa0;                          // 0x0063bf4c: bne $v0, $v1, 0x63bfa0
    a0 = s3;                                                    // 0x0063bf50: move $a0, $s3
    func_006399e0();  // 6399e0                                 // 0x0063bf54: jal 0x6399e0
    a1 = 3;                                                     // 0x0063bf58: addiu $a1, $zero, 3
    func_001b7a70();  // 1b7a70                                 // 0x0063bf5c: jal 0x1b7a70
    a0 = 0xad;                                                  // 0x0063bf60: addiu $a0, $zero, 0xad
    if (v0 != 0) goto label_0x63bfa0;                           // 0x0063bf64: bnez $v0, 0x63bfa0
    /* nop */                                                   // 0x0063bf68: nop 
    func_006bc0c0();  // 6bc0c0                                 // 0x0063bf6c: jal 0x6bc0c0
    /* nop */                                                   // 0x0063bf70: nop 
    goto label_0x63bfa0;                                        // 0x0063bf74: b 0x63bfa0
    /* nop */                                                   // 0x0063bf78: nop 
label_0x63bf7c:
    func_001afb50();  // 1afb50                                 // 0x0063bf7c: jal 0x1afb50
    /* nop */                                                   // 0x0063bf80: nop 
    v1 = 1;                                                     // 0x0063bf84: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63bfa0;                          // 0x0063bf88: bne $v0, $v1, 0x63bfa0
    at = 0x49 << 16;                                            // 0x0063bf8c: lui $at, 0x49
    func_001af980();  // 1af980                                 // 0x0063bf90: jal 0x1af980
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063bf94: lbu $a0, 0x12bd($at)
    if (v0 == 0) goto label_0x63c224;                           // 0x0063bf98: beqz $v0, 0x63c224
    /* nop */                                                   // 0x0063bf9c: nop 
label_0x63bfa0:
    a0 = *(int32_t*)((s3) + 0xbb8);                             // 0x0063bfa0: lw $a0, 0xbb8($s3)
label_0x63bfa4:
    v1 = 0x1000 << 16;                                          // 0x0063bfa4: lui $v1, 0x1000
    v1 = a0 & v1;                                               // 0x0063bfa8: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x63c224;                           // 0x0063bfac: bnez $v1, 0x63c224
    v1 = s0 & 0xff;                                             // 0x0063bfb0: andi $v1, $s0, 0xff
    v0 = 0x74 << 16;                                            // 0x0063bfb4: lui $v0, 0x74
    s1 = v1 << 2;                                               // 0x0063bfb8: sll $s1, $v1, 2
    v0 = 0x0073c110;  // v0 + -0x3ef0                           // 0x0063bfbc: addiu $v0, $v0, -0x3ef0
    a0 = v0 + s1;                                               // 0x0063bfc0: addu $a0, $v0, $s1
    at = 0x49 << 16;                                            // 0x0063bfc4: lui $at, 0x49
    a1 = *(uint8_t*)(a0);                                       // 0x0063bfc8: lbu $a1, 0($a0)
    v1 = 0x74 << 16;                                            // 0x0063bfcc: lui $v1, 0x74
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x0063bfd0: lbu $v0, 0x135a($at)
    v1 = 0x0073a710;  // v1 + -0x58f0                           // 0x0063bfd4: addiu $v1, $v1, -0x58f0
    a1 = a1 << 6;                                               // 0x0063bfd8: sll $a1, $a1, 6
    a0 = 1;                                                     // 0x0063bfdc: addiu $a0, $zero, 1
    v0 = v0 & 3;                                                // 0x0063bfe0: andi $v0, $v0, 3
    v1 = v1 + a1;                                               // 0x0063bfe4: addu $v1, $v1, $a1
    v0 = v0 << 4;                                               // 0x0063bfe8: sll $v0, $v0, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x0063bfec: jal 0x1ae5c0
    s0 = v0 + v1;                                               // 0x0063bff0: addu $s0, $v0, $v1
    v1 = v0 & 0xffff;                                           // 0x0063bff4: andi $v1, $v0, 0xffff
    at = 0x49 << 16;                                            // 0x0063bff8: lui $at, 0x49
    v0 = 0x74 << 16;                                            // 0x0063bffc: lui $v0, 0x74
    v1 = v1 & 7;                                                // 0x0063c000: andi $v1, $v1, 7
    v0 = 0x0073c111;  // v0 + -0x3eef                           // 0x0063c004: addiu $v0, $v0, -0x3eef
    v1 = v1 << 1;                                               // 0x0063c008: sll $v1, $v1, 1
    v0 = v0 + s1;                                               // 0x0063c00c: addu $v0, $v0, $s1
    a0 = 1;                                                     // 0x0063c010: addiu $a0, $zero, 1
    a1 = *(uint8_t*)(v0);                                       // 0x0063c014: lbu $a1, 0($v0)
    v0 = v1 + s0;                                               // 0x0063c018: addu $v0, $v1, $s0
    a1 = a1 << 6;                                               // 0x0063c01c: sll $a1, $a1, 6
    s2 = *(uint16_t*)(v0);                                      // 0x0063c020: lhu $s2, 0($v0)
    v1 = 0x74 << 16;                                            // 0x0063c024: lui $v1, 0x74
    v1 = 0x0073b410;  // v1 + -0x4bf0                           // 0x0063c028: addiu $v1, $v1, -0x4bf0
    v1 = v1 + a1;                                               // 0x0063c02c: addu $v1, $v1, $a1
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x0063c030: lbu $v0, 0x135a($at)
    v0 = v0 & 3;                                                // 0x0063c034: andi $v0, $v0, 3
    v0 = v0 << 4;                                               // 0x0063c038: sll $v0, $v0, 4
    func_001ae5c0();  // 1ae5c0                                 // 0x0063c03c: jal 0x1ae5c0
    s0 = v0 + v1;                                               // 0x0063c040: addu $s0, $v0, $v1
    v1 = v0 & 0xffff;                                           // 0x0063c044: andi $v1, $v0, 0xffff
    v0 = 0x74 << 16;                                            // 0x0063c048: lui $v0, 0x74
    v1 = v1 & 7;                                                // 0x0063c04c: andi $v1, $v1, 7
    v0 = 0x0073c112;  // v0 + -0x3eee                           // 0x0063c050: addiu $v0, $v0, -0x3eee
    v1 = v1 << 1;                                               // 0x0063c054: sll $v1, $v1, 1
    v0 = v0 + s1;                                               // 0x0063c058: addu $v0, $v0, $s1
    v1 = v1 + s0;                                               // 0x0063c05c: addu $v1, $v1, $s0
    v0 = *(uint8_t*)(v0);                                       // 0x0063c060: lbu $v0, 0($v0)
    if (v0 < 0) goto label_0x63c078;                            // 0x0063c064: bltz $v0, 0x63c078
    s0 = *(uint16_t*)(v1);                                      // 0x0063c068: lhu $s0, 0($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c06c: mtc1 $v0, $f0
    goto label_0x63c094;                                        // 0x0063c070: b 0x63c094
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063c074: cvt.s.w $f20, $f0
label_0x63c078:
    v1 = (unsigned)v0 >> 1;                                     // 0x0063c078: srl $v1, $v0, 1
    v0 = v0 & 1;                                                // 0x0063c07c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0063c080: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063c084: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063c088: nop 
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0063c08c: cvt.s.w $f20, $f0
    FPU_F20 = FPU_F20 + FPU_F20;                                // 0x0063c090: add.s $f20, $f20, $f20
label_0x63c094:
    at = 0x49 << 16;                                            // 0x0063c094: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x0063c098: lbu $v0, 0x1366($at)
    v0 = v0 & 8;                                                // 0x0063c09c: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x63c1a4;                           // 0x0063c0a0: beqz $v0, 0x63c1a4
    a1 = (int64_t)s2 << 0x30;                                   // 0x0063c0a4: dsll32 $a1, $s2, 0x10
    v0 = 0x4000 << 16;                                          // 0x0063c0a8: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063c0ac: mtc1 $v0, $f1
    if (s2 < 0) goto label_0x63c0c4;                            // 0x0063c0b0: bltz $s2, 0x63c0c4
    v1 = (unsigned)s2 >> 1;                                     // 0x0063c0b4: srl $v1, $s2, 1
    FPU_F0 = s2;  // move to FPU (bit copy)                     // 0x0063c0b8: mtc1 $s2, $f0
    goto label_0x63c0dc;                                        // 0x0063c0bc: b 0x63c0dc
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063c0c0: cvt.s.w $f0, $f0
label_0x63c0c4:
    v0 = s2 & 1;                                                // 0x0063c0c4: andi $v0, $s2, 1
    v1 = v1 | v0;                                               // 0x0063c0c8: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063c0cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063c0d0: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063c0d4: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063c0d8: add.s $f0, $f0, $f0
label_0x63c0dc:
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0063c0dc: mul.s $f1, $f1, $f0
    v0 = 0x4f00 << 16;                                          // 0x0063c0e0: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c0e4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063c0e8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063c0ec: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63c108;                          // 0x0063c0f0: bc1t 0x63c108
    /* nop */                                                   // 0x0063c0f4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063c0f8: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063c0fc: mfc1 $v1, $f1
    goto label_0x63c124;                                        // 0x0063c100: b 0x63c124
    v0 = 0x4000 << 16;                                          // 0x0063c104: lui $v0, 0x4000
label_0x63c108:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063c108: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063c10c: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063c110: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063c114: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063c118: nop 
    v1 = v1 | v0;                                               // 0x0063c11c: or $v1, $v1, $v0
    v0 = 0x4000 << 16;                                          // 0x0063c120: lui $v0, 0x4000
label_0x63c124:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063c124: mtc1 $v0, $f1
    if (s0 < 0) goto label_0x63c13c;                            // 0x0063c128: bltz $s0, 0x63c13c
    s2 = v1 & 0xffff;                                           // 0x0063c12c: andi $s2, $v1, 0xffff
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x0063c130: mtc1 $s0, $f0
    goto label_0x63c158;                                        // 0x0063c134: b 0x63c158
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063c138: cvt.s.w $f0, $f0
label_0x63c13c:
    v1 = (unsigned)s0 >> 1;                                     // 0x0063c13c: srl $v1, $s0, 1
    v0 = s0 & 1;                                                // 0x0063c140: andi $v0, $s0, 1
    v1 = v1 | v0;                                               // 0x0063c144: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063c148: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063c14c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063c150: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x0063c154: add.s $f0, $f0, $f0
label_0x63c158:
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x0063c158: mul.s $f1, $f1, $f0
    v0 = 0x4f00 << 16;                                          // 0x0063c15c: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063c160: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063c164: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0063c168: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x63c184;                          // 0x0063c16c: bc1t 0x63c184
    /* nop */                                                   // 0x0063c170: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063c174: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063c178: mfc1 $v1, $f1
    goto label_0x63c1a0;                                        // 0x0063c17c: b 0x63c1a0
    s0 = v1 & 0xffff;                                           // 0x0063c180: andi $s0, $v1, 0xffff
label_0x63c184:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x0063c184: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x0063c188: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0063c18c: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x0063c190: mfc1 $v1, $f1
    /* nop */                                                   // 0x0063c194: nop 
    v1 = v1 | v0;                                               // 0x0063c198: or $v1, $v1, $v0
    s0 = v1 & 0xffff;                                           // 0x0063c19c: andi $s0, $v1, 0xffff
label_0x63c1a0:
    a1 = (int64_t)s2 << 0x30;                                   // 0x0063c1a0: dsll32 $a1, $s2, 0x10
label_0x63c1a4:
    a0 = s3;                                                    // 0x0063c1a4: move $a0, $s3
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0063c1a8: dsra32 $a1, $a1, 0x10
    func_00633860();  // 633860                                 // 0x0063c1ac: jal 0x633860
    a2 = 0;                                                     // 0x0063c1b0: move $a2, $zero
    if (v0 == 0) goto label_0x63c1c4;                           // 0x0063c1b4: beqz $v0, 0x63c1c4
    a1 = s0;                                                    // 0x0063c1b8: move $a1, $s0
    v0 = 1;                                                     // 0x0063c1bc: addiu $v0, $zero, 1
    *(uint16_t*)((s3) + 0x540) = v0;                            // 0x0063c1c0: sh $v0, 0x540($s3)
label_0x63c1c4:
    a0 = s3;                                                    // 0x0063c1c4: move $a0, $s3
    func_00633950();  // 633950                                 // 0x0063c1c8: jal 0x633950
    a2 = 0;                                                     // 0x0063c1cc: move $a2, $zero
    a0 = s3;                                                    // 0x0063c1d0: move $a0, $s3
    func_005c5e00();  // 5c5e00                                 // 0x0063c1d4: jal 0x5c5e00
    a1 = 0x1a2;                                                 // 0x0063c1d8: addiu $a1, $zero, 0x1a2
    if (v0 != 0) goto label_0x63c224;                           // 0x0063c1dc: bnez $v0, 0x63c224
    a0 = 1;                                                     // 0x0063c1e0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0063c1e4: jal 0x1ae5c0
    /* nop */                                                   // 0x0063c1e8: nop 
    a0 = v0 & 0xffff;                                           // 0x0063c1ec: andi $a0, $v0, 0xffff
    v1 = 0x64;                                                  // 0x0063c1f0: addiu $v1, $zero, 0x64
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0063c1f4: div $zero, $a0, $v1
    /* nop */                                                   // 0x0063c1f8: nop 
    /* nop */                                                   // 0x0063c1fc: nop 
    v1 = hi;                                                    // 0x0063c200: mfhi $v1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0063c204: mtc1 $v1, $f0
    /* nop */                                                   // 0x0063c208: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0063c20c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0063c210: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x63c224;                         // 0x0063c214: bc1f 0x63c224
    a0 = s3;                                                    // 0x0063c218: move $a0, $s3
    func_00634220();  // 634220                                 // 0x0063c21c: jal 0x634220
    a1 = 2;                                                     // 0x0063c220: addiu $a1, $zero, 2
label_0x63c224:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0063c224: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0063c228: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0063c22c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0063c230: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0063c234: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0063c238: lq $s0, 0x10($sp)
    return;                                                     // 0x0063c23c: jr $ra
    sp = sp + 0x60;                                             // 0x0063c240: addiu $sp, $sp, 0x60
}