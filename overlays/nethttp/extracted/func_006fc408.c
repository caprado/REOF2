void func_006fc408() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0;                                                    // 0x006fc408: move $v0, $a0
    v1 = a2;                                                    // 0x006fc40c: move $v1, $a2
    sp = sp + -0x10;                                            // 0x006fc410: addiu $sp, $sp, -0x10
    t0 = a3;                                                    // 0x006fc414: move $t0, $a3
    a0 = 0x70 << 16;                                            // 0x006fc418: lui $a0, 0x70
    *(uint64_t*)(sp) = ra;                                      // 0x006fc41c: sd $ra, 0($sp)
    a0 = 0x007013e8;  // a0 + 0x13e8                            // 0x006fc420: addiu $a0, $a0, 0x13e8
    a2 = v0;                                                    // 0x006fc424: move $a2, $v0
    func_006bd850();  // 6bd850                                 // 0x006fc428: jal 0x6bd850
    a3 = v1;                                                    // 0x006fc42c: move $a3, $v1
    ra = *(int64_t*)(sp);                                       // 0x006fc430: ld $ra, 0($sp)
    return;                                                     // 0x006fc434: jr $ra
    sp = sp + 0x10;                                             // 0x006fc438: addiu $sp, $sp, 0x10
}