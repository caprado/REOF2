void func_00116860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00116860: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00116864: sd $ra, 0($sp)
    func_00114e90();  // 114e90                                 // 0x00116868: jal 0x114e90
    a0 = 5;                                                     // 0x0011686c: addiu $a0, $zero, 5
    v1 = 0x25 << 16;                                            // 0x00116870: lui $v1, 0x25
    a0 = 5;                                                     // 0x00116874: addiu $a0, $zero, 5
    func_00114010();  // 114010                                 // 0x00116878: jal 0x114010
    a1 = g_0024c714;  // Global at 0x0024c714                   // 0x0011687c: lw $a1, -0x38ec($v1)
    v1 = 0x1f << 16;                                            // 0x00116880: lui $v1, 0x1f
    ra = *(int64_t*)(sp);                                       // 0x00116884: ld $ra, 0($sp)
    g_001f0348 = 0;  // Global at 0x001f0348                    // 0x00116888: sw $zero, 0x348($v1)
    return;                                                     // 0x0011688c: jr $ra
    sp = sp + 0x10;                                             // 0x00116890: addiu $sp, $sp, 0x10
}