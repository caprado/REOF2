void func_006dfd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006dfd40: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x006dfd44: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006dfd48: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006dfd4c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006dfd50: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006dfd54: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006dfd58: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006dfd5c: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006dfd60: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006dfd64: move $s1, $a2
    v0 = g_00313608;  // Global at 0x00313608                   // 0x006dfd68: lw $v0, 0x3608($at)
    v0 = v0 & 3;                                                // 0x006dfd6c: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x6dfd8c;                           // 0x006dfd70: bnez $v0, 0x6dfd8c
    s0 = a3;                                                    // 0x006dfd74: move $s0, $a3
    at = 0x31 << 16;                                            // 0x006dfd78: lui $at, 0x31
    v0 = g_003135f0;  // Global at 0x003135f0                   // 0x006dfd7c: lw $v0, 0x35f0($at)
    v0 = v0 & 0xc;                                              // 0x006dfd80: andi $v0, $v0, 0xc
    if (v0 == 0) goto label_0x6dfd98;                           // 0x006dfd84: beqz $v0, 0x6dfd98
    /* nop */                                                   // 0x006dfd88: nop 
label_0x6dfd8c:
    a0 = 0xb;                                                   // 0x006dfd8c: addiu $a0, $zero, 0xb
    func_001b7f90();  // 1b7f90                                 // 0x006dfd90: jal 0x1b7f90
    a1 = 0;                                                     // 0x006dfd94: move $a1, $zero
label_0x6dfd98:
    at = 0x31 << 16;                                            // 0x006dfd98: lui $at, 0x31
    v1 = g_00313608;  // Global at 0x00313608                   // 0x006dfd9c: lw $v1, 0x3608($at)
    v0 = v1 & 1;                                                // 0x006dfda0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6dfde0;                           // 0x006dfda4: beqz $v0, 0x6dfde0
    v0 = v1 & 2;                                                // 0x006dfda8: andi $v0, $v1, 2
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006dfdac: lh $v1, 0x12($s3)
    v0 = (int64_t)s2 << 0x30;                                   // 0x006dfdb0: dsll32 $v0, $s2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dfdb4: dsra32 $v0, $v0, 0x10
    v1 = v1 << 1;                                               // 0x006dfdb8: sll $v1, $v1, 1
    v1 = v1 + s3;                                               // 0x006dfdbc: addu $v1, $v1, $s3
    a0 = v1 + 0x14;                                             // 0x006dfdc0: addiu $a0, $v1, 0x14
    v1 = *(int16_t*)((v1) + 0x14);                              // 0x006dfdc4: lh $v1, 0x14($v1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x006dfdc8: slt $at, $v1, $v0
    if (at != 0) goto label_0x6dfdd8;                           // 0x006dfdcc: bnez $at, 0x6dfdd8
    v0 = v1 + 1;                                                // 0x006dfdd0: addiu $v0, $v1, 1
    v0 = 0;                                                     // 0x006dfdd4: move $v0, $zero
label_0x6dfdd8:
    goto label_0x6dfea4;                                        // 0x006dfdd8: b 0x6dfea4
    *(uint16_t*)(a0) = v0;                                      // 0x006dfddc: sh $v0, 0($a0)
label_0x6dfde0:
    if (v0 == 0) goto label_0x6dfe18;                           // 0x006dfde0: beqz $v0, 0x6dfe18
    at = 0x31 << 16;                                            // 0x006dfde4: lui $at, 0x31
    v0 = *(int16_t*)((s3) + 0x12);                              // 0x006dfde8: lh $v0, 0x12($s3)
    v0 = v0 << 1;                                               // 0x006dfdec: sll $v0, $v0, 1
    v0 = v0 + s3;                                               // 0x006dfdf0: addu $v0, $v0, $s3
    v1 = *(int16_t*)((v0) + 0x14);                              // 0x006dfdf4: lh $v1, 0x14($v0)
    a0 = v0 + 0x14;                                             // 0x006dfdf8: addiu $a0, $v0, 0x14
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006dfdfc: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x6dfe10;                           // 0x006dfe00: bnez $v0, 0x6dfe10
    v0 = v1 + -1;                                               // 0x006dfe04: addiu $v0, $v1, -1
    v0 = (int64_t)s2 << 0x30;                                   // 0x006dfe08: dsll32 $v0, $s2, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006dfe0c: dsra32 $v0, $v0, 0x10
label_0x6dfe10:
    goto label_0x6dfea4;                                        // 0x006dfe10: b 0x6dfea4
    *(uint16_t*)(a0) = v0;                                      // 0x006dfe14: sh $v0, 0($a0)
