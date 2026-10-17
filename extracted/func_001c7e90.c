void func_001c7e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001c7e90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001c7e94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001c7e98: sq $s0, 0($sp)
    func_001c7770();  // 1c7770                                 // 0x001c7e9c: jal 0x1c7770
    s0 = a0;                                                    // 0x001c7ea0: move $s0, $a0
    at = 0x31 << 16;                                            // 0x001c7ea4: lui $at, 0x31
    a0 = 0x16;                                                  // 0x001c7ea8: addiu $a0, $zero, 0x16
    a1 = 0x22;                                                  // 0x001c7eac: addiu $a1, $zero, 0x22
    a2 = 0x20;                                                  // 0x001c7eb0: addiu $a2, $zero, 0x20
    func_001c75b0();  // 1c75b0                                 // 0x001c7eb4: jal 0x1c75b0
    g_0031669c = s0;  // Global at 0x0031669c                   // 0x001c7eb8: sh $s0, 0x669c($at)
    s0 = (int64_t)v0 << 0x30;                                   // 0x001c7ebc: dsll32 $s0, $v0, 0x10
    func_001c7780();  // 1c7780                                 // 0x001c7ec0: jal 0x1c7780
    s0 = (int64_t)s0 >> 0x30;                                   // 0x001c7ec4: dsra32 $s0, $s0, 0x10
    v0 = s0;                                                    // 0x001c7ec8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c7ecc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7ed0: lq $s0, 0($sp)
    return;                                                     // 0x001c7ed4: jr $ra
    sp = sp + 0x20;                                             // 0x001c7ed8: addiu $sp, $sp, 0x20
}