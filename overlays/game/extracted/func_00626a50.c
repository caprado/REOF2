void func_00626a50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024af74;  // Global at 0x0024af74 (gp-0x617c)       // 0x00626a50: lh $v0, -0x617c($gp)
    if (v0 != 0) goto label_0x626a64;                           // 0x00626a54: bnez $v0, 0x626a64
    at = 0x31 << 16;                                            // 0x00626a58: lui $at, 0x31
    goto label_0x626aa8;                                        // 0x00626a5c: b 0x626aa8
    v0 = 0;                                                     // 0x00626a60: move $v0, $zero
label_0x626a64:
    v0 = g_00313830;  // Global at 0x00313830                   // 0x00626a64: lw $v0, 0x3830($at)
    goto label_0x626a98;                                        // 0x00626a68: b 0x626a98
    a0 = 0;                                                     // 0x00626a6c: move $a0, $zero
label_0x626a70:
    v1 = *(int8_t*)(v0);                                        // 0x00626a70: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x626a90;                           // 0x00626a74: bnez $v1, 0x626a90
    v1 = 1;                                                     // 0x00626a78: addiu $v1, $zero, 1
    *(uint8_t*)(v0) = v1;                                       // 0x00626a7c: sb $v1, 0($v0)
    v1 = g_0024af74;  // Global at 0x0024af74 (gp-0x617c)       // 0x00626a80: lh $v1, -0x617c($gp)
    v1 = v1 + -1;                                               // 0x00626a84: addiu $v1, $v1, -1
    goto label_0x626aa8;                                        // 0x00626a88: b 0x626aa8
    g_0024af74 = v1;  // Global at 0x0024af74 (gp-0x617c)       // 0x00626a8c: sh $v1, -0x617c($gp)
label_0x626a90:
    a0 = a0 + 1;                                                // 0x00626a90: addiu $a0, $a0, 1
    v0 = v0 + 0x70;                                             // 0x00626a94: addiu $v0, $v0, 0x70
label_0x626a98:
    v1 = (a0 < 0x100) ? 1 : 0;                                  // 0x00626a98: slti $v1, $a0, 0x100
    if (v1 != 0) goto label_0x626a70;                           // 0x00626a9c: bnez $v1, 0x626a70
    /* nop */                                                   // 0x00626aa0: nop 
    v0 = 0;                                                     // 0x00626aa4: move $v0, $zero
label_0x626aa8:
    return;                                                     // 0x00626aa8: jr $ra
}