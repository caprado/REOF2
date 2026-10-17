void func_0066f9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x0066f9a0: lw $a0, 0($a0)
    at = 0x49 << 16;                                            // 0x0066f9a4: lui $at, 0x49
    v1 = g_004900fc;  // Global at 0x004900fc                   // 0x0066f9a8: lw $v1, 0xfc($at)
    a1 = 1;                                                     // 0x0066f9ac: addiu $a1, $zero, 1
    v0 = 0;                                                     // 0x0066f9b0: move $v0, $zero
    a0 = a1 << a0;                                              // 0x0066f9b4: sllv $a0, $a1, $a0
    a0 = ~(a0 | 0);                                             // 0x0066f9b8: nor $a0, $a0, $zero
    at = 0x49 << 16;                                            // 0x0066f9bc: lui $at, 0x49
    v1 = v1 & a0;                                               // 0x0066f9c0: and $v1, $v1, $a0
    return;                                                     // 0x0066f9c4: jr $ra
    g_004900fc = v1;  // Global at 0x004900fc                   // 0x0066f9c8: sw $v1, 0xfc($at)
}