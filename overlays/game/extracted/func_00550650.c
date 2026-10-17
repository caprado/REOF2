void func_00550650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00550650: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x00550654: addiu $sp, $sp, -0x10
    v0 = (v1 < 0x10) ? 1 : 0;                                   // 0x00550658: slti $v0, $v1, 0x10
    if (v0 != 0) goto label_0x550678;                           // 0x0055065c: bnez $v0, 0x550678
    *(uint64_t*)(sp) = ra;                                      // 0x00550660: sd $ra, 0($sp)
    v0 = v1 + -0x10;                                            // 0x00550664: addiu $v0, $v1, -0x10
    func_00550550();  // 550550                                 // 0x00550668: jal 0x550550
    a0 = v0 & 0xff;                                             // 0x0055066c: andi $a0, $v0, 0xff
    goto label_0x550684;                                        // 0x00550670: b 0x550684
    ra = *(int64_t*)(sp);                                       // 0x00550674: ld $ra, 0($sp)
label_0x550678:
    func_00550110();  // 550110                                 // 0x00550678: jal 0x550110
    /* nop */                                                   // 0x0055067c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00550680: ld $ra, 0($sp)
label_0x550684:
    return;                                                     // 0x00550684: jr $ra
    sp = sp + 0x10;                                             // 0x00550688: addiu $sp, $sp, 0x10
}