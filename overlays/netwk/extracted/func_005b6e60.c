void func_005b6e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b6e60: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x005b6e64: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x005b6e68: sd $ra, 0($sp)
    a2 = 0x100;                                                 // 0x005b6e6c: addiu $a2, $zero, 0x100
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6e70: lw $v0, -0x5ddc($gp)
    func_00107c70();  // 107c70                                 // 0x005b6e74: jal 0x107c70
    a0 = v0 + 0x460;                                            // 0x005b6e78: addiu $a0, $v0, 0x460
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6e7c: lw $a0, -0x5ddc($gp)
    v0 = 0x69 << 16;                                            // 0x005b6e80: lui $v0, 0x69
    v1 = 3;                                                     // 0x005b6e84: addiu $v1, $zero, 3
    v0 = 0x00696e00;  // v0 + 0x6e00                            // 0x005b6e88: addiu $v0, $v0, 0x6e00
    a1 = *(int32_t*)((a0) + 0x14c);                             // 0x005b6e8c: lw $a1, 0x14c($a0)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x005b6e90: div $zero, $a1, $v1
    a0 = a0 + 0x460;                                            // 0x005b6e94: addiu $a0, $a0, 0x460
    /* nop */                                                   // 0x005b6e98: nop 
    a1 = hi;                                                    // 0x005b6e9c: mfhi $a1
    v1 = a1 << 8;                                               // 0x005b6ea0: sll $v1, $a1, 8
    v1 = v1 + a1;                                               // 0x005b6ea4: addu $v1, $v1, $a1
    v0 = v0 + v1;                                               // 0x005b6ea8: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x005b6eac: jal 0x10ac68
    a1 = v0 + 1;                                                // 0x005b6eb0: addiu $a1, $v0, 1
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6eb4: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x160;                                            // 0x005b6eb8: addiu $a0, $v0, 0x160
    func_0010ac68();  // 10ac68                                 // 0x005b6ebc: jal 0x10ac68
    a1 = v0 + 0x460;                                            // 0x005b6ec0: addiu $a1, $v0, 0x460
    ra = *(int64_t*)(sp);                                       // 0x005b6ec4: ld $ra, 0($sp)
    return;                                                     // 0x005b6ec8: jr $ra
    sp = sp + 0x10;                                             // 0x005b6ecc: addiu $sp, $sp, 0x10
}