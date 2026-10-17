void func_006322f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006322f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006322f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006322f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006322fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00632300: move $s1, $a0
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00632304: lw $v1, 0xbb8($a0)
    s0 = *(uint8_t*)((a0) + 0xc8c);                             // 0x00632308: lbu $s0, 0xc8c($a0)
    v1 = (int64_t)v1 << 0x21;                                   // 0x0063230c: dsll32 $v1, $v1, 1
    v1 = (uint64_t)v1 >> 0x21;                                  // 0x00632310: dsrl32 $v1, $v1, 1
    if (s0 == 0) goto label_0x632404;                           // 0x00632314: beqz $s0, 0x632404
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00632318: sw $v1, 0xbb8($a0)
    a1 = *(uint8_t*)((s1) + 2);                                 // 0x0063231c: lbu $a1, 2($s1)
    if (a1 != 0) goto label_0x632358;                           // 0x00632320: bnez $a1, 0x632358
    at = 0x49 << 16;                                            // 0x00632324: lui $at, 0x49
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x00632328: lbu $v1, 3($s1)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0063232c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x632358;                          // 0x00632330: bne $v1, $v0, 0x632358
    /* nop */                                                   // 0x00632334: nop 
    func_00631d60();  // 631d60                                 // 0x00632338: jal 0x631d60
    a1 = s0;                                                    // 0x0063233c: move $a1, $s0
    if (v0 == 0) goto label_0x632404;                           // 0x00632340: beqz $v0, 0x632404
    a0 = s1;                                                    // 0x00632344: move $a0, $s1
    func_00631ee0();  // 631ee0                                 // 0x00632348: jal 0x631ee0
    a1 = s0;                                                    // 0x0063234c: move $a1, $s0
    goto label_0x632408;                                        // 0x00632350: b 0x632408
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00632354: ld $ra, 0x20($sp)
label_0x632358:
    if (a1 != 0) goto label_0x6323a0;                           // 0x00632358: bnez $a1, 0x6323a0
    v0 = 1;                                                     // 0x0063235c: addiu $v0, $zero, 1
    a0 = s0 & 0xff;                                             // 0x00632360: andi $a0, $s0, 0xff
    v0 = 0x39 << 16;                                            // 0x00632364: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00632368: sll $v1, $a0, 4
    v0 = 0x00397b58;  // v0 + 0x7b58                            // 0x0063236c: addiu $v0, $v0, 0x7b58
    v1 = v1 - a0;                                               // 0x00632370: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00632374: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00632378: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0063237c: lw $v0, 0($v0)
    v0 = v0 & 0x40;                                             // 0x00632380: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x63239c;                           // 0x00632384: beqz $v0, 0x63239c
    a0 = s1;                                                    // 0x00632388: move $a0, $s1
    func_001b84b0();  // 1b84b0                                 // 0x0063238c: jal 0x1b84b0
    a1 = 1;                                                     // 0x00632390: addiu $a1, $zero, 1
    goto label_0x632404;                                        // 0x00632394: b 0x632404
    /* nop */                                                   // 0x00632398: nop 
label_0x63239c:
    v0 = 1;                                                     // 0x0063239c: addiu $v0, $zero, 1
label_0x6323a0:
    if (a1 != v0) goto label_0x6323fc;                          // 0x006323a0: bne $a1, $v0, 0x6323fc
    a0 = s1;                                                    // 0x006323a4: move $a0, $s1
    a0 = s0;                                                    // 0x006323a8: move $a0, $s0
    func_00586fd0();  // 586fd0                                 // 0x006323ac: jal 0x586fd0
    a1 = s1;                                                    // 0x006323b0: move $a1, $s1
    v0 = (int64_t)v0 << 0x38;                                   // 0x006323b4: dsll32 $v0, $v0, 0x18
    a1 = 1;                                                     // 0x006323b8: addiu $a1, $zero, 1
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006323bc: dsra32 $v0, $v0, 0x18
    if (v0 == a1) goto label_0x6323e8;                          // 0x006323c0: beq $v0, $a1, 0x6323e8
    a0 = s1;                                                    // 0x006323c4: move $a0, $s1
    if (v0 == 0) goto label_0x6323d8;                           // 0x006323c8: beqz $v0, 0x6323d8
    a0 = s1;                                                    // 0x006323cc: move $a0, $s1
    goto label_0x6323f8;                                        // 0x006323d0: b 0x6323f8
    /* nop */                                                   // 0x006323d4: nop 
label_0x6323d8:
    func_001b84b0();  // 1b84b0                                 // 0x006323d8: jal 0x1b84b0
    /* nop */                                                   // 0x006323dc: nop 
    goto label_0x632404;                                        // 0x006323e0: b 0x632404
    /* nop */                                                   // 0x006323e4: nop 
label_0x6323e8:
    func_00631d60();  // 631d60                                 // 0x006323e8: jal 0x631d60
    a1 = s0;                                                    // 0x006323ec: move $a1, $s0
    if (v0 == 0) goto label_0x632404;                           // 0x006323f0: beqz $v0, 0x632404
    /* nop */                                                   // 0x006323f4: nop 
label_0x6323f8:
    a0 = s1;                                                    // 0x006323f8: move $a0, $s1
label_0x6323fc:
    func_00631ee0();  // 631ee0                                 // 0x006323fc: jal 0x631ee0
    a1 = s0;                                                    // 0x00632400: move $a1, $s0
label_0x632404:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00632404: ld $ra, 0x20($sp)
label_0x632408:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00632408: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063240c: lq $s0, 0($sp)
    return;                                                     // 0x00632410: jr $ra
    sp = sp + 0x30;                                             // 0x00632414: addiu $sp, $sp, 0x30
}