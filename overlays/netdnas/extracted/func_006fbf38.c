void func_006fbf38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006fbf38: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6fbf50;                           // 0x006fbf3c: beqz $a0, 0x6fbf50
    *(uint64_t*)(sp) = ra;                                      // 0x006fbf40: sd $ra, 0($sp)
    a0 = *(int32_t*)((a0) + 4);                                 // 0x006fbf44: lw $a0, 4($a0)
    if (a0 != 0) goto label_0x6fbf58;                           // 0x006fbf48: bnez $a0, 0x6fbf58
    /* nop */                                                   // 0x006fbf4c: nop 
label_0x6fbf50:
    goto label_0x6fbf60;                                        // 0x006fbf50: b 0x6fbf60
    v0 = 0;                                                     // 0x006fbf54: move $v0, $zero
label_0x6fbf58:
    func_00700cf8();  // 700cf8                                 // 0x006fbf58: jal 0x700cf8
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x006fbf5c: lw $a0, 0x18($a0)
label_0x6fbf60:
    ra = *(int64_t*)(sp);                                       // 0x006fbf60: ld $ra, 0($sp)
    return;                                                     // 0x006fbf64: jr $ra
    sp = sp + 0x10;                                             // 0x006fbf68: addiu $sp, $sp, 0x10
}