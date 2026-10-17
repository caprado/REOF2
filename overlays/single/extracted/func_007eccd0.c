void func_007eccd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007eccd0: addiu $sp, $sp, -0x60
    a1 = 0x38 << 16;                                            // 0x007eccd4: lui $a1, 0x38
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007eccd8: sd $ra, 0x40($sp)
    at = 0x48 << 16;                                            // 0x007eccdc: lui $at, 0x48
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007ecce0: sq $s2, 0x30($sp)
    a1 = 0x00387890;  // a1 + 0x7890                            // 0x007ecce4: addiu $a1, $a1, 0x7890
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007ecce8: sq $s1, 0x20($sp)
    v0 = 4;                                                     // 0x007eccec: addiu $v0, $zero, 4
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007eccf0: sq $s0, 0x10($sp)
    s2 = a0;                                                    // 0x007eccf4: move $s2, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007eccf8: swc1 $f20, 0($sp)
    s0 = 0x48 << 16;                                            // 0x007eccfc: lui $s0, 0x48
    a3 = *(uint8_t*)((a0) + 3);                                 // 0x007ecd00: lbu $a3, 3($a0)
    s1 = 0;                                                     // 0x007ecd04: move $s1, $zero
    v1 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007ecd08: lbu $v1, -0x42cd($at)
    a2 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ecd0c: lbu $a2, 0x1018($a0)
    a3 = a3 << 6;                                               // 0x007ecd10: sll $a3, $a3, 6
    a1 = a1 + a3;                                               // 0x007ecd14: addu $a1, $a1, $a3
    v1 = v1 << 3;                                               // 0x007ecd18: sll $v1, $v1, 3
    v1 = v1 + a1;                                               // 0x007ecd1c: addu $v1, $v1, $a1
    FPU_F20 = *(float*)(v1);  // Load float                     // 0x007ecd20: lwc1 $f20, 0($v1)
    if (a2 == v0) goto label_0x7ecf1c;                          // 0x007ecd24: beq $a2, $v0, 0x7ecf1c
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x007ecd28: addiu $s0, $s0, -0x42d0
    v0 = 3;                                                     // 0x007ecd2c: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x7ecee4;                          // 0x007ecd30: beq $a2, $v0, 0x7ecee4
    a1 = 2;                                                     // 0x007ecd34: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x7eced0;                          // 0x007ecd38: beq $a2, $a1, 0x7eced0
    v0 = 1;                                                     // 0x007ecd3c: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x7ecde0;                          // 0x007ecd40: beq $a2, $v0, 0x7ecde0
    /* nop */                                                   // 0x007ecd44: nop 
    if (a2 == 0) goto label_0x7ecd58;                           // 0x007ecd48: beqz $a2, 0x7ecd58
    v0 = 0x42a0 << 16;                                          // 0x007ecd4c: lui $v0, 0x42a0
    goto label_0x7ecf20;                                        // 0x007ecd50: b 0x7ecf20
    a0 = s2;                                                    // 0x007ecd54: move $a0, $s2
