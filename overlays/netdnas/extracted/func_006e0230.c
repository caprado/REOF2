void func_006e0230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e0230: addiu $sp, $sp, -0x10
    a0 = 0x6e << 16;                                            // 0x006e0234: lui $a0, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006e0238: sd $ra, 0($sp)
    func_006dfa90();  // 6dfa90                                 // 0x006e023c: jal 0x6dfa90
    a0 = 0x006e01d8;  // a0 + 0x1d8                             // 0x006e0240: addiu $a0, $a0, 0x1d8
    ra = *(int64_t*)(sp);                                       // 0x006e0244: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006e0248: move $v0, $zero
    return;                                                     // 0x006e024c: jr $ra
    sp = sp + 0x10;                                             // 0x006e0250: addiu $sp, $sp, 0x10
}