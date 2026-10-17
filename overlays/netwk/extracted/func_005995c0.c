void func_005995c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005995c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005995c4: sd $ra, 0($sp)
    v0 = g_0024b414;  // Global at 0x0024b414 (gp-0x5cdc)       // 0x005995c8: lw $v0, -0x5cdc($gp)
    if (v0 != 0) goto label_0x5995dc;                           // 0x005995cc: bnez $v0, 0x5995dc
    /* nop */                                                   // 0x005995d0: nop 
    func_00599770();  // 599770                                 // 0x005995d4: jal 0x599770
    /* nop */                                                   // 0x005995d8: nop 
label_0x5995dc:
    v0 = g_0024b414;  // Global at 0x0024b414 (gp-0x5cdc)       // 0x005995dc: lw $v0, -0x5cdc($gp)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x005995e0: lw $v1, 4($v0)
    g_0024b414 = v1;  // Global at 0x0024b414 (gp-0x5cdc)       // 0x005995e4: sw $v1, -0x5cdc($gp)
    ra = *(int64_t*)(sp);                                       // 0x005995e8: ld $ra, 0($sp)
    return;                                                     // 0x005995ec: jr $ra
    sp = sp + 0x10;                                             // 0x005995f0: addiu $sp, $sp, 0x10
}