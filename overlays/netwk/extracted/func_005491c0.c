void func_005491c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005491c0: addiu $sp, $sp, -0x10
    a0 = 0x63 << 16;                                            // 0x005491c4: lui $a0, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005491c8: sd $ra, 0($sp)
    a0 = 0x006357f0;  // a0 + 0x57f0                            // 0x005491cc: addiu $a0, $a0, 0x57f0
    a1 = 0;                                                     // 0x005491d0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005491d4: jal 0x107c70
    a2 = 0xa8;                                                  // 0x005491d8: addiu $a2, $zero, 0xa8
    at = 0x63 << 16;                                            // 0x005491dc: lui $at, 0x63
    v1 = -0x4a;                                                 // 0x005491e0: addiu $v1, $zero, -0x4a
    g_006357f3 = 0;  // Global at 0x006357f3                    // 0x005491e4: sb $zero, 0x57f3($at)
    a0 = -1;                                                    // 0x005491e8: addiu $a0, $zero, -1
    at = 0x63 << 16;                                            // 0x005491ec: lui $at, 0x63
    g_00635824 = v1;  // Global at 0x00635824                   // 0x005491f0: sw $v1, 0x5824($at)
    at = 0x63 << 16;                                            // 0x005491f4: lui $at, 0x63
    g_00635878 = v1;  // Global at 0x00635878                   // 0x005491f8: sw $v1, 0x5878($at)
    v1 = 1;                                                     // 0x005491fc: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x00549200: lui $at, 0x63
    g_00635847 = v1;  // Global at 0x00635847                   // 0x00549204: sb $v1, 0x5847($at)
    at = 0x63 << 16;                                            // 0x00549208: lui $at, 0x63
    g_0063581c = a0;  // Global at 0x0063581c                   // 0x0054920c: sw $a0, 0x581c($at)
    at = 0x63 << 16;                                            // 0x00549210: lui $at, 0x63
    g_00635870 = a0;  // Global at 0x00635870                   // 0x00549214: sw $a0, 0x5870($at)
    at = 0x63 << 16;                                            // 0x00549218: lui $at, 0x63
    g_00635812 = 0;  // Global at 0x00635812                    // 0x0054921c: sh $zero, 0x5812($at)
    at = 0x63 << 16;                                            // 0x00549220: lui $at, 0x63
    g_00635866 = 0;  // Global at 0x00635866                    // 0x00549224: sh $zero, 0x5866($at)
    ra = *(int64_t*)(sp);                                       // 0x00549228: ld $ra, 0($sp)
    return;                                                     // 0x0054922c: jr $ra
    sp = sp + 0x10;                                             // 0x00549230: addiu $sp, $sp, 0x10
}