void func_006d6ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6ee0: addiu $sp, $sp, -0x20
    at = 0x75 << 16;                                            // 0x006d6ee4: lui $at, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6ee8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d6eec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006d6ef0: move $s0, $a0
    a0 = g_0074ccc8;  // Global at 0x0074ccc8                   // 0x006d6ef4: lw $a0, -0x3338($at)
    func_006d6f30();  // 6d6f30                                 // 0x006d6ef8: jal 0x6d6f30
    a1 = s0;                                                    // 0x006d6efc: move $a1, $s0
    at = 0x75 << 16;                                            // 0x006d6f00: lui $at, 0x75
    v0 = 2;                                                     // 0x006d6f04: addiu $v0, $zero, 2
    a0 = g_0074ccc8;  // Global at 0x0074ccc8                   // 0x006d6f08: lbu $a0, -0x3338($at)
    g_0024b27c = v0;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d6f0c: sw $v0, -0x5e74($gp)
    v0 = 1;                                                     // 0x006d6f10: addiu $v0, $zero, 1
    g_0024b278 = s0;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d6f14: sw $s0, -0x5e78($gp)
    func_006d72b0();  // 6d72b0                                 // 0x006d6f18: jal 0x6d72b0
    g_0024b274 = v0;  // Global at 0x0024b274 (gp-0x5e7c)       // 0x006d6f1c: sw $v0, -0x5e7c($gp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d6f20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6f24: lq $s0, 0($sp)
    return;                                                     // 0x006d6f28: jr $ra
    sp = sp + 0x20;                                             // 0x006d6f2c: addiu $sp, $sp, 0x20
}