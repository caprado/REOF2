void func_00553690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00553690: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00553694: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00553698: sd $ra, 0($sp)
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055369c: lw $a2, -0x5ddc($gp)
    a1 = *(int8_t*)((a2) + 0x34);                               // 0x005536a0: lb $a1, 0x34($a2)
    if (a1 != v1) goto label_0x55370c;                          // 0x005536a4: bne $a1, $v1, 0x55370c
    /* nop */                                                   // 0x005536a8: nop 
    v1 = *(int8_t*)((a2) + 0x3a);                               // 0x005536ac: lb $v1, 0x3a($a2)
    if (v1 == 0) goto label_0x5536d4;                           // 0x005536b0: beqz $v1, 0x5536d4
    /* nop */                                                   // 0x005536b4: nop 
    func_005a2630();  // 5a2630                                 // 0x005536b8: jal 0x5a2630
    /* nop */                                                   // 0x005536bc: nop 
    a0 = 0;                                                     // 0x005536c0: move $a0, $zero
    func_00552e80();  // 552e80                                 // 0x005536c4: jal 0x552e80
    a1 = 0;                                                     // 0x005536c8: move $a1, $zero
    goto label_0x553718;                                        // 0x005536cc: b 0x553718
    ra = *(int64_t*)(sp);                                       // 0x005536d0: ld $ra, 0($sp)
label_0x5536d4:
    v1 = *(uint8_t*)((a2) + 0x33);                              // 0x005536d4: lbu $v1, 0x33($a2)
    if (v1 == 0) goto label_0x5536f0;                           // 0x005536d8: beqz $v1, 0x5536f0
    /* nop */                                                   // 0x005536dc: nop 
    func_00553720();  // 553720                                 // 0x005536e0: jal 0x553720
    /* nop */                                                   // 0x005536e4: nop 
    goto label_0x553714;                                        // 0x005536e8: b 0x553714
    /* nop */                                                   // 0x005536ec: nop 
label_0x5536f0:
    v1 = *(uint8_t*)((a2) + 0x2a);                              // 0x005536f0: lbu $v1, 0x2a($a2)
    if (v1 != 0) goto label_0x553714;                           // 0x005536f4: bnez $v1, 0x553714
    /* nop */                                                   // 0x005536f8: nop 
    func_00553720();  // 553720                                 // 0x005536fc: jal 0x553720
    /* nop */                                                   // 0x00553700: nop 
    goto label_0x553714;                                        // 0x00553704: b 0x553714
    /* nop */                                                   // 0x00553708: nop 
label_0x55370c:
    func_005a04b0();  // 5a04b0                                 // 0x0055370c: jal 0x5a04b0
    /* nop */                                                   // 0x00553710: nop 
label_0x553714:
    ra = *(int64_t*)(sp);                                       // 0x00553714: ld $ra, 0($sp)
label_0x553718:
    return;                                                     // 0x00553718: jr $ra
    sp = sp + 0x10;                                             // 0x0055371c: addiu $sp, $sp, 0x10
}