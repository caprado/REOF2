void func_006ab9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006ab9e0: addiu $sp, $sp, -0x130
    v1 = 3;                                                     // 0x006ab9e4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ab9e8: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006ab9ec: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006ab9f0: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006ab9f4: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006ab9f8: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x006ab9fc: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006aba00: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x006aba04: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006aba08: sq $s2, 0x30($sp)
    a1 = 0x74 << 16;                                            // 0x006aba0c: lui $a1, 0x74
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006aba10: sq $s1, 0x20($sp)
    s3 = a2;                                                    // 0x006aba14: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006aba18: sq $s0, 0x10($sp)
    a1 = 0x0073cd20;  // a1 + -0x32e0                           // 0x006aba1c: addiu $a1, $a1, -0x32e0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006aba20: swc1 $f20, 0($sp)
    a0 = sp + 0xd0;                                             // 0x006aba24: addiu $a0, $sp, 0xd0
label_0x6aba28:
    v0 = *(vec128_t*)(a1);                                      // 0x006aba28: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x006aba2c: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x006aba30: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x006aba34: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x006aba38: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x6aba28;                            // 0x006aba3c: bgtz $v1, 0x6aba28
    /* nop */                                                   // 0x006aba40: nop 
    v1 = sp + 0x100;                                            // 0x006aba44: addiu $v1, $sp, 0x100
    if (v1 == 0) goto label_0x6aba6c;                           // 0x006aba48: beqz $v1, 0x6aba6c
    v0 = 0xc;                                                   // 0x006aba4c: addiu $v0, $zero, 0xc
label_0x6aba50:
    *(uint8_t*)(v1) = 0;                                        // 0x006aba50: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x006aba54: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x006aba58: addiu $v1, $v1, 1
    /* nop */                                                   // 0x006aba5c: nop 
    /* nop */                                                   // 0x006aba60: nop 
    if (v0 != 0) goto label_0x6aba50;                           // 0x006aba64: bnez $v0, 0x6aba50
    /* nop */                                                   // 0x006aba68: nop 
label_0x6aba6c:
    v0 = 0x2710;                                                // 0x006aba6c: addiu $v0, $zero, 0x2710
    s1 = -1;                                                    // 0x006aba70: addiu $s1, $zero, -1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006aba74: mtc1 $v0, $f0
    s7 = 0;                                                     // 0x006aba78: move $s7, $zero
    s2 = 0;                                                     // 0x006aba7c: move $s2, $zero
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006aba80: cvt.s.w $f20, $f0
    v1 = (int64_t)s2 << 0x38;                                   // 0x006aba84: dsll32 $v1, $s2, 0x18
label_0x6aba88:
    a2 = s5 + 0x38;                                             // 0x006aba88: addiu $a2, $s5, 0x38
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006aba8c: dsra32 $v1, $v1, 0x18
    v0 = v1 << 1;                                               // 0x006aba90: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x006aba94: addu $v0, $v0, $v1
    s6 = v0 << 2;                                               // 0x006aba98: sll $s6, $v0, 2
    v0 = s6 + sp;                                               // 0x006aba9c: addu $v0, $s6, $sp
    s0 = v0 + 0xd0;                                             // 0x006abaa0: addiu $s0, $v0, 0xd0
    a0 = s0;                                                    // 0x006abaa4: move $a0, $s0
    func_003434f0();  // 3434f0                                 // 0x006abaa8: jal 0x3434f0
    a1 = s0;                                                    // 0x006abaac: move $a1, $s0
    v0 = s6 + sp;                                               // 0x006abab0: addu $v0, $s6, $sp
    a1 = s0;                                                    // 0x006abab4: move $a1, $s0
    s0 = v0 + 0xa0;                                             // 0x006abab8: addiu $s0, $v0, 0xa0
    a0 = s5 + 0x38;                                             // 0x006ababc: addiu $a0, $s5, 0x38
    v0 = 0x20 << 16;                                            // 0x006abac0: lui $v0, 0x20
    a2 = s0;                                                    // 0x006abac4: move $a2, $s0
    a3 = sp + 0x120;                                            // 0x006abac8: addiu $a3, $sp, 0x120
    t1 = 0;                                                     // 0x006abacc: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006abad0: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006abad4: jal 0x549660
    t2 = sp + 0x12c;                                            // 0x006abad8: addiu $t2, $sp, 0x12c
    if (v0 == 0) goto label_0x6abb3c;                           // 0x006abadc: beqz $v0, 0x6abb3c
    /* nop */                                                   // 0x006abae0: nop 
    a0 = *(int32_t*)((sp) + 0x12c);                             // 0x006abae4: lw $a0, 0x12c($sp)
    v0 = 2;                                                     // 0x006abae8: addiu $v0, $zero, 2
    v1 = a0 & 0xff;                                             // 0x006abaec: andi $v1, $a0, 0xff
    if (v1 == v0) goto label_0x6abb40;                          // 0x006abaf0: beq $v1, $v0, 0x6abb40
    v0 = s2 + 1;                                                // 0x006abaf4: addiu $v0, $s2, 1
    v0 = 0x10 << 16;                                            // 0x006abaf8: lui $v0, 0x10
    v0 = a0 & v0;                                               // 0x006abafc: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6abb3c;                           // 0x006abb00: beqz $v0, 0x6abb3c
    a1 = s0;                                                    // 0x006abb04: move $a1, $s0
    func_00191ac0();  // 191ac0                                 // 0x006abb08: jal 0x191ac0
    a0 = s5 + 0x38;                                             // 0x006abb0c: addiu $a0, $s5, 0x38
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x006abb10: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x6abb3c;                         // 0x006abb14: bc1f 0x6abb3c
    a0 = sp + 0x120;                                            // 0x006abb18: addiu $a0, $sp, 0x120
    s1 = (int64_t)s2 << 0x38;                                   // 0x006abb1c: dsll32 $s1, $s2, 0x18
    FPU_F20 = FPU_F0;                                           // 0x006abb20: mov.s $f20, $f0
    v0 = *(int64_t*)(a0);                                       // 0x006abb24: ld $v0, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006abb28: lwc1 $f0, 8($a0)
    v1 = sp + 0x110;                                            // 0x006abb2c: addiu $v1, $sp, 0x110
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006abb30: dsra32 $s1, $s1, 0x18
    *(uint64_t*)(v1) = v0;                                      // 0x006abb34: sd $v0, 0($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006abb38: swc1 $f0, 8($v1)
