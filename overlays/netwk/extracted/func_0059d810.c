void func_0059d810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0059d810: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0059d814: sd $ra, 0($sp)
    func_0059d790();  // 59d790                                 // 0x0059d818: jal 0x59d790
    /* nop */                                                   // 0x0059d81c: nop 
    if (v0 == 0) goto label_0x59d830;                           // 0x0059d820: beqz $v0, 0x59d830
    /* nop */                                                   // 0x0059d824: nop 
    goto label_0x59d838;                                        // 0x0059d828: b 0x59d838
    ra = *(int64_t*)(sp);                                       // 0x0059d82c: ld $ra, 0($sp)
label_0x59d830:
    v0 = 0;                                                     // 0x0059d830: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0059d834: ld $ra, 0($sp)
label_0x59d838:
    return;                                                     // 0x0059d838: jr $ra
    sp = sp + 0x10;                                             // 0x0059d83c: addiu $sp, $sp, 0x10
}