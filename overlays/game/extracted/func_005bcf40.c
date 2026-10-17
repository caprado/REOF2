void func_005bcf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005bcf40: addiu $sp, $sp, -0xb0
    v0 = 0x2710;                                                // 0x005bcf44: addiu $v0, $zero, 0x2710
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005bcf48: sd $ra, 0x90($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bcf4c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005bcf50: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005bcf54: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005bcf58: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005bcf5c: sq $s4, 0x50($sp)
    s5 = 0;                                                     // 0x005bcf60: move $s5, $zero
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005bcf64: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005bcf68: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x005bcf6c: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005bcf70: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005bcf74: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005bcf78: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005bcf7c: swc1 $f20, 0($sp)
    s0 = -1;                                                    // 0x005bcf80: addiu $s0, $zero, -1
    s4 = *(int32_t*)((a0) + 0x24);                              // 0x005bcf84: lw $s4, 0x24($a0)
    if (s4 != 0) goto label_0x5bcf98;                           // 0x005bcf88: bnez $s4, 0x5bcf98
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005bcf8c: cvt.s.w $f20, $f0
    goto label_0x5bd1d8;                                        // 0x005bcf90: b 0x5bd1d8
    v0 = 0;                                                     // 0x005bcf94: move $v0, $zero
label_0x5bcf98:
    v0 = *(uint8_t*)((s4) + 2);                                 // 0x005bcf98: lbu $v0, 2($s4)
    if (v0 == 0) goto label_0x5bcfac;                           // 0x005bcf9c: beqz $v0, 0x5bcfac
    v0 = 0;                                                     // 0x005bcfa0: move $v0, $zero
    goto label_0x5bd1dc;                                        // 0x005bcfa4: b 0x5bd1dc
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005bcfa8: ld $ra, 0x90($sp)
label_0x5bcfac:
    func_0057e660();  // 57e660                                 // 0x005bcfac: jal 0x57e660
    /* nop */                                                   // 0x005bcfb0: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005bcfb4: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005bcfb8: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x5bcfcc;                           // 0x005bcfbc: bnez $v0, 0x5bcfcc
    a0 = s4;                                                    // 0x005bcfc0: move $a0, $s4
    goto label_0x5bd1d8;                                        // 0x005bcfc4: b 0x5bd1d8
    v0 = 0;                                                     // 0x005bcfc8: move $v0, $zero
label_0x5bcfcc:
    func_0063c8e0();  // 63c8e0                                 // 0x005bcfcc: jal 0x63c8e0
    /* nop */                                                   // 0x005bcfd0: nop 
    v0 = v0 & 0xff;                                             // 0x005bcfd4: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x5bcfe8;                           // 0x005bcfd8: beqz $v0, 0x5bcfe8
    /* nop */                                                   // 0x005bcfdc: nop 
    goto label_0x5bd1d8;                                        // 0x005bcfe0: b 0x5bd1d8
    v0 = 0;                                                     // 0x005bcfe4: move $v0, $zero
label_0x5bcfe8:
    a3 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x005bcfe8: lw $a3, -0x6144($gp)
    a0 = 1;                                                     // 0x005bcfec: addiu $a0, $zero, 1
    a1 = 2;                                                     // 0x005bcff0: addiu $a1, $zero, 2
    goto label_0x5bd06c;                                        // 0x005bcff4: b 0x5bd06c
    a2 = 0x37;                                                  // 0x005bcff8: addiu $a2, $zero, 0x37
label_0x5bcffc:
    if (a3 == s2) goto label_0x5bd068;                          // 0x005bcffc: beq $a3, $s2, 0x5bd068
    /* nop */                                                   // 0x005bd000: nop 
    v0 = *(int8_t*)(a3);                                        // 0x005bd004: lb $v0, 0($a3)
    if (v0 == 0) goto label_0x5bd068;                           // 0x005bd008: beqz $v0, 0x5bd068
    /* nop */                                                   // 0x005bd00c: nop 
    v0 = *(int8_t*)((a3) + 1);                                  // 0x005bd010: lb $v0, 1($a3)
    if (v0 == 0) goto label_0x5bd068;                           // 0x005bd014: beqz $v0, 0x5bd068
    /* nop */                                                   // 0x005bd018: nop 
    v0 = *(uint8_t*)((a3) + 3);                                 // 0x005bd01c: lbu $v0, 3($a3)
    if (v0 != a2) goto label_0x5bd068;                          // 0x005bd020: bne $v0, $a2, 0x5bd068
    /* nop */                                                   // 0x005bd024: nop 
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x005bd028: lbu $v0, 8($a3)
    if (v0 != a1) goto label_0x5bd068;                          // 0x005bd02c: bne $v0, $a1, 0x5bd068
    /* nop */                                                   // 0x005bd030: nop 
    v0 = *(uint8_t*)((s2) + 9);                                 // 0x005bd034: lbu $v0, 9($s2)
    if (v0 != a0) goto label_0x5bd068;                          // 0x005bd038: bne $v0, $a0, 0x5bd068
    /* nop */                                                   // 0x005bd03c: nop 
    v1 = *(uint8_t*)((a3) + 0xd24);                             // 0x005bd040: lbu $v1, 0xd24($a3)
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x005bd044: lbu $v0, 3($s4)
    v1 = v1 + -1;                                               // 0x005bd048: addiu $v1, $v1, -1
    if (v1 != v0) goto label_0x5bd068;                          // 0x005bd04c: bne $v1, $v0, 0x5bd068
    /* nop */                                                   // 0x005bd050: nop 
    v0 = *(uint8_t*)((a3) + 0xd25);                             // 0x005bd054: lbu $v0, 0xd25($a3)
    v0 = a0 << v0;                                              // 0x005bd058: sllv $v0, $a0, $v0
    v0 = v0 & 0xff;                                             // 0x005bd05c: andi $v0, $v0, 0xff
    v0 = s3 | v0;                                               // 0x005bd060: or $v0, $s3, $v0
    s3 = v0 & 0xff;                                             // 0x005bd064: andi $s3, $v0, 0xff
label_0x5bd068:
    a3 = *(int32_t*)((a3) + 0x1c);                              // 0x005bd068: lw $a3, 0x1c($a3)
label_0x5bd06c:
    if (a3 != 0) goto label_0x5bcffc;                           // 0x005bd06c: bnez $a3, 0x5bcffc
    /* nop */                                                   // 0x005bd070: nop 
    v1 = *(int16_t*)((s4) + 0x92);                              // 0x005bd074: lh $v1, 0x92($s4)
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005bd078: lh $v0, 0x92($s2)
    v0 = v1 - v0;                                               // 0x005bd07c: subu $v0, $v1, $v0
    v1 = (int64_t)v0 << 0x30;                                   // 0x005bd080: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005bd084: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x4000) ? 1 : 0;                                // 0x005bd088: slti $v0, $v1, -0x4000
    if (v0 != 0) goto label_0x5bd0b8;                           // 0x005bd08c: bnez $v0, 0x5bd0b8
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x005bd090: slti $at, $v1, 0x4001
    if (at == 0) goto label_0x5bd0bc;                           // 0x005bd094: beqz $at, 0x5bd0bc
    v1 = 0;                                                     // 0x005bd098: move $v1, $zero
    v0 = *(uint8_t*)((s4) + 0x188);                             // 0x005bd09c: lbu $v0, 0x188($s4)
    if (v0 == 0) goto label_0x5bd0b0;                           // 0x005bd0a0: beqz $v0, 0x5bd0b0
    v1 = 3;                                                     // 0x005bd0a4: addiu $v1, $zero, 3
    goto label_0x5bd0c0;                                        // 0x005bd0a8: b 0x5bd0c0
    v0 = 5;                                                     // 0x005bd0ac: addiu $v0, $zero, 5
label_0x5bd0b0:
    goto label_0x5bd0c0;                                        // 0x005bd0b0: b 0x5bd0c0
    v0 = 9;                                                     // 0x005bd0b4: addiu $v0, $zero, 9
label_0x5bd0b8:
    v1 = 0;                                                     // 0x005bd0b8: move $v1, $zero
label_0x5bd0bc:
    v0 = 2;                                                     // 0x005bd0bc: addiu $v0, $zero, 2
label_0x5bd0c0:
    s1 = (int64_t)v1 << 0x38;                                   // 0x005bd0c0: dsll32 $s1, $v1, 0x18
    s7 = (int64_t)v0 << 0x38;                                   // 0x005bd0c4: dsll32 $s7, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005bd0c8: dsra32 $s1, $s1, 0x18
    s6 = s3 & 0xff;                                             // 0x005bd0cc: andi $s6, $s3, 0xff
    goto label_0x5bd19c;                                        // 0x005bd0d0: b 0x5bd19c
    s7 = (int64_t)s7 >> 0x38;                                   // 0x005bd0d4: dsra32 $s7, $s7, 0x18
label_0x5bd0d8:
    v0 = v0 << v1;                                              // 0x005bd0d8: sllv $v0, $v0, $v1
    v0 = s6 & v0;                                               // 0x005bd0dc: and $v0, $s6, $v0
    if (v0 != 0) goto label_0x5bd194;                           // 0x005bd0e0: bnez $v0, 0x5bd194
    v0 = s1 + 1;                                                // 0x005bd0e4: addiu $v0, $s1, 1
    v0 = 0x72 << 16;                                            // 0x005bd0e8: lui $v0, 0x72
    v1 = v1 << 4;                                               // 0x005bd0ec: sll $v1, $v1, 4
    v0 = 0x0071a220;  // v0 + -0x5de0                           // 0x005bd0f0: addiu $v0, $v0, -0x5de0
    a0 = sp + 0xa0;                                             // 0x005bd0f4: addiu $a0, $sp, 0xa0
    s3 = v0 + v1;                                               // 0x005bd0f8: addu $s3, $v0, $v1
    FPU_F3 = *(float*)((s3) + 4);  // Load float                // 0x005bd0fc: lwc1 $f3, 4($s3)
    v0 = 0x4780 << 16;                                          // 0x005bd100: lui $v0, 0x4780
    FPU_F2 = *(float*)((s3) + 8);  // Load float                // 0x005bd104: lwc1 $f2, 8($s3)
    FPU_F1 = *(float*)((s3) + 0xc);  // Load float              // 0x005bd108: lwc1 $f1, 0xc($s3)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005bd10c: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005bd110: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005bd114: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005bd118: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s4) + 0x92);                             // 0x005bd11c: lhu $v0, 0x92($s4)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005bd120: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005bd124: mtc1 $v0, $f2
    /* nop */                                                   // 0x005bd128: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005bd12c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005bd130: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005bd134: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005bd138: nop 
    /* nop */                                                   // 0x005bd13c: nop 
    func_00191970();  // 191970                                 // 0x005bd140: jal 0x191970
    /* nop */                                                   // 0x005bd144: nop 
    v1 = *(int32_t*)(s3);                                       // 0x005bd148: lw $v1, 0($s3)
    a0 = sp + 0xa0;                                             // 0x005bd14c: addiu $a0, $sp, 0xa0
    v0 = *(int32_t*)((s4) + 0x34);                              // 0x005bd150: lw $v0, 0x34($s4)
    a1 = a0;                                                    // 0x005bd154: move $a1, $a0
    v1 = v1 << 2;                                               // 0x005bd158: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005bd15c: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x005bd160: lw $v0, 0x820($v0)
    func_003434f0();  // 3434f0                                 // 0x005bd164: jal 0x3434f0
    a2 = v0 + 0x30;                                             // 0x005bd168: addiu $a2, $v0, 0x30
    a0 = s2 + 0x38;                                             // 0x005bd16c: addiu $a0, $s2, 0x38
    func_00191ac0();  // 191ac0                                 // 0x005bd170: jal 0x191ac0
    a1 = sp + 0xa0;                                             // 0x005bd174: addiu $a1, $sp, 0xa0
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005bd178: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5bd190;                          // 0x005bd17c: bc1t 0x5bd190
    /* nop */                                                   // 0x005bd180: nop 
    s0 = (int64_t)s1 << 0x38;                                   // 0x005bd184: dsll32 $s0, $s1, 0x18
    FPU_F20 = FPU_F0;                                           // 0x005bd188: mov.s $f20, $f0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005bd18c: dsra32 $s0, $s0, 0x18
label_0x5bd190:
    v0 = s1 + 1;                                                // 0x005bd190: addiu $v0, $s1, 1
label_0x5bd194:
    s1 = (int64_t)v0 << 0x38;                                   // 0x005bd194: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005bd198: dsra32 $s1, $s1, 0x18
label_0x5bd19c:
    v1 = (int64_t)s1 << 0x38;                                   // 0x005bd19c: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005bd1a0: dsra32 $v1, $v1, 0x18
    at = (s7 < v1) ? 1 : 0;                                     // 0x005bd1a4: slt $at, $s7, $v1
    if (at == 0) goto label_0x5bd0d8;                           // 0x005bd1a8: beqz $at, 0x5bd0d8
    v0 = 1;                                                     // 0x005bd1ac: addiu $v0, $zero, 1
    v0 = (int64_t)s0 << 0x38;                                   // 0x005bd1b0: dsll32 $v0, $s0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005bd1b4: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x5bd1d8;                            // 0x005bd1b8: bltz $v0, 0x5bd1d8
    v0 = s5;                                                    // 0x005bd1bc: move $v0, $s5
    v0 = *(uint8_t*)((s4) + 3);                                 // 0x005bd1c0: lbu $v0, 3($s4)
    s5 = 1;                                                     // 0x005bd1c4: addiu $s5, $zero, 1
    v0 = v0 + 1;                                                // 0x005bd1c8: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xd24) = v0;                             // 0x005bd1cc: sb $v0, 0xd24($s2)
    *(uint8_t*)((s2) + 0xd25) = s0;                             // 0x005bd1d0: sb $s0, 0xd25($s2)
    v0 = s5;                                                    // 0x005bd1d4: move $v0, $s5
label_0x5bd1d8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005bd1d8: ld $ra, 0x90($sp)
label_0x5bd1dc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005bd1dc: lwc1 $f20, 0($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005bd1e0: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005bd1e4: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005bd1e8: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005bd1ec: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005bd1f0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005bd1f4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005bd1f8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd1fc: lq $s0, 0x10($sp)
    return;                                                     // 0x005bd200: jr $ra
    sp = sp + 0xb0;                                             // 0x005bd204: addiu $sp, $sp, 0xb0
}