label_0x6abb3c:
    v0 = s2 + 1;                                                // 0x006abb3c: addiu $v0, $s2, 1
label_0x6abb40:
    s2 = (int64_t)v0 << 0x38;                                   // 0x006abb40: dsll32 $s2, $v0, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x006abb44: dsra32 $s2, $s2, 0x18
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x006abb48: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x6aba88;                           // 0x006abb4c: bnez $v0, 0x6aba88
    v1 = (int64_t)s2 << 0x38;                                   // 0x006abb50: dsll32 $v1, $s2, 0x18
    v1 = (int64_t)s1 << 0x38;                                   // 0x006abb54: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006abb58: dsra32 $v1, $v1, 0x18
    if (v1 < 0) goto label_0x6abbe0;                            // 0x006abb5c: bltz $v1, 0x6abbe0
    v0 = s7;                                                    // 0x006abb60: move $v0, $s7
    v0 = v1 << 1;                                               // 0x006abb64: sll $v0, $v1, 1
    a0 = s5 + 0x38;                                             // 0x006abb68: addiu $a0, $s5, 0x38
    v0 = v0 + v1;                                               // 0x006abb6c: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006abb70: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006abb74: addu $v0, $v0, $sp
    s0 = v0 + 0xa0;                                             // 0x006abb78: addiu $s0, $v0, 0xa0
    func_00349ed0();  // 349ed0                                 // 0x006abb7c: jal 0x349ed0
    a1 = s0;                                                    // 0x006abb80: move $a1, $s0
    v1 = (int64_t)v0 << 0x30;                                   // 0x006abb84: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s5) + 0x92);                              // 0x006abb88: lh $v0, 0x92($s5)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006abb8c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x006abb90: subu $v0, $v1, $v0
    s7 = (int64_t)v0 << 0x30;                                   // 0x006abb94: dsll32 $s7, $v0, 0x10
    if (s4 == 0) goto label_0x6abbbc;                           // 0x006abb98: beqz $s4, 0x6abbbc
    s7 = (int64_t)s7 >> 0x30;                                   // 0x006abb9c: dsra32 $s7, $s7, 0x10
    v0 = sp + 0x110;                                            // 0x006abba0: addiu $v0, $sp, 0x110
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006abba4: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006abba8: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006abbac: lwc1 $f0, 8($v0)
    *(float*)(s4) = FPU_F2;  // Store float                     // 0x006abbb0: swc1 $f2, 0($s4)
    *(float*)((s4) + 4) = FPU_F1;  // Store float               // 0x006abbb4: swc1 $f1, 4($s4)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x006abbb8: swc1 $f0, 8($s4)
label_0x6abbbc:
    if (s3 == 0) goto label_0x6abbdc;                           // 0x006abbbc: beqz $s3, 0x6abbdc
    /* nop */                                                   // 0x006abbc0: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x006abbc4: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x006abbc8: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x006abbcc: lwc1 $f0, 8($s0)
    *(float*)(s3) = FPU_F2;  // Store float                     // 0x006abbd0: swc1 $f2, 0($s3)
    *(float*)((s3) + 4) = FPU_F1;  // Store float               // 0x006abbd4: swc1 $f1, 4($s3)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x006abbd8: swc1 $f0, 8($s3)
label_0x6abbdc:
    v0 = s7;                                                    // 0x006abbdc: move $v0, $s7
label_0x6abbe0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006abbe0: ld $ra, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006abbe4: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006abbe8: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006abbec: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006abbf0: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006abbf4: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006abbf8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006abbfc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006abc00: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006abc04: lq $s0, 0x10($sp)
    return;                                                     // 0x006abc08: jr $ra
    sp = sp + 0x130;                                            // 0x006abc0c: addiu $sp, $sp, 0x130
}