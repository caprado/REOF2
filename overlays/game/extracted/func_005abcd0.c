/** @category game/entity @status complete @author caprado */
void func_005abcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024af50;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abcd0: lh $v1, -0x61a0($gp)
    v0 = 0x40;                                                  // 0x005abcd4: addiu $v0, $zero, 0x40
    if (v1 != v0) goto label_0x5abce8;                          // 0x005abcd8: bne $v1, $v0, 0x5abce8
    v0 = 0;                                                     // 0x005abcdc: move $v0, $zero
    goto label_0x5abd98;                                        // 0x005abce0: b 0x5abd98
    /* nop */                                                   // 0x005abce4: nop 
label_0x5abce8:
    *(uint8_t*)((a0) + 0xc) = 0;                                // 0x005abce8: sb $zero, 0xc($a0)
    v0 = 0x38 << 16;                                            // 0x005abcec: lui $v0, 0x38
    v1 = g_0024af50;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abcf0: lh $v1, -0x61a0($gp)
    v0 = 0x00387ed0;  // v0 + 0x7ed0                            // 0x005abcf4: addiu $v0, $v0, 0x7ed0
    v1 = v1 << 2;                                               // 0x005abcf8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005abcfc: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a0;                                      // 0x005abd00: sw $a0, 0($v0)
    v1 = g_0024af50;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abd04: lh $v1, -0x61a0($gp)
    v0 = g_0024af58;  // Global at 0x0024af58 (gp-0x6198)       // 0x005abd08: lw $v0, -0x6198($gp)
    v1 = v1 + 1;                                                // 0x005abd0c: addiu $v1, $v1, 1
    if (v0 != a0) goto label_0x5abd44;                          // 0x005abd10: bne $v0, $a0, 0x5abd44
    g_0024af50 = v1;  // Global at 0x0024af50 (gp-0x61a0)       // 0x005abd14: sh $v1, -0x61a0($gp)
    v0 = *(int32_t*)(a0);                                       // 0x005abd18: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x5abd30;                           // 0x005abd1c: bnez $v0, 0x5abd30
    /* nop */                                                   // 0x005abd20: nop 
    g_0024af54 = 0;  // Global at 0x0024af54 (gp-0x619c)        // 0x005abd24: sw $zero, -0x619c($gp)
    goto label_0x5abd3c;                                        // 0x005abd28: b 0x5abd3c
    g_0024af58 = 0;  // Global at 0x0024af58 (gp-0x6198)        // 0x005abd2c: sw $zero, -0x6198($gp)
label_0x5abd30:
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x005abd30: sw $zero, 4($v0)
    v0 = *(int32_t*)(a0);                                       // 0x005abd34: lw $v0, 0($a0)
    g_0024af58 = v0;  // Global at 0x0024af58 (gp-0x6198)       // 0x005abd38: sw $v0, -0x6198($gp)
label_0x5abd3c:
    goto label_0x5abd98;                                        // 0x005abd3c: b 0x5abd98
    v0 = 1;                                                     // 0x005abd40: addiu $v0, $zero, 1
label_0x5abd44:
    v0 = g_0024af54;  // Global at 0x0024af54 (gp-0x619c)       // 0x005abd44: lw $v0, -0x619c($gp)
    if (v0 != a0) goto label_0x5abd7c;                          // 0x005abd48: bne $v0, $a0, 0x5abd7c
    /* nop */                                                   // 0x005abd4c: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005abd50: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x5abd68;                           // 0x005abd54: bnez $v0, 0x5abd68
    /* nop */                                                   // 0x005abd58: nop 
    g_0024af54 = 0;  // Global at 0x0024af54 (gp-0x619c)        // 0x005abd5c: sw $zero, -0x619c($gp)
    goto label_0x5abd74;                                        // 0x005abd60: b 0x5abd74
    g_0024af58 = 0;  // Global at 0x0024af58 (gp-0x6198)        // 0x005abd64: sw $zero, -0x6198($gp)
label_0x5abd68:
    *(uint32_t*)(v0) = 0;                                       // 0x005abd68: sw $zero, 0($v0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005abd6c: lw $v0, 4($a0)
    g_0024af54 = v0;  // Global at 0x0024af54 (gp-0x619c)       // 0x005abd70: sw $v0, -0x619c($gp)
label_0x5abd74:
    goto label_0x5abd98;                                        // 0x005abd74: b 0x5abd98
    v0 = 1;                                                     // 0x005abd78: addiu $v0, $zero, 1
label_0x5abd7c:
    a1 = *(int32_t*)(a0);                                       // 0x005abd7c: lw $a1, 0($a0)
    v0 = 1;                                                     // 0x005abd80: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x005abd84: lw $v1, 4($a0)
    *(uint32_t*)(v1) = a1;                                      // 0x005abd88: sw $a1, 0($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x005abd8c: lw $a1, 4($a0)
    v1 = *(int32_t*)(a0);                                       // 0x005abd90: lw $v1, 0($a0)
    *(uint32_t*)((v1) + 4) = a1;                                // 0x005abd94: sw $a1, 4($v1)
label_0x5abd98:
    return;                                                     // 0x005abd98: jr $ra
}