void func_006d3138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d3138: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d313c: sd $ra, 0($sp)
    func_006d33e8();  // 6d33e8                                 // 0x006d3140: jal 0x6d33e8
    /* nop */                                                   // 0x006d3144: nop 
    ra = *(int64_t*)(sp);                                       // 0x006d3148: ld $ra, 0($sp)
    *(uint32_t*)((v0) + 0x188) = 0;                             // 0x006d314c: sw $zero, 0x188($v0)
    *(uint32_t*)((v0) + 0x18c) = 0;                             // 0x006d3150: sw $zero, 0x18c($v0)
    return;                                                     // 0x006d3154: jr $ra
    sp = sp + 0x10;                                             // 0x006d3158: addiu $sp, $sp, 0x10
}