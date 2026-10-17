void func_0015f820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f820: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015f824: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015f828: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f82c: jal 0x15fc80
    s0 = a0;                                                    // 0x0015f830: move $s0, $a0
    if (v0 != 0) goto label_0x15f860;                           // 0x0015f834: bnez $v0, 0x15f860
    a0 = s0;                                                    // 0x0015f838: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015f83c: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015f840: jal 0x163410
    a0 = 0x00227b88;  // a0 + 0x7b88                            // 0x0015f844: addiu $a0, $a0, 0x7b88
    v0 = 0;                                                     // 0x0015f848: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0015f84c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f850: ld $ra, 8($sp)
    return;                                                     // 0x0015f854: jr $ra
    sp = sp + 0x10;                                             // 0x0015f858: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0015f85c: nop 
label_0x15f860:
    s0 = *(int64_t*)(sp);                                       // 0x0015f860: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f864: ld $ra, 8($sp)
    return func_0015fca0();  // Tail call                       // 0x0015f868: j 0x15fca0
    sp = sp + 0x10;                                             // 0x0015f86c: addiu $sp, $sp, 0x10
}