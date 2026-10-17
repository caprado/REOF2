void func_00547380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00547380: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00547384: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5473b0;                          // 0x00547388: beq $a0, $v1, 0x5473b0
    *(uint64_t*)(sp) = ra;                                      // 0x0054738c: sd $ra, 0($sp)
    if (a0 == 0) goto label_0x5473a0;                           // 0x00547390: beqz $a0, 0x5473a0
    /* nop */                                                   // 0x00547394: nop 
    goto label_0x5473bc;                                        // 0x00547398: b 0x5473bc
    ra = *(int64_t*)(sp);                                       // 0x0054739c: ld $ra, 0($sp)
label_0x5473a0:
    func_00559440();  // 559440                                 // 0x005473a0: jal 0x559440
    /* nop */                                                   // 0x005473a4: nop 
    goto label_0x5473b8;                                        // 0x005473a8: b 0x5473b8
    /* nop */                                                   // 0x005473ac: nop 
label_0x5473b0:
    func_00560370();  // 560370                                 // 0x005473b0: jal 0x560370
    /* nop */                                                   // 0x005473b4: nop 
label_0x5473b8:
    ra = *(int64_t*)(sp);                                       // 0x005473b8: ld $ra, 0($sp)
label_0x5473bc:
    return;                                                     // 0x005473bc: jr $ra
    sp = sp + 0x10;                                             // 0x005473c0: addiu $sp, $sp, 0x10
}