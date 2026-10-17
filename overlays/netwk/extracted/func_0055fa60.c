void func_0055fa60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055fa60: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x0055fa64: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055fa68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055fa6c: sq $s0, 0($sp)
    v0 = g_00638bf4;  // Global at 0x00638bf4                   // 0x0055fa70: lbu $v0, -0x740c($at)
    if (v0 != 0) goto label_0x55fac4;                           // 0x0055fa74: bnez $v0, 0x55fac4
    s0 = a0;                                                    // 0x0055fa78: move $s0, $a0
    a0 = 0x67 << 16;                                            // 0x0055fa7c: lui $a0, 0x67
    a1 = 0;                                                     // 0x0055fa80: move $a1, $zero
    a0 = 0x0066a804;  // a0 + -0x57fc                           // 0x0055fa84: addiu $a0, $a0, -0x57fc
    func_00107c70();  // 107c70                                 // 0x0055fa88: jal 0x107c70
    a2 = 0x634;                                                 // 0x0055fa8c: addiu $a2, $zero, 0x634
    func_00560200();  // 560200                                 // 0x0055fa90: jal 0x560200
    /* nop */                                                   // 0x0055fa94: nop 
    at = 0x64 << 16;                                            // 0x0055fa98: lui $at, 0x64
    v0 = 1;                                                     // 0x0055fa9c: addiu $v0, $zero, 1
    g_00638bd8 = s0;  // Global at 0x00638bd8                   // 0x0055faa0: sw $s0, -0x7428($at)
    at = 0x64 << 16;                                            // 0x0055faa4: lui $at, 0x64
    g_00638bf4 = v0;  // Global at 0x00638bf4                   // 0x0055faa8: sb $v0, -0x740c($at)
    at = 0x64 << 16;                                            // 0x0055faac: lui $at, 0x64
    v0 = 0;                                                     // 0x0055fab0: move $v0, $zero
    g_00638bf5 = 0;  // Global at 0x00638bf5                    // 0x0055fab4: sb $zero, -0x740b($at)
    at = 0x64 << 16;                                            // 0x0055fab8: lui $at, 0x64
    goto label_0x55fac8;                                        // 0x0055fabc: b 0x55fac8
    g_00638bd4 = 0;  // Global at 0x00638bd4                    // 0x0055fac0: sw $zero, -0x742c($at)
label_0x55fac4:
    v0 = -1;                                                    // 0x0055fac4: addiu $v0, $zero, -1
label_0x55fac8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055fac8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055facc: lq $s0, 0($sp)
    return;                                                     // 0x0055fad0: jr $ra
    sp = sp + 0x20;                                             // 0x0055fad4: addiu $sp, $sp, 0x20
}