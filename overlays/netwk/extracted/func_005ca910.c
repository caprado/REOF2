void func_005ca910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ca910: addiu $sp, $sp, -0x10
    v0 = 3;                                                     // 0x005ca914: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x005ca918: sd $ra, 0($sp)
    a0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca91c: lw $a0, -0x5c0c($gp)
    v1 = *(uint8_t*)((a0) + 1);                                 // 0x005ca920: lbu $v1, 1($a0)
    if (v1 == v0) goto label_0x5caa34;                          // 0x005ca924: beq $v1, $v0, 0x5caa34
    v0 = 2;                                                     // 0x005ca928: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ca9d0;                          // 0x005ca92c: beq $v1, $v0, 0x5ca9d0
    /* nop */                                                   // 0x005ca930: nop 
    v0 = 1;                                                     // 0x005ca934: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca978;                          // 0x005ca938: beq $v1, $v0, 0x5ca978
    /* nop */                                                   // 0x005ca93c: nop 
    if (v1 == 0) goto label_0x5ca950;                           // 0x005ca940: beqz $v1, 0x5ca950
    a0 = 7;                                                     // 0x005ca944: addiu $a0, $zero, 7
    goto label_0x5caa54;                                        // 0x005ca948: b 0x5caa54
    v0 = 0;                                                     // 0x005ca94c: move $v0, $zero
label_0x5ca950:
    func_001bb9e0();  // 1bb9e0                                 // 0x005ca950: jal 0x1bb9e0
    /* nop */                                                   // 0x005ca954: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca958: lw $v0, -0x5c0c($gp)
    v1 = 0x14;                                                  // 0x005ca95c: addiu $v1, $zero, 0x14
    *(uint16_t*)((v0) + 6) = v1;                                // 0x005ca960: sh $v1, 6($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca964: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca968: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca96c: addiu $v0, $v0, 1
    goto label_0x5caa50;                                        // 0x005ca970: b 0x5caa50
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca974: sb $v0, 1($v1)
label_0x5ca978:
    v0 = *(int16_t*)((a0) + 6);                                 // 0x005ca978: lh $v0, 6($a0)
    v0 = v0 + -1;                                               // 0x005ca97c: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 6) = v0;                                // 0x005ca980: sh $v0, 6($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ca984: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ca988: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5caa50;                           // 0x005ca98c: bnez $v0, 0x5caa50
    /* nop */                                                   // 0x005ca990: nop 
    a0 = 0x5d << 16;                                            // 0x005ca994: lui $a0, 0x5d
    func_001af2f0();  // 1af2f0                                 // 0x005ca998: jal 0x1af2f0
    a0 = 0x005c99a0;  // a0 + -0x6660                           // 0x005ca99c: addiu $a0, $a0, -0x6660
    a0 = 0;                                                     // 0x005ca9a0: move $a0, $zero
    a1 = 0;                                                     // 0x005ca9a4: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005ca9a8: jal 0x1addd0
    a2 = 8;                                                     // 0x005ca9ac: addiu $a2, $zero, 8
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca9b0: lw $v0, -0x5c0c($gp)
    v1 = 0xa;                                                   // 0x005ca9b4: addiu $v1, $zero, 0xa
    *(uint16_t*)((v0) + 6) = v1;                                // 0x005ca9b8: sh $v1, 6($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca9bc: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca9c0: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca9c4: addiu $v0, $v0, 1
    goto label_0x5caa50;                                        // 0x005ca9c8: b 0x5caa50
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca9cc: sb $v0, 1($v1)
label_0x5ca9d0:
    v0 = *(int16_t*)((a0) + 6);                                 // 0x005ca9d0: lh $v0, 6($a0)
    v0 = v0 + -1;                                               // 0x005ca9d4: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 6) = v0;                                // 0x005ca9d8: sh $v0, 6($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ca9dc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ca9e0: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5caa50;                           // 0x005ca9e4: bnez $v0, 0x5caa50
    /* nop */                                                   // 0x005ca9e8: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005ca9ec: jal 0x1bbab0
    /* nop */                                                   // 0x005ca9f0: nop 
    func_0058d660();  // 58d660                                 // 0x005ca9f4: jal 0x58d660
    /* nop */                                                   // 0x005ca9f8: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca9fc: lw $v1, -0x5c0c($gp)
    v0 = 0x28;                                                  // 0x005caa00: addiu $v0, $zero, 0x28
    v1 = *(uint8_t*)(v1);                                       // 0x005caa04: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5caa2c;                          // 0x005caa08: bne $v1, $v0, 0x5caa2c
    v0 = 1;                                                     // 0x005caa0c: addiu $v0, $zero, 1
    func_005b45f0();  // 5b45f0                                 // 0x005caa10: jal 0x5b45f0
    /* nop */                                                   // 0x005caa14: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005caa18: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005caa1c: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005caa20: addiu $v0, $v0, 1
    goto label_0x5caa50;                                        // 0x005caa24: b 0x5caa50
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005caa28: sb $v0, 1($v1)
label_0x5caa2c:
    goto label_0x5caa58;                                        // 0x005caa2c: b 0x5caa58
    ra = *(int64_t*)(sp);                                       // 0x005caa30: ld $ra, 0($sp)
label_0x5caa34:
    func_005b4600();  // 5b4600                                 // 0x005caa34: jal 0x5b4600
    /* nop */                                                   // 0x005caa38: nop 
    v1 = 1;                                                     // 0x005caa3c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5caa50;                          // 0x005caa40: bne $v0, $v1, 0x5caa50
    /* nop */                                                   // 0x005caa44: nop 
    goto label_0x5caa54;                                        // 0x005caa48: b 0x5caa54
    v0 = v1;                                                    // 0x005caa4c: move $v0, $v1
label_0x5caa50:
    v0 = 0;                                                     // 0x005caa50: move $v0, $zero
label_0x5caa54:
    ra = *(int64_t*)(sp);                                       // 0x005caa54: ld $ra, 0($sp)
label_0x5caa58:
    return;                                                     // 0x005caa58: jr $ra
    sp = sp + 0x10;                                             // 0x005caa5c: addiu $sp, $sp, 0x10
}