void func_0056da90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056da90: addiu $sp, $sp, -0x20
    a1 = 0;                                                     // 0x0056da94: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056da98: sd $ra, 0x10($sp)
    a2 = 0x100;                                                 // 0x0056da9c: addiu $a2, $zero, 0x100
    *(vec128_t*)(sp) = s0;                                      // 0x0056daa0: sq $s0, 0($sp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056daa4: lw $v0, -0x5d94($gp)
    s0 = a0;                                                    // 0x0056daa8: move $s0, $a0
    func_00107c70();  // 107c70                                 // 0x0056daac: jal 0x107c70
    a0 = v0 + 0x3b;                                             // 0x0056dab0: addiu $a0, $v0, 0x3b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056dab4: lw $v0, -0x5d94($gp)
    a1 = s0;                                                    // 0x0056dab8: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x0056dabc: jal 0x10ac68
    a0 = v0 + 0x3b;                                             // 0x0056dac0: addiu $a0, $v0, 0x3b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056dac4: lw $v0, -0x5d94($gp)
    at = 4 << 16;                                               // 0x0056dac8: lui $at, 4
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056dacc: lw $v1, -0x5d98($gp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056dad0: ori $at, $at, 0xf97c
    a1 = v0 + 0x3b;                                             // 0x0056dad4: addiu $a1, $v0, 0x3b
    func_005763e0();  // 5763e0                                 // 0x0056dad8: jal 0x5763e0
    a0 = v1 + at;                                               // 0x0056dadc: addu $a0, $v1, $at
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056dae0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056dae4: lq $s0, 0($sp)
    return;                                                     // 0x0056dae8: jr $ra
    sp = sp + 0x20;                                             // 0x0056daec: addiu $sp, $sp, 0x20
}