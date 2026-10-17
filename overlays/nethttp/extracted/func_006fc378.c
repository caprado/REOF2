void func_006fc378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006fc378: move $a2, $a0
    a3 = a1;                                                    // 0x006fc37c: move $a3, $a1
    sp = sp + -0x10;                                            // 0x006fc380: addiu $sp, $sp, -0x10
    a0 = 0x70 << 16;                                            // 0x006fc384: lui $a0, 0x70
    a1 = 0x70 << 16;                                            // 0x006fc388: lui $a1, 0x70
    *(uint64_t*)(sp) = ra;                                      // 0x006fc38c: sd $ra, 0($sp)
    a0 = 0x00700008;  // a0 + 8                                 // 0x006fc390: addiu $a0, $a0, 8
    func_006bd5b0();  // 6bd5b0                                 // 0x006fc394: jal 0x6bd5b0
    a1 = 0x006ffcd0;  // a1 + -0x330                            // 0x006fc398: addiu $a1, $a1, -0x330
    ra = *(int64_t*)(sp);                                       // 0x006fc39c: ld $ra, 0($sp)
    return;                                                     // 0x006fc3a0: jr $ra
    sp = sp + 0x10;                                             // 0x006fc3a4: addiu $sp, $sp, 0x10
}