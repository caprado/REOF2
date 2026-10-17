void func_0059faa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059faa0: addiu $sp, $sp, -0x50
    v0 = 3;                                                     // 0x0059faa4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059faa8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059faac: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059fab0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059fab4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059fab8: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059fabc: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59fad0;                          // 0x0059fac0: beq $v1, $v0, 0x59fad0
    s0 = 0;                                                     // 0x0059fac4: move $s0, $zero
    goto label_0x59fb74;                                        // 0x0059fac8: b 0x59fb74
    v0 = -1;                                                    // 0x0059facc: addiu $v0, $zero, -1
label_0x59fad0:
    s3 = *(int32_t*)(a0);                                       // 0x0059fad0: lw $s3, 0($a0)
    s2 = *(int32_t*)((a0) + 4);                                 // 0x0059fad4: lw $s2, 4($a0)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fad8: lw $a0, -0x5d14($gp)
    if (a0 != 0) goto label_0x59faec;                           // 0x0059fadc: bnez $a0, 0x59faec
    a1 = 0;                                                     // 0x0059fae0: move $a1, $zero
    goto label_0x59fb74;                                        // 0x0059fae4: b 0x59fb74
    v0 = 0;                                                     // 0x0059fae8: move $v0, $zero
label_0x59faec:
    func_00595b30();  // 595b30                                 // 0x0059faec: jal 0x595b30
    /* nop */                                                   // 0x0059faf0: nop 
    goto label_0x59fb20;                                        // 0x0059faf4: b 0x59fb20
    s1 = 0;                                                     // 0x0059faf8: move $s1, $zero
label_0x59fafc:
    func_0059b5f0();  // 59b5f0                                 // 0x0059fafc: jal 0x59b5f0
    a0 = s1;                                                    // 0x0059fb00: move $a0, $s1
    s0 = v0;                                                    // 0x0059fb04: move $s0, $v0
    v1 = s1 + v0;                                               // 0x0059fb08: addu $v1, $s1, $v0
    v0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fb0c: lw $v0, -0x5d14($gp)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0059fb10: slt $at, $v1, $v0
    if (at == 0) goto label_0x59fb34;                           // 0x0059fb14: beqz $at, 0x59fb34
    a0 = 0;                                                     // 0x0059fb18: move $a0, $zero
    s1 = s1 + s0;                                               // 0x0059fb1c: addu $s1, $s1, $s0
label_0x59fb20:
    v0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fb20: lw $v0, -0x5d14($gp)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x0059fb24: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x59fafc;                           // 0x0059fb28: bnez $v0, 0x59fafc
    /* nop */                                                   // 0x0059fb2c: nop 
    a0 = 0;                                                     // 0x0059fb30: move $a0, $zero
label_0x59fb34:
    a1 = 1;                                                     // 0x0059fb34: addiu $a1, $zero, 1
    g_0024b3dc = s1;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fb38: sw $s1, -0x5d14($gp)
    func_0059bdc0();  // 59bdc0                                 // 0x0059fb3c: jal 0x59bdc0
    g_0024b3d8 = s0;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fb40: sw $s0, -0x5d18($gp)
    a0 = s3;                                                    // 0x0059fb44: move $a0, $s3
    func_0059f200();  // 59f200                                 // 0x0059fb48: jal 0x59f200
    a1 = s2;                                                    // 0x0059fb4c: move $a1, $s2
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fb50: lw $a0, -0x5d14($gp)
    v0 = 0x68 << 16;                                            // 0x0059fb54: lui $v0, 0x68
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x0059fb58: addiu $v0, $v0, 0x27cc
    v1 = a0 << 3;                                               // 0x0059fb5c: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059fb60: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059fb64: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059fb68: addu $v0, $v0, $v1
    func_0059c930();  // 59c930                                 // 0x0059fb6c: jal 0x59c930
    a0 = *(int32_t*)(v0);                                       // 0x0059fb70: lw $a0, 0($v0)
label_0x59fb74:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059fb74: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059fb78: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059fb7c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059fb80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059fb84: lq $s0, 0($sp)
    return;                                                     // 0x0059fb88: jr $ra
    sp = sp + 0x50;                                             // 0x0059fb8c: addiu $sp, $sp, 0x50
}