label_0x6dfe18:
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x006dfe18: lw $v1, 0x35f0($at)
    v0 = v1 & 4;                                                // 0x006dfe1c: andi $v0, $v1, 4
    if (v0 == 0) goto label_0x6dfe44;                           // 0x006dfe20: beqz $v0, 0x6dfe44
    v0 = v1 & 8;                                                // 0x006dfe24: andi $v0, $v1, 8
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006dfe28: lh $v1, 0x12($s3)
    v0 = (0 < v1) ? 1 : 0;                                      // 0x006dfe2c: slt $v0, $zero, $v1
    if (v0 != 0) goto label_0x6dfe3c;                           // 0x006dfe30: bnez $v0, 0x6dfe3c
    v0 = v1 + -1;                                               // 0x006dfe34: addiu $v0, $v1, -1
    v0 = 0;                                                     // 0x006dfe38: move $v0, $zero
label_0x6dfe3c:
    goto label_0x6dfea4;                                        // 0x006dfe3c: b 0x6dfea4
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x006dfe40: sh $v0, 0x12($s3)
label_0x6dfe44:
    if (v0 == 0) goto label_0x6dfe68;                           // 0x006dfe44: beqz $v0, 0x6dfe68
    at = 0x49 << 16;                                            // 0x006dfe48: lui $at, 0x49
    v1 = *(int16_t*)((s3) + 0x12);                              // 0x006dfe4c: lh $v1, 0x12($s3)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x006dfe50: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x6dfe60;                           // 0x006dfe54: bnez $v0, 0x6dfe60
    v0 = v1 + 1;                                                // 0x006dfe58: addiu $v0, $v1, 1
    v0 = 3;                                                     // 0x006dfe5c: addiu $v0, $zero, 3
label_0x6dfe60:
    goto label_0x6dfea4;                                        // 0x006dfe60: b 0x6dfea4
    *(uint16_t*)((s3) + 0x12) = v0;                             // 0x006dfe64: sh $v0, 0x12($s3)
label_0x6dfe68:
    v1 = g_00491360;  // Global at 0x00491360                   // 0x006dfe68: lw $v1, 0x1360($at)
    v0 = v1 & 0x20;                                             // 0x006dfe6c: andi $v0, $v1, 0x20
    if (v0 == 0) goto label_0x6dfe98;                           // 0x006dfe70: beqz $v0, 0x6dfe98
    v0 = v1 & 0x10;                                             // 0x006dfe74: andi $v0, $v1, 0x10
    v0 = *(int8_t*)((s3) + 4);                                  // 0x006dfe78: lb $v0, 4($s3)
    a0 = 0xc;                                                   // 0x006dfe7c: addiu $a0, $zero, 0xc
    a1 = 0;                                                     // 0x006dfe80: move $a1, $zero
    v0 = v0 + 1;                                                // 0x006dfe84: addiu $v0, $v0, 1
    func_001b7f90();  // 1b7f90                                 // 0x006dfe88: jal 0x1b7f90
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006dfe8c: sb $v0, 4($s3)
    goto label_0x6dfedc;                                        // 0x006dfe90: b 0x6dfedc
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006dfe94: ld $ra, 0x40($sp)
label_0x6dfe98:
    if (v0 == 0) goto label_0x6dfea8;                           // 0x006dfe98: beqz $v0, 0x6dfea8
    a0 = s3;                                                    // 0x006dfe9c: move $a0, $s3
    *(uint8_t*)((s3) + 4) = s1;                                 // 0x006dfea0: sb $s1, 4($s3)
label_0x6dfea4:
    a0 = s3;                                                    // 0x006dfea4: move $a0, $s3
label_0x6dfea8:
    func_006dff00();  // 6dff00                                 // 0x006dfea8: jal 0x6dff00
    /* nop */                                                   // 0x006dfeac: nop 
    a0 = s0;                                                    // 0x006dfeb0: move $a0, $s0
    func_00579000();  // 579000                                 // 0x006dfeb4: jal 0x579000
    a1 = 1;                                                     // 0x006dfeb8: addiu $a1, $zero, 1
    a0 = 0x75 << 16;                                            // 0x006dfebc: lui $a0, 0x75
    a1 = 1;                                                     // 0x006dfec0: addiu $a1, $zero, 1
    a0 = 0x00755924;  // a0 + 0x5924                            // 0x006dfec4: addiu $a0, $a0, 0x5924
    a2 = a1;                                                    // 0x006dfec8: move $a2, $a1
    a3 = 0x50;                                                  // 0x006dfecc: addiu $a3, $zero, 0x50
    func_00579130();  // 579130                                 // 0x006dfed0: jal 0x579130
    t0 = 0x198;                                                 // 0x006dfed4: addiu $t0, $zero, 0x198
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006dfed8: ld $ra, 0x40($sp)
label_0x6dfedc:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006dfedc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006dfee0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006dfee4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006dfee8: lq $s0, 0($sp)
    return;                                                     // 0x006dfeec: jr $ra
    sp = sp + 0x50;                                             // 0x006dfef0: addiu $sp, $sp, 0x50
}