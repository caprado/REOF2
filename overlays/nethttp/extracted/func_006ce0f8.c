void func_006ce0f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ce0f8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006ce0fc: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006ce100: lw $a0, 0x1c($a0)
    if (a0 == 0) goto label_0x6ce118;                           // 0x006ce104: beqz $a0, 0x6ce118
    ra = *(int64_t*)(sp);                                       // 0x006ce108: ld $ra, 0($sp)
    func_006dc288();  // 6dc288                                 // 0x006ce10c: jal 0x6dc288
    /* nop */                                                   // 0x006ce110: nop 
    ra = *(int64_t*)(sp);                                       // 0x006ce114: ld $ra, 0($sp)
label_0x6ce118:
    v0 = 0;                                                     // 0x006ce118: move $v0, $zero
    return;                                                     // 0x006ce11c: jr $ra
    sp = sp + 0x10;                                             // 0x006ce120: addiu $sp, $sp, 0x10
}