label_0x7ecd58:
    v1 = 0x12c;                                                 // 0x007ecd58: addiu $v1, $zero, 0x12c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ecd5c: mtc1 $v0, $f0
    *(uint16_t*)((s2) + 0x101c) = v1;                           // 0x007ecd60: sh $v1, 0x101c($s2)
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007ecd64: c.le.s $f20, $f0
    if (!FPU_cond) goto label_0x7ecd80;                         // 0x007ecd68: bc1f 0x7ecd80
    *(uint8_t*)((s2) + 0x10a0) = a1;                            // 0x007ecd6c: sb $a1, 0x10a0($s2)
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ecd70: lbu $v0, 0x1018($s2)
    v0 = v0 + 1;                                                // 0x007ecd74: addiu $v0, $v0, 1
    goto label_0x7ece40;                                        // 0x007ecd78: b 0x7ece40
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ecd7c: sb $v0, 0x1018($s2)
label_0x7ecd80:
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ecd80: lbu $v0, 0x1018($s2)
    a1 = sp + 0x50;                                             // 0x007ecd84: addiu $a1, $sp, 0x50
    v0 = v0 + 1;                                                // 0x007ecd88: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ecd8c: sb $v0, 0x1018($s2)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x007ecd90: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x007ecd94: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x007ecd98: lwc1 $f0, 0x40($s0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007ecd9c: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007ecda0: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007ecda4: swc1 $f0, 8($a1)
    func_007d6770();  // 7d6770                                 // 0x007ecda8: jal 0x7d6770
    a2 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ecdac: lhu $a2, 0x1e2($s0)
    v1 = -1;                                                    // 0x007ecdb0: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7ecdd0;                          // 0x007ecdb4: bne $v0, $v1, 0x7ecdd0
    a0 = s2;                                                    // 0x007ecdb8: move $a0, $s2
    a0 = s2;                                                    // 0x007ecdbc: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ecdc0: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ecdc4: move $a1, $zero
    goto label_0x7ecf98;                                        // 0x007ecdc8: b 0x7ecf98
    v0 = 0;                                                     // 0x007ecdcc: move $v0, $zero
label_0x7ecdd0:
    func_007da650();  // 7da650                                 // 0x007ecdd0: jal 0x7da650
    a1 = 2;                                                     // 0x007ecdd4: addiu $a1, $zero, 2
    goto label_0x7ecf1c;                                        // 0x007ecdd8: b 0x7ecf1c
    /* nop */                                                   // 0x007ecddc: nop 
label_0x7ecde0:
    func_007d6af0();  // 7d6af0                                 // 0x007ecde0: jal 0x7d6af0
    /* nop */                                                   // 0x007ecde4: nop 
    *(uint8_t*)((s2) + 0x1076) = v0;                            // 0x007ecde8: sb $v0, 0x1076($s2)
    v1 = *(int8_t*)((s2) + 0x1076);                             // 0x007ecdec: lb $v1, 0x1076($s2)
    if (v1 >= 0) goto label_0x7ece14;                           // 0x007ecdf0: bgez $v1, 0x7ece14
    a0 = s2;                                                    // 0x007ecdf4: move $a0, $s2
    func_007da650();  // 7da650                                 // 0x007ecdf8: jal 0x7da650
    a1 = 0;                                                     // 0x007ecdfc: move $a1, $zero
    a0 = s2;                                                    // 0x007ece00: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ece04: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ece08: move $a1, $zero
    goto label_0x7ecf98;                                        // 0x007ece0c: b 0x7ecf98
    v0 = 0;                                                     // 0x007ece10: move $v0, $zero
label_0x7ece14:
    v0 = 0x42a0 << 16;                                          // 0x007ece14: lui $v0, 0x42a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007ece18: mtc1 $v0, $f0
    /* nop */                                                   // 0x007ece1c: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x007ece20: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x7ece40;                          // 0x007ece24: bc1t 0x7ece40
    v0 = 1;                                                     // 0x007ece28: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7eceb8;                          // 0x007ece2c: bne $v1, $v0, 0x7eceb8
    /* nop */                                                   // 0x007ece30: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ece34: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7eceb8;                           // 0x007ece38: bnez $v0, 0x7eceb8
    /* nop */                                                   // 0x007ece3c: nop 
