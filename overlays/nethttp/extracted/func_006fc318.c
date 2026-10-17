void func_006fc318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006fc318: move $a2, $a0
    sp = sp + -0x10;                                            // 0x006fc31c: addiu $sp, $sp, -0x10
    a0 = 0x70 << 16;                                            // 0x006fc320: lui $a0, 0x70
    a1 = 0x70 << 16;                                            // 0x006fc324: lui $a1, 0x70
    *(uint64_t*)(sp) = ra;                                      // 0x006fc328: sd $ra, 0($sp)
    a0 = 0x00700238;  // a0 + 0x238                             // 0x006fc32c: addiu $a0, $a0, 0x238
    func_006bd970();  // 6bd970                                 // 0x006fc330: jal 0x6bd970
    a1 = 0x00700330;  // a1 + 0x330                             // 0x006fc334: addiu $a1, $a1, 0x330
    ra = *(int64_t*)(sp);                                       // 0x006fc338: ld $ra, 0($sp)
    return;                                                     // 0x006fc33c: jr $ra
    sp = sp + 0x10;                                             // 0x006fc340: addiu $sp, $sp, 0x10
}