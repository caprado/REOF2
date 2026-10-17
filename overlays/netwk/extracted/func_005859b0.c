void func_005859b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005859b0: addiu $sp, $sp, -0x10
    v1 = 0x1e;                                                  // 0x005859b4: addiu $v1, $zero, 0x1e
    *(uint64_t*)(sp) = ra;                                      // 0x005859b8: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x005859bc: move $a1, $zero
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005859c0: lw $v0, -0x5d74($gp)
    a2 = 0x100;                                                 // 0x005859c4: addiu $a2, $zero, 0x100
    *(uint16_t*)((v0) + 0xdf8) = v1;                            // 0x005859c8: sh $v1, 0xdf8($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005859cc: lw $v0, -0x5d74($gp)
    *(uint16_t*)((v0) + 0xdf6) = v1;                            // 0x005859d0: sh $v1, 0xdf6($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005859d4: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x005859d8: jal 0x107c70
    a0 = v0 + 0xaf6;                                            // 0x005859dc: addiu $a0, $v0, 0xaf6
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005859e0: lw $v0, -0x5d74($gp)
    a1 = 0;                                                     // 0x005859e4: move $a1, $zero
    a2 = 0x100;                                                 // 0x005859e8: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x005859ec: jal 0x107c70
    a0 = v0 + 0xbf6;                                            // 0x005859f0: addiu $a0, $v0, 0xbf6
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005859f4: lw $v0, -0x5d74($gp)
    a1 = 0;                                                     // 0x005859f8: move $a1, $zero
    a2 = 0x100;                                                 // 0x005859fc: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x00585a00: jal 0x107c70
    a0 = v0 + 0xcf6;                                            // 0x00585a04: addiu $a0, $v0, 0xcf6
    ra = *(int64_t*)(sp);                                       // 0x00585a08: ld $ra, 0($sp)
    return;                                                     // 0x00585a0c: jr $ra
    sp = sp + 0x10;                                             // 0x00585a10: addiu $sp, $sp, 0x10
}