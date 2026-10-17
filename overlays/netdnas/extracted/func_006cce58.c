void func_006cce58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cce58: addiu $sp, $sp, -0x10
    v0 = 3;                                                     // 0x006cce5c: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x006cce60: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x006cce64: lw $v1, 0x14($a0)
    if (v1 != v0) { v0 = *(int32_t*)((a0) + 0x1c); goto label_0x6cce80; }  // 0x006cce68: bnel $v1, $v0, 0x6cce80
    /* (delay slot executed only when the branch above is taken) */  // 0x006cce6c: lw $v0, 0x1c($a0)
    func_006d5158();  // 6d5158                                 // 0x006cce70: jal 0x6d5158
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cce74: lw $a0, 0x1c($a0)
    goto label_0x6cce8c;                                        // 0x006cce78: b 0x6cce8c
    ra = *(int64_t*)(sp);                                       // 0x006cce7c: ld $ra, 0($sp)
label_0x6cce80:
    func_006d1b50();  // 6d1b50                                 // 0x006cce80: jal 0x6d1b50
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006cce84: lw $a0, 4($v0)
    ra = *(int64_t*)(sp);                                       // 0x006cce88: ld $ra, 0($sp)
label_0x6cce8c:
    v0 = 0;                                                     // 0x006cce8c: move $v0, $zero
    return;                                                     // 0x006cce90: jr $ra
    sp = sp + 0x10;                                             // 0x006cce94: addiu $sp, $sp, 0x10
}