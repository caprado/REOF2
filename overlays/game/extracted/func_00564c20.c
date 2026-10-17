void func_00564c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00564c20: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x00564c24: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00564c28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00564c2c: sq $s0, 0($sp)
    v1 = g_00491370;  // Global at 0x00491370                   // 0x00564c30: lb $v1, 0x1370($at)
    if (v1 != 0) goto label_0x564c88;                           // 0x00564c34: bnez $v1, 0x564c88
    /* nop */                                                   // 0x00564c38: nop 
    s0 = g_0024af70;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564c3c: lw $s0, -0x6180($gp)
    goto label_0x564c58;                                        // 0x00564c40: b 0x564c58
    g_0024b1a0 = 0;  // Global at 0x0024b1a0 (gp-0x5f50)        // 0x00564c44: sb $zero, -0x5f50($gp)
label_0x564c48:
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00564c48: lw $v0, 0x14($s0)
    /* call function at address in v0 */                        // 0x00564c4c: jalr $v0
    a0 = s0;                                                    // 0x00564c50: move $a0, $s0
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00564c54: lw $s0, 0x1c($s0)
label_0x564c58:
    /* nop */                                                   // 0x00564c58: nop 
    if (s0 != 0) goto label_0x564c48;                           // 0x00564c5c: bnez $s0, 0x564c48
    /* nop */                                                   // 0x00564c60: nop 
    func_00566da0();  // 566da0                                 // 0x00564c64: jal 0x566da0
    /* nop */                                                   // 0x00564c68: nop 
    func_00566e60();  // 566e60                                 // 0x00564c6c: jal 0x566e60
    /* nop */                                                   // 0x00564c70: nop 
    v1 = g_0024b1a0;  // Global at 0x0024b1a0 (gp-0x5f50)       // 0x00564c74: lb $v1, -0x5f50($gp)
    if (v1 == 0) goto label_0x564c88;                           // 0x00564c78: beqz $v1, 0x564c88
    /* nop */                                                   // 0x00564c7c: nop 
    func_0068a3b0();  // 68a3b0                                 // 0x00564c80: jal 0x68a3b0
    /* nop */                                                   // 0x00564c84: nop 
label_0x564c88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00564c88: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00564c8c: lq $s0, 0($sp)
    return;                                                     // 0x00564c90: jr $ra
    sp = sp + 0x20;                                             // 0x00564c94: addiu $sp, $sp, 0x20
}