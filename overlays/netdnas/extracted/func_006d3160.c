void func_006d3160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3160: addiu $sp, $sp, -0x10
    a0 = 1;                                                     // 0x006d3164: addiu $a0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006d3168: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x006d316c: move $a1, $zero
    a2 = 0;                                                     // 0x006d3170: move $a2, $zero
    a3 = 0;                                                     // 0x006d3174: move $a3, $zero
    func_006d31c0();  // 6d31c0                                 // 0x006d3178: jal 0x6d31c0
    t0 = 0;                                                     // 0x006d317c: move $t0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006d3180: ld $ra, 0($sp)
    return;                                                     // 0x006d3184: jr $ra
    sp = sp + 0x10;                                             // 0x006d3188: addiu $sp, $sp, 0x10
}