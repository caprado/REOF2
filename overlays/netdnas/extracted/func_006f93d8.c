void func_006f93d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f93d8: addiu $sp, $sp, -0x10
    v0 = 0x301;                                                 // 0x006f93dc: addiu $v0, $zero, 0x301
    if (a0 != v0) goto label_0x6f93f8;                          // 0x006f93e0: bne $a0, $v0, 0x6f93f8
    *(uint64_t*)(sp) = ra;                                      // 0x006f93e4: sd $ra, 0($sp)
    func_006f9408();  // 6f9408                                 // 0x006f93e8: jal 0x6f9408
    /* nop */                                                   // 0x006f93ec: nop 
    goto label_0x6f9400;                                        // 0x006f93f0: b 0x6f9400
    ra = *(int64_t*)(sp);                                       // 0x006f93f4: ld $ra, 0($sp)
label_0x6f93f8:
    v0 = 0;                                                     // 0x006f93f8: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006f93fc: ld $ra, 0($sp)
label_0x6f9400:
    return;                                                     // 0x006f9400: jr $ra
    sp = sp + 0x10;                                             // 0x006f9404: addiu $sp, $sp, 0x10
}