label_0x7ece40:
    v1 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007ece40: lbu $v1, 0x54b($s0)
    v0 = 0x15;                                                  // 0x007ece44: addiu $v0, $zero, 0x15
    if (v1 != v0) goto label_0x7eceb8;                          // 0x007ece48: bne $v1, $v0, 0x7eceb8
    /* nop */                                                   // 0x007ece4c: nop 
    a1 = *(uint8_t*)((s2) + 0x10ad);                            // 0x007ece50: lbu $a1, 0x10ad($s2)
    a0 = s2;                                                    // 0x007ece54: move $a0, $s2
    func_007e3c60();  // 7e3c60                                 // 0x007ece58: jal 0x7e3c60
    a2 = s2 + 0x10ae;                                           // 0x007ece5c: addiu $a2, $s2, 0x10ae
    *(uint8_t*)((s2) + 0x10af) = v0;                            // 0x007ece60: sb $v0, 0x10af($s2)
    v0 = *(uint8_t*)((s2) + 0x10af);                            // 0x007ece64: lbu $v0, 0x10af($s2)
    if (v0 == 0) goto label_0x7ecea0;                           // 0x007ece68: beqz $v0, 0x7ecea0
    v1 = 4;                                                     // 0x007ece6c: addiu $v1, $zero, 4
    func_007eb760();  // 7eb760                                 // 0x007ece70: jal 0x7eb760
    a0 = s2;                                                    // 0x007ece74: move $a0, $s2
    if (v0 != 0) goto label_0x7eceb8;                           // 0x007ece78: bnez $v0, 0x7eceb8
    /* nop */                                                   // 0x007ece7c: nop 
    v0 = *(uint8_t*)((s2) + 0x1018);                            // 0x007ece80: lbu $v0, 0x1018($s2)
    a0 = s2;                                                    // 0x007ece84: move $a0, $s2
    a1 = 8;                                                     // 0x007ece88: addiu $a1, $zero, 8
    v0 = v0 + 1;                                                // 0x007ece8c: addiu $v0, $v0, 1
    func_007da650();  // 7da650                                 // 0x007ece90: jal 0x7da650
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ece94: sb $v0, 0x1018($s2)
    goto label_0x7ecebc;                                        // 0x007ece98: b 0x7ecebc
    v1 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007ece9c: lbu $v1, 0x54b($s0)
label_0x7ecea0:
    v0 = 0xf;                                                   // 0x007ecea0: addiu $v0, $zero, 0xf
    *(uint8_t*)((s2) + 0x1018) = v1;                            // 0x007ecea4: sb $v1, 0x1018($s2)
    a0 = s2;                                                    // 0x007ecea8: move $a0, $s2
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007eceac: sh $v0, 0x101c($s2)
    func_007da650();  // 7da650                                 // 0x007eceb0: jal 0x7da650
    a1 = 0;                                                     // 0x007eceb4: move $a1, $zero
label_0x7eceb8:
    v1 = g_0047c27b;  // Global at 0x0047c27b                   // 0x007eceb8: lbu $v1, 0x54b($s0)
label_0x7ecebc:
    v0 = 0x15;                                                  // 0x007ecebc: addiu $v0, $zero, 0x15
    if (v1 == v0) goto label_0x7ecf1c;                          // 0x007ecec0: beq $v1, $v0, 0x7ecf1c
    /* nop */                                                   // 0x007ecec4: nop 
    goto label_0x7ecf1c;                                        // 0x007ecec8: b 0x7ecf1c
    s1 = 1;                                                     // 0x007ececc: addiu $s1, $zero, 1
label_0x7eced0:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007eced0: lbu $v1, 0x54b($s2)
    v0 = 9;                                                     // 0x007eced4: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x7ecf1c;                          // 0x007eced8: bne $v1, $v0, 0x7ecf1c
    v0 = a2 + 1;                                                // 0x007ecedc: addiu $v0, $a2, 1
    *(uint8_t*)((s2) + 0x1018) = v0;                            // 0x007ecee0: sb $v0, 0x1018($s2)
label_0x7ecee4:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x007ecee4: lbu $v1, 0x54b($s2)
    v0 = 9;                                                     // 0x007ecee8: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7ecf1c;                          // 0x007eceec: beq $v1, $v0, 0x7ecf1c
    /* nop */                                                   // 0x007ecef0: nop 
    v0 = *(uint16_t*)((s2) + 0x1014);                           // 0x007ecef4: lhu $v0, 0x1014($s2)
    if (v0 != 0) goto label_0x7ecf1c;                           // 0x007ecef8: bnez $v0, 0x7ecf1c
    v0 = 0xf;                                                   // 0x007ecefc: addiu $v0, $zero, 0xf
    a0 = s2;                                                    // 0x007ecf00: move $a0, $s2
    func_007eb0c0();  // 7eb0c0                                 // 0x007ecf04: jal 0x7eb0c0
    *(uint16_t*)((s2) + 0x10b0) = v0;                           // 0x007ecf08: sh $v0, 0x10b0($s2)
    if (v0 == 0) goto label_0x7ecf1c;                           // 0x007ecf0c: beqz $v0, 0x7ecf1c
    s1 = 1;                                                     // 0x007ecf10: addiu $s1, $zero, 1
    goto label_0x7ecf98;                                        // 0x007ecf14: b 0x7ecf98
    v0 = 1;                                                     // 0x007ecf18: addiu $v0, $zero, 1
