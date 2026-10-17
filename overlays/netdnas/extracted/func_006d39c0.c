void func_006d39c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d39c0: addiu $sp, $sp, -0x10
    if (t0 >= 0) goto label_0x6d39d0;                           // 0x006d39c4: bgez $t0, 0x6d39d0
    *(uint64_t*)(sp) = ra;                                      // 0x006d39c8: sd $ra, 0($sp)
    t0 = *(int32_t*)((a0) + 4);                                 // 0x006d39cc: lw $t0, 4($a0)
label_0x6d39d0:
    if (t0 == 0) goto label_0x6d39e8;                           // 0x006d39d0: beqz $t0, 0x6d39e8
    /* nop */                                                   // 0x006d39d4: nop 
    func_006d3a00();  // 6d3a00                                 // 0x006d39d8: jal 0x6d3a00
    /* nop */                                                   // 0x006d39dc: nop 
    goto label_0x6d39f4;                                        // 0x006d39e0: b 0x6d39f4
    ra = *(int64_t*)(sp);                                       // 0x006d39e4: ld $ra, 0($sp)
label_0x6d39e8:
    func_006d3a80();  // 6d3a80                                 // 0x006d39e8: jal 0x6d3a80
    /* nop */                                                   // 0x006d39ec: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d39f0: ld $ra, 0($sp)
label_0x6d39f4:
    return;                                                     // 0x006d39f4: jr $ra
    sp = sp + 0x10;                                             // 0x006d39f8: addiu $sp, $sp, 0x10
}