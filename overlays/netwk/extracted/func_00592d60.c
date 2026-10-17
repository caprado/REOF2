void func_00592d60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00592d60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00592d64: sd $ra, 0($sp)
    func_001bfb70();  // 1bfb70                                 // 0x00592d68: jal 0x1bfb70
    /* nop */                                                   // 0x00592d6c: nop 
    func_001c0bd0();  // 1c0bd0                                 // 0x00592d70: jal 0x1c0bd0
    a0 = 0;                                                     // 0x00592d74: move $a0, $zero
    ra = *(int64_t*)(sp);                                       // 0x00592d78: ld $ra, 0($sp)
    return;                                                     // 0x00592d7c: jr $ra
    sp = sp + 0x10;                                             // 0x00592d80: addiu $sp, $sp, 0x10
}