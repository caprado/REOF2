void func_0012bdf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012bdf8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0012bdfc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012be00: sd $ra, 8($sp)
    func_0012ba38();  // 12ba38                                 // 0x0012be04: jal 0x12ba38
    /* nop */                                                   // 0x0012be08: nop 
    v0 = 0x1f << 16;                                            // 0x0012be0c: lui $v0, 0x1f
    s0 = 0x001f6b58;  // v0 + 0x6b58                            // 0x0012be10: addiu $s0, $v0, 0x6b58
    v1 = g_001f6b58;  // Global at 0x001f6b58                   // 0x0012be14: lw $v1, 0($s0)
    if (v1 != 0) { s0 = *(int64_t*)(sp); goto label_0x12be50; } // 0x0012be18: bnezl $v1, 0x12be50
    /* (delay slot executed only when the branch above is taken) */  // 0x0012be1c: ld $s0, 0($sp)
    v0 = 1;                                                     // 0x0012be20: addiu $v0, $zero, 1
    func_0012ba50();  // 12ba50                                 // 0x0012be24: jal 0x12ba50
    *(uint32_t*)(s0) = v0;                                      // 0x0012be28: sw $v0, 0($s0)
    func_001328c8();  // 1328c8                                 // 0x0012be2c: jal 0x1328c8
    /* nop */                                                   // 0x0012be30: nop 
    func_00129ce0();  // 129ce0                                 // 0x0012be34: jal 0x129ce0
    /* nop */                                                   // 0x0012be38: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x0012be3c: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012be40: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012be44: ld $s0, 0($sp)
    return;                                                     // 0x0012be48: jr $ra
    sp = sp + 0x10;                                             // 0x0012be4c: addiu $sp, $sp, 0x10
label_0x12be50:
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012be50: ld $ra, 8($sp)
    return func_0012ba50();  // Tail call                       // 0x0012be54: j 0x12ba50
    sp = sp + 0x10;                                             // 0x0012be58: addiu $sp, $sp, 0x10
}