void func_0059f9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059f9d0: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x0059f9d4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059f9d8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f9dc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f9e0: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f9e4: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59f9f8;                          // 0x0059f9e8: beq $v1, $v0, 0x59f9f8
    v0 = -1;                                                    // 0x0059f9ec: addiu $v0, $zero, -1
    goto label_0x59fa8c;                                        // 0x0059f9f0: b 0x59fa8c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f9f4: ld $ra, 0x20($sp)
label_0x59f9f8:
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f9f8: lw $v0, -0x5d18($gp)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0059f9fc: lw $s0, 4($a0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0059fa00: slti $at, $v0, 2
    if (at == 0) goto label_0x59fa14;                           // 0x0059fa04: beqz $at, 0x59fa14
    s1 = *(int32_t*)(a0);                                       // 0x0059fa08: lw $s1, 0($a0)
    goto label_0x59fa88;                                        // 0x0059fa0c: b 0x59fa88
    v0 = 0;                                                     // 0x0059fa10: move $v0, $zero
label_0x59fa14:
    func_0059b650();  // 59b650                                 // 0x0059fa14: jal 0x59b650
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fa18: lw $a0, -0x5d14($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fa1c: lw $a0, -0x5d14($gp)
    a1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059fa20: lw $a1, -0x5ca4($gp)
    func_0059a410();  // 59a410                                 // 0x0059fa24: jal 0x59a410
    a2 = 1;                                                     // 0x0059fa28: addiu $a2, $zero, 1
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fa2c: lw $v0, -0x5d18($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fa30: lw $a0, -0x5d14($gp)
    a1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059fa34: lw $a1, -0x5ca4($gp)
    v0 = v0 + -1;                                               // 0x0059fa38: addiu $v0, $v0, -1
    g_0024b3d8 = v0;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fa3c: sw $v0, -0x5d18($gp)
    a3 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fa40: lw $a3, -0x5d18($gp)
    func_0059a530();  // 59a530                                 // 0x0059fa44: jal 0x59a530
    a2 = 1;                                                     // 0x0059fa48: addiu $a2, $zero, 1
    a0 = 0;                                                     // 0x0059fa4c: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059fa50: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059fa54: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x0059fa58: move $a0, $s1
    func_0059f200();  // 59f200                                 // 0x0059fa5c: jal 0x59f200
    a1 = s0;                                                    // 0x0059fa60: move $a1, $s0
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fa64: lw $a0, -0x5d14($gp)
    v0 = 0x68 << 16;                                            // 0x0059fa68: lui $v0, 0x68
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x0059fa6c: addiu $v0, $v0, 0x27cc
    v1 = a0 << 3;                                               // 0x0059fa70: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059fa74: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059fa78: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059fa7c: addu $v0, $v0, $v1
    func_0059c930();  // 59c930                                 // 0x0059fa80: jal 0x59c930
    a0 = *(int32_t*)(v0);                                       // 0x0059fa84: lw $a0, 0($v0)
label_0x59fa88:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fa88: ld $ra, 0x20($sp)
label_0x59fa8c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059fa8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059fa90: lq $s0, 0($sp)
    return;                                                     // 0x0059fa94: jr $ra
    sp = sp + 0x30;                                             // 0x0059fa98: addiu $sp, $sp, 0x30
}