label_0x7ecf1c:
    a0 = s2;                                                    // 0x007ecf1c: move $a0, $s2
label_0x7ecf20:
    func_007eb530();  // 7eb530                                 // 0x007ecf20: jal 0x7eb530
    a1 = 0x99e;                                                 // 0x007ecf24: addiu $a1, $zero, 0x99e
    if (v0 == 0) goto label_0x7ecf34;                           // 0x007ecf28: beqz $v0, 0x7ecf34
    /* nop */                                                   // 0x007ecf2c: nop 
    s1 = 1;                                                     // 0x007ecf30: addiu $s1, $zero, 1
label_0x7ecf34:
    v0 = *(uint16_t*)((s2) + 0x101c);                           // 0x007ecf34: lhu $v0, 0x101c($s2)
    if (v0 != 0) goto label_0x7ecf48;                           // 0x007ecf38: bnez $v0, 0x7ecf48
    /* nop */                                                   // 0x007ecf3c: nop 
    goto label_0x7ecf50;                                        // 0x007ecf40: b 0x7ecf50
    s1 = 1;                                                     // 0x007ecf44: addiu $s1, $zero, 1
label_0x7ecf48:
    v0 = v0 + -1;                                               // 0x007ecf48: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0x101c) = v0;                           // 0x007ecf4c: sh $v0, 0x101c($s2)
label_0x7ecf50:
    v1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007ecf50: lhu $v1, 0x1e2($s0)
    v0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x007ecf54: lhu $v0, 0x1e2($s2)
    if (v1 == v0) goto label_0x7ecf64;                          // 0x007ecf58: beq $v1, $v0, 0x7ecf64
    /* nop */                                                   // 0x007ecf5c: nop 
    s1 = 1;                                                     // 0x007ecf60: addiu $s1, $zero, 1
label_0x7ecf64:
    if (s1 == 0) goto label_0x7ecf98;                           // 0x007ecf64: beqz $s1, 0x7ecf98
    v0 = 0;                                                     // 0x007ecf68: move $v0, $zero
    v1 = *(uint8_t*)((s2) + 0x10a0);                            // 0x007ecf6c: lbu $v1, 0x10a0($s2)
    v0 = 2;                                                     // 0x007ecf70: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7ecf80;                          // 0x007ecf74: beq $v1, $v0, 0x7ecf80
    a0 = s2;                                                    // 0x007ecf78: move $a0, $s2
    *(uint8_t*)((s2) + 0x10a0) = v0;                            // 0x007ecf7c: sb $v0, 0x10a0($s2)
label_0x7ecf80:
    func_007da650();  // 7da650                                 // 0x007ecf80: jal 0x7da650
    a1 = 0;                                                     // 0x007ecf84: move $a1, $zero
    a0 = s2;                                                    // 0x007ecf88: move $a0, $s2
    func_007ea9e0();  // 7ea9e0                                 // 0x007ecf8c: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ecf90: move $a1, $zero
    v0 = 0;                                                     // 0x007ecf94: move $v0, $zero
label_0x7ecf98:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007ecf98: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007ecf9c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007ecfa0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007ecfa4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007ecfa8: lq $s0, 0x10($sp)
    return;                                                     // 0x007ecfac: jr $ra
    sp = sp + 0x60;                                             // 0x007ecfb0: addiu $sp, $sp, 0x60
}