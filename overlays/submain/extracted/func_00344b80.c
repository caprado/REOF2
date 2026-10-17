void func_00344b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00344b80: addiu $sp, $sp, -0x10
    at = 0x33 << 16;                                            // 0x00344b84: lui $at, 0x33
    *(uint64_t*)(sp) = ra;                                      // 0x00344b88: sd $ra, 0($sp)
    v1 = 1;                                                     // 0x00344b8c: addiu $v1, $zero, 1
    a0 = g_0032e182;  // Global at 0x0032e182                   // 0x00344b90: lbu $a0, -0x1e7e($at)
    if (a0 != v1) goto label_0x344bb0;                          // 0x00344b94: bne $a0, $v1, 0x344bb0
    at = 0x33 << 16;                                            // 0x00344b98: lui $at, 0x33
    func_001d3170();  // 1d3170                                 // 0x00344b9c: jal 0x1d3170
    a0 = g_0032e184;  // Global at 0x0032e184                   // 0x00344ba0: lhu $a0, -0x1e7c($at)
    v1 = 2;                                                     // 0x00344ba4: addiu $v1, $zero, 2
    at = 0x33 << 16;                                            // 0x00344ba8: lui $at, 0x33
    g_0032e182 = v1;  // Global at 0x0032e182                   // 0x00344bac: sb $v1, -0x1e7e($at)
label_0x344bb0:
    ra = *(int64_t*)(sp);                                       // 0x00344bb0: ld $ra, 0($sp)
    return;                                                     // 0x00344bb4: jr $ra
    sp = sp + 0x10;                                             // 0x00344bb8: addiu $sp, $sp, 0x10
}