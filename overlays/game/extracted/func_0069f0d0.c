void func_0069f0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0069f0d0: addiu $sp, $sp, -0x20
    v0 = 0x20 << 16;                                            // 0x0069f0d4: lui $v0, 0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0069f0d8: sd $ra, 0($sp)
    a0 = a0 + 0x38;                                             // 0x0069f0dc: addiu $a0, $a0, 0x38
    v1 = g_0024b1f4;  // Global at 0x0024b1f4 (gp-0x5efc)       // 0x0069f0e0: lw $v1, -0x5efc($gp)
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x0069f0e4: ori $a2, $v0, 0xffff
    a3 = 0;                                                     // 0x0069f0e8: move $a3, $zero
    t0 = sp + 0x1c;                                             // 0x0069f0ec: addiu $t0, $sp, 0x1c
    func_00549a00();  // 549a00                                 // 0x0069f0f0: jal 0x549a00
    a1 = v1 + 0x38;                                             // 0x0069f0f4: addiu $a1, $v1, 0x38
    ra = *(int64_t*)(sp);                                       // 0x0069f0f8: ld $ra, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0069f0fc: sltu $v0, $zero, $v0
    return;                                                     // 0x0069f100: jr $ra
    sp = sp + 0x20;                                             // 0x0069f104: addiu $sp, $sp, 0x20
}