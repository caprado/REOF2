void func_005b6830() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b6830: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x005b6834: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x005b6838: sd $ra, 0($sp)
    a2 = 0x514;                                                 // 0x005b683c: addiu $a2, $zero, 0x514
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6840: lw $v0, -0x5ddc($gp)
    func_00107c70();  // 107c70                                 // 0x005b6844: jal 0x107c70
    a0 = v0 + 0x14c;                                            // 0x005b6848: addiu $a0, $v0, 0x14c
    a0 = 0x6a << 16;                                            // 0x005b684c: lui $a0, 0x6a
    a1 = 0;                                                     // 0x005b6850: move $a1, $zero
    a0 = 0x006a7000;  // a0 + 0x7000                            // 0x005b6854: addiu $a0, $a0, 0x7000
    func_00107c70();  // 107c70                                 // 0x005b6858: jal 0x107c70
    a2 = 0x300;                                                 // 0x005b685c: addiu $a2, $zero, 0x300
    func_005b7a70();  // 5b7a70                                 // 0x005b6860: jal 0x5b7a70
    /* nop */                                                   // 0x005b6864: nop 
    ra = *(int64_t*)(sp);                                       // 0x005b6868: ld $ra, 0($sp)
    return;                                                     // 0x005b686c: jr $ra
    sp = sp + 0x10;                                             // 0x005b6870: addiu $sp, $sp, 0x10
}