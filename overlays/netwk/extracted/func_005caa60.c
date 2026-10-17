void func_005caa60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005caa60: addiu $sp, $sp, -0x20
    a2 = 4;                                                     // 0x005caa64: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005caa68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005caa6c: sq $s0, 0($sp)
    a3 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caa70: lw $a3, -0x5c0c($gp)
    s0 = 0;                                                     // 0x005caa74: move $s0, $zero
    v1 = *(uint8_t*)((a3) + 2);                                 // 0x005caa78: lbu $v1, 2($a3)
    if (v1 == a2) goto label_0x5cac78;                          // 0x005caa7c: beq $v1, $a2, 0x5cac78
    t0 = a3 + 2;                                                // 0x005caa80: addiu $t0, $a3, 2
    a0 = 3;                                                     // 0x005caa84: addiu $a0, $zero, 3
    if (v1 == a0) goto label_0x5cac74;                          // 0x005caa88: beq $v1, $a0, 0x5cac74
    v0 = v1 + 1;                                                // 0x005caa8c: addiu $v0, $v1, 1
    a1 = 2;                                                     // 0x005caa90: addiu $a1, $zero, 2
    if (v1 == a1) goto label_0x5cab18;                          // 0x005caa94: beq $v1, $a1, 0x5cab18
    at = 0x33 << 16;                                            // 0x005caa98: lui $at, 0x33
    v0 = 1;                                                     // 0x005caa9c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5caad4;                          // 0x005caaa0: beq $v1, $v0, 0x5caad4
    /* nop */                                                   // 0x005caaa4: nop 
    if (v1 == 0) goto label_0x5caab8;                           // 0x005caaa8: beqz $v1, 0x5caab8
    v0 = v1 + 1;                                                // 0x005caaac: addiu $v0, $v1, 1
    goto label_0x5cac80;                                        // 0x005caab0: b 0x5cac80
    v0 = s0;                                                    // 0x005caab4: move $v0, $s0
label_0x5caab8:
    *(uint8_t*)(t0) = v0;                                       // 0x005caab8: sb $v0, 0($t0)
    v1 = 0x14;                                                  // 0x005caabc: addiu $v1, $zero, 0x14
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caac0: lw $v0, -0x5c0c($gp)
    func_0058d9b0();  // 58d9b0                                 // 0x005caac4: jal 0x58d9b0
    *(uint16_t*)((v0) + 4) = v1;                                // 0x005caac8: sh $v1, 4($v0)
    goto label_0x5cac7c;                                        // 0x005caacc: b 0x5cac7c
    /* nop */                                                   // 0x005caad0: nop 
label_0x5caad4:
    v0 = *(int16_t*)((a3) + 4);                                 // 0x005caad4: lh $v0, 4($a3)
    v0 = v0 + -1;                                               // 0x005caad8: addiu $v0, $v0, -1
    *(uint16_t*)((a3) + 4) = v0;                                // 0x005caadc: sh $v0, 4($a3)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005caae0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005caae4: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cac7c;                            // 0x005caae8: bgtz $v0, 0x5cac7c
    /* nop */                                                   // 0x005caaec: nop 
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caaf0: lw $a0, -0x5c0c($gp)
    v1 = 0x258;                                                 // 0x005caaf4: addiu $v1, $zero, 0x258
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005caaf8: lbu $v0, 2($a0)
    v0 = v0 + 1;                                                // 0x005caafc: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 2) = v0;                                 // 0x005cab00: sb $v0, 2($a0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cab04: lw $v0, -0x5c0c($gp)
    func_0058daa0();  // 58daa0                                 // 0x005cab08: jal 0x58daa0
    *(uint16_t*)((v0) + 4) = v1;                                // 0x005cab0c: sh $v1, 4($v0)
    goto label_0x5cac7c;                                        // 0x005cab10: b 0x5cac7c
    /* nop */                                                   // 0x005cab14: nop 
label_0x5cab18:
    v0 = -0x56;                                                 // 0x005cab18: addiu $v0, $zero, -0x56
    v1 = g_0032ceaf;  // Global at 0x0032ceaf                   // 0x005cab1c: lb $v1, -0x3151($at)
    if (v1 == v0) goto label_0x5cac00;                          // 0x005cab20: beq $v1, $v0, 0x5cac00
    v0 = -0x55;                                                 // 0x005cab24: addiu $v0, $zero, -0x55
    if (v1 == v0) goto label_0x5cabf0;                          // 0x005cab28: beq $v1, $v0, 0x5cabf0
    /* nop */                                                   // 0x005cab2c: nop 
    v0 = -0x54;                                                 // 0x005cab30: addiu $v0, $zero, -0x54
    if (v1 == v0) goto label_0x5cabe0;                          // 0x005cab34: beq $v1, $v0, 0x5cabe0
    v0 = -0x53;                                                 // 0x005cab38: addiu $v0, $zero, -0x53
    if (v1 == v0) goto label_0x5cabd0;                          // 0x005cab3c: beq $v1, $v0, 0x5cabd0
    /* nop */                                                   // 0x005cab40: nop 
    v0 = -0x52;                                                 // 0x005cab44: addiu $v0, $zero, -0x52
    if (v1 == v0) goto label_0x5cabc0;                          // 0x005cab48: beq $v1, $v0, 0x5cabc0
    v0 = -0x51;                                                 // 0x005cab4c: addiu $v0, $zero, -0x51
    if (v1 == v0) goto label_0x5cabb0;                          // 0x005cab50: beq $v1, $v0, 0x5cabb0
    /* nop */                                                   // 0x005cab54: nop 
    v0 = -5;                                                    // 0x005cab58: addiu $v0, $zero, -5
    if (v1 == v0) goto label_0x5caba0;                          // 0x005cab5c: beq $v1, $v0, 0x5caba0
    v0 = -3;                                                    // 0x005cab60: addiu $v0, $zero, -3
    if (v1 == v0) goto label_0x5cab90;                          // 0x005cab64: beq $v1, $v0, 0x5cab90
    /* nop */                                                   // 0x005cab68: nop 
    v0 = -2;                                                    // 0x005cab6c: addiu $v0, $zero, -2
    if (v1 == v0) goto label_0x5cab80;                          // 0x005cab70: beq $v1, $v0, 0x5cab80
    /* nop */                                                   // 0x005cab74: nop 
    goto label_0x5cac0c;                                        // 0x005cab78: b 0x5cac0c
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cab7c: lw $v1, -0x5c0c($gp)
label_0x5cab80:
    func_0058de10();  // 58de10                                 // 0x005cab80: jal 0x58de10
    /* nop */                                                   // 0x005cab84: nop 
    goto label_0x5cac08;                                        // 0x005cab88: b 0x5cac08
    /* nop */                                                   // 0x005cab8c: nop 
label_0x5cab90:
    func_0058de10();  // 58de10                                 // 0x005cab90: jal 0x58de10
    a0 = a2;                                                    // 0x005cab94: move $a0, $a2
    goto label_0x5cac08;                                        // 0x005cab98: b 0x5cac08
    /* nop */                                                   // 0x005cab9c: nop 
label_0x5caba0:
    func_0058de10();  // 58de10                                 // 0x005caba0: jal 0x58de10
    a0 = 5;                                                     // 0x005caba4: addiu $a0, $zero, 5
    goto label_0x5cac08;                                        // 0x005caba8: b 0x5cac08
    /* nop */                                                   // 0x005cabac: nop 
label_0x5cabb0:
    func_0058de10();  // 58de10                                 // 0x005cabb0: jal 0x58de10
    a0 = 1;                                                     // 0x005cabb4: addiu $a0, $zero, 1
    goto label_0x5cac08;                                        // 0x005cabb8: b 0x5cac08
    /* nop */                                                   // 0x005cabbc: nop 
label_0x5cabc0:
    func_0058de10();  // 58de10                                 // 0x005cabc0: jal 0x58de10
    a0 = a1;                                                    // 0x005cabc4: move $a0, $a1
    goto label_0x5cac08;                                        // 0x005cabc8: b 0x5cac08
    /* nop */                                                   // 0x005cabcc: nop 
label_0x5cabd0:
    func_0058de10();  // 58de10                                 // 0x005cabd0: jal 0x58de10
    a0 = 6;                                                     // 0x005cabd4: addiu $a0, $zero, 6
    goto label_0x5cac08;                                        // 0x005cabd8: b 0x5cac08
    /* nop */                                                   // 0x005cabdc: nop 
label_0x5cabe0:
    func_0058de10();  // 58de10                                 // 0x005cabe0: jal 0x58de10
    a0 = 7;                                                     // 0x005cabe4: addiu $a0, $zero, 7
    goto label_0x5cac08;                                        // 0x005cabe8: b 0x5cac08
    /* nop */                                                   // 0x005cabec: nop 
label_0x5cabf0:
    func_0058de10();  // 58de10                                 // 0x005cabf0: jal 0x58de10
    a0 = 8;                                                     // 0x005cabf4: addiu $a0, $zero, 8
    goto label_0x5cac08;                                        // 0x005cabf8: b 0x5cac08
    /* nop */                                                   // 0x005cabfc: nop 
label_0x5cac00:
    func_0058de10();  // 58de10                                 // 0x005cac00: jal 0x58de10
    a0 = 0xc;                                                   // 0x005cac04: addiu $a0, $zero, 0xc
label_0x5cac08:
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cac08: lw $v1, -0x5c0c($gp)
label_0x5cac0c:
    v0 = *(int16_t*)((v1) + 4);                                 // 0x005cac0c: lh $v0, 4($v1)
    v0 = v0 + -1;                                               // 0x005cac10: addiu $v0, $v0, -1
    *(uint16_t*)((v1) + 4) = v0;                                // 0x005cac14: sh $v0, 4($v1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005cac18: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005cac1c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5cac3c;                            // 0x005cac20: bgtz $v0, 0x5cac3c
    /* nop */                                                   // 0x005cac24: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cac28: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x005cac2c: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x005cac30: addiu $v0, $v0, 1
    goto label_0x5cac7c;                                        // 0x005cac34: b 0x5cac7c
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x005cac38: sb $v0, 2($v1)
label_0x5cac3c:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cac3c: lw $v0, -0x5c0c($gp)
    v0 = *(int16_t*)((v0) + 4);                                 // 0x005cac40: lh $v0, 4($v0)
    at = (v0 < 0x1e1) ? 1 : 0;                                  // 0x005cac44: slti $at, $v0, 0x1e1
    if (at == 0) goto label_0x5cac7c;                           // 0x005cac48: beqz $at, 0x5cac7c
    /* nop */                                                   // 0x005cac4c: nop 
    func_0058d450();  // 58d450                                 // 0x005cac50: jal 0x58d450
    /* nop */                                                   // 0x005cac54: nop 
    if (v0 == 0) goto label_0x5cac7c;                           // 0x005cac58: beqz $v0, 0x5cac7c
    /* nop */                                                   // 0x005cac5c: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cac60: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 2);                                 // 0x005cac64: lbu $v0, 2($v1)
    v0 = v0 + 1;                                                // 0x005cac68: addiu $v0, $v0, 1
    goto label_0x5cac7c;                                        // 0x005cac6c: b 0x5cac7c
    *(uint8_t*)((v1) + 2) = v0;                                 // 0x005cac70: sb $v0, 2($v1)
label_0x5cac74:
    *(uint8_t*)(t0) = v0;                                       // 0x005cac74: sb $v0, 0($t0)
label_0x5cac78:
    s0 = 1;                                                     // 0x005cac78: addiu $s0, $zero, 1
label_0x5cac7c:
    v0 = s0;                                                    // 0x005cac7c: move $v0, $s0
label_0x5cac80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cac80: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cac84: lq $s0, 0($sp)
    return;                                                     // 0x005cac88: jr $ra
    sp = sp + 0x20;                                             // 0x005cac8c: addiu $sp, $sp, 0x20
}