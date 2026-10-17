void func_006ce068() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ce068: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ce06c: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce070: lw $a0, 0x1c($a0)
    if (a0 == 0) goto label_0x6ce088;                           // 0x006ce074: beqz $a0, 0x6ce088
    ra = *(int64_t*)(sp);                                       // 0x006ce078: ld $ra, 0($sp)
    func_006dd458();  // 6dd458                                 // 0x006ce07c: jal 0x6dd458
    /* nop */                                                   // 0x006ce080: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ce084: ld $ra, 0($sp)
label_0x6ce088:
    v0 = 0;                                                     // 0x006ce088: move $v0, $zero
    return;                                                     // 0x006ce08c: jr $ra
    sp = sp + 0x10;                                             // 0x006ce090: addiu $sp, $sp, 0x10
}