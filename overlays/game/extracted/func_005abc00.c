/** @category game/entity @status complete @author caprado */
void func_005abc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005abc00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005abc04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005abc08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005abc0c: sq $s0, 0($sp)
    v0 = g_0024af50;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abc10: lh $v0, -0x61a0($gp)
    if (v0 != 0) goto label_0x5abc24;                           // 0x005abc14: bnez $v0, 0x5abc24
    s0 = a0;                                                    // 0x005abc18: move $s0, $a0
    goto label_0x5abcb0;                                        // 0x005abc1c: b 0x5abcb0
    v0 = 0;                                                     // 0x005abc20: move $v0, $zero
label_0x5abc24:
    v1 = v0 + -1;                                               // 0x005abc24: addiu $v1, $v0, -1
    a1 = 0;                                                     // 0x005abc28: move $a1, $zero
    g_0024af50 = v1;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abc2c: sh $v1, -0x61a0($gp)
    v0 = 0x38 << 16;                                            // 0x005abc30: lui $v0, 0x38
    v1 = g_0024af50;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abc34: lh $v1, -0x61a0($gp)
    v0 = 0x00387ed0;  // v0 + 0x7ed0                            // 0x005abc38: addiu $v0, $v0, 0x7ed0
    a2 = 0x40;                                                  // 0x005abc3c: addiu $a2, $zero, 0x40
    v1 = v1 << 2;                                               // 0x005abc40: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005abc44: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x005abc48: lw $s1, 0($v0)
    func_00107c70();  // 107c70                                 // 0x005abc4c: jal 0x107c70
    a0 = s1;                                                    // 0x005abc50: move $a0, $s1
    v0 = g_0024af58;  // Global at 0x0024af58 (gp-0x6198)       // 0x005abc54: lw $v0, -0x6198($gp)
    if (v0 != 0) goto label_0x5abc74;                           // 0x005abc58: bnez $v0, 0x5abc74
    /* nop */                                                   // 0x005abc5c: nop 
    g_0024af54 = s1;  // Global at 0x0024af54 (gp-0x619c)       // 0x005abc60: sw $s1, -0x619c($gp)
    g_0024af58 = s1;  // Global at 0x0024af58 (gp-0x6198)       // 0x005abc64: sw $s1, -0x6198($gp)
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x005abc68: sw $zero, 4($s1)
    goto label_0x5abcac;                                        // 0x005abc6c: b 0x5abcac
    *(uint32_t*)(s1) = 0;                                       // 0x005abc70: sw $zero, 0($s1)
label_0x5abc74:
    if (s0 != 0) goto label_0x5abc94;                           // 0x005abc74: bnez $s0, 0x5abc94
    /* nop */                                                   // 0x005abc78: nop 
    *(uint32_t*)(s1) = v0;                                      // 0x005abc7c: sw $v0, 0($s1)
    *(uint32_t*)((s1) + 4) = 0;                                 // 0x005abc80: sw $zero, 4($s1)
    v0 = g_0024af58;  // Global at 0x0024af58 (gp-0x6198)       // 0x005abc84: lw $v0, -0x6198($gp)
    *(uint32_t*)((v0) + 4) = s1;                                // 0x005abc88: sw $s1, 4($v0)
    goto label_0x5abcac;                                        // 0x005abc8c: b 0x5abcac
    g_0024af58 = s1;  // Global at 0x0024af58 (gp-0x6198)       // 0x005abc90: sw $s1, -0x6198($gp)
label_0x5abc94:
    *(uint32_t*)(s1) = 0;                                       // 0x005abc94: sw $zero, 0($s1)
    v0 = g_0024af54;  // Global at 0x0024af54 (gp-0x619c)       // 0x005abc98: lw $v0, -0x619c($gp)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x005abc9c: sw $v0, 4($s1)
    v0 = g_0024af54;  // Global at 0x0024af54 (gp-0x619c)       // 0x005abca0: lw $v0, -0x619c($gp)
    *(uint32_t*)(v0) = s1;                                      // 0x005abca4: sw $s1, 0($v0)
    g_0024af54 = s1;  // Global at 0x0024af54 (gp-0x619c)       // 0x005abca8: sw $s1, -0x619c($gp)
label_0x5abcac:
    v0 = s1;                                                    // 0x005abcac: move $v0, $s1
label_0x5abcb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005abcb0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005abcb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005abcb8: lq $s0, 0($sp)
    return;                                                     // 0x005abcbc: jr $ra
    sp = sp + 0x30;                                             // 0x005abcc0: addiu $sp, $sp, 0x30
}