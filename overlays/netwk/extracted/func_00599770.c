void func_00599770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00599770: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00599774: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00599778: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059977c: sq $s0, 0($sp)
    v0 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599780: lw $v0, -0x5ce4($gp)
    *(uint8_t*)(v0) = 0;                                        // 0x00599784: sb $zero, 0($v0)
    v0 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599788: lw $v0, -0x5ce4($gp)
    v0 = v0 + 1;                                                // 0x0059978c: addiu $v0, $v0, 1
    g_0024b40c = v0;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599790: sw $v0, -0x5ce4($gp)
    v0 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x00599794: lw $v0, -0x5ce4($gp)
    *(uint8_t*)(v0) = 0;                                        // 0x00599798: sb $zero, 0($v0)
    v0 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x0059979c: lw $v0, -0x5ce0($gp)
    v1 = v0 + 1;                                                // 0x005997a0: addiu $v1, $v0, 1
    if (v1 >= 0) goto label_0x5997b8;                           // 0x005997a4: bgez $v1, 0x5997b8
    v0 = v1 & 7;                                                // 0x005997a8: andi $v0, $v1, 7
    if (v0 == 0) goto label_0x5997b8;                           // 0x005997ac: beqz $v0, 0x5997b8
    /* nop */                                                   // 0x005997b0: nop 
    v0 = v0 + -8;                                               // 0x005997b4: addiu $v0, $v0, -8
label_0x5997b8:
    g_0024b410 = v0;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x005997b8: sw $v0, -0x5ce0($gp)
    v1 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x005997bc: lw $v1, -0x5ce0($gp)
    v0 = 0x68 << 16;                                            // 0x005997c0: lui $v0, 0x68
    v0 = 0x0067ece0;  // v0 + -0x1320                           // 0x005997c4: addiu $v0, $v0, -0x1320
    v1 = v1 << 0xa;                                             // 0x005997c8: sll $v1, $v1, 0xa
    v0 = v0 + v1;                                               // 0x005997cc: addu $v0, $v0, $v1
    g_0024b40c = v0;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x005997d0: sw $v0, -0x5ce4($gp)
    s0 = g_0024b40c;  // Global at 0x0024b40c (gp-0x5ce4)       // 0x005997d4: lw $s0, -0x5ce4($gp)
    v0 = s0 + 0x400;                                            // 0x005997d8: addiu $v0, $s0, 0x400
    goto label_0x59985c;                                        // 0x005997dc: b 0x59985c
    g_0024b408 = v0;  // Global at 0x0024b408 (gp-0x5ce8)       // 0x005997e0: sw $v0, -0x5ce8($gp)
label_0x5997e4:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x005997e4: lbu $v0, 2($s0)
    s1 = (int64_t)v0 << 0x30;                                   // 0x005997e8: dsll32 $s1, $v0, 0x10
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005997ec: dsra32 $s1, $s1, 0x10
    if (s1 == 0) goto label_0x599844;                           // 0x005997f0: beqz $s1, 0x599844
    a2 = s1;                                                    // 0x005997f4: move $a2, $s1
    a0 = sp + 0x30;                                             // 0x005997f8: addiu $a0, $sp, 0x30
    func_0010b2a0();  // 10b2a0                                 // 0x005997fc: jal 0x10b2a0
    a1 = s0 + 3;                                                // 0x00599800: addiu $a1, $s0, 3
    v0 = (int64_t)s1 << 0x30;                                   // 0x00599804: dsll32 $v0, $s1, 0x10
    a1 = s1;                                                    // 0x00599808: move $a1, $s1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0059980c: dsra32 $v0, $v0, 0x10
    a0 = sp + 0x30;                                             // 0x00599810: addiu $a0, $sp, 0x30
    v0 = v0 + sp;                                               // 0x00599814: addu $v0, $v0, $sp
    a2 = sp + 0x8c;                                             // 0x00599818: addiu $a2, $sp, 0x8c
    func_00599670();  // 599670                                 // 0x0059981c: jal 0x599670
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x00599820: sb $zero, 0x30($v0)
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x00599824: lw $a0, 0x8c($sp)
    v1 = *(int32_t*)(a0);                                       // 0x00599828: lw $v1, 0($a0)
    if (v1 != s0) goto label_0x599844;                          // 0x0059982c: bne $v1, $s0, 0x599844
    /* nop */                                                   // 0x00599830: nop 
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00599834: lw $v1, 4($a0)
    *(uint32_t*)(v0) = v1;                                      // 0x00599838: sw $v1, 0($v0)
    func_00599600();  // 599600                                 // 0x0059983c: jal 0x599600
    a0 = *(int32_t*)((sp) + 0x8c);                              // 0x00599840: lw $a0, 0x8c($sp)
label_0x599844:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x00599844: lbu $v1, 1($s0)
    v0 = *(uint8_t*)(s0);                                       // 0x00599848: lbu $v0, 0($s0)
    v1 = v1 << 8;                                               // 0x0059984c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00599850: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00599854: andi $v0, $v0, 0xffff
    s0 = s0 + v0;                                               // 0x00599858: addu $s0, $s0, $v0
label_0x59985c:
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x0059985c: lbu $v1, 1($s0)
    v0 = *(uint8_t*)(s0);                                       // 0x00599860: lbu $v0, 0($s0)
    v1 = v1 << 8;                                               // 0x00599864: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00599868: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x0059986c: andi $v0, $v0, 0xffff
    if (v0 != 0) goto label_0x5997e4;                           // 0x00599870: bnez $v0, 0x5997e4
    /* nop */                                                   // 0x00599874: nop 
    func_005993b0();  // 5993b0                                 // 0x00599878: jal 0x5993b0
    a0 = g_0024b410;  // Global at 0x0024b410 (gp-0x5ce0)       // 0x0059987c: lw $a0, -0x5ce0($gp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00599880: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00599884: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00599888: lq $s0, 0($sp)
    return;                                                     // 0x0059988c: jr $ra
    sp = sp + 0x90;                                             // 0x00599890: addiu $sp, $sp, 0x90
}