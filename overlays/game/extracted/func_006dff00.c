void func_006dff00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x75 << 16;                                            // 0x006dff00: lui $at, 0x75
    a2 = 0;                                                     // 0x006dff04: move $a2, $zero
    a1 = g_00755924;  // Global at 0x00755924                   // 0x006dff08: lw $a1, 0x5924($at)
label_0x6dff0c:
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x006dff0c: lh $v1, 0x12($a0)
    if (a2 != v1) goto label_0x6dff1c;                          // 0x006dff10: bne $a2, $v1, 0x6dff1c
    t0 = 0x37;                                                  // 0x006dff14: addiu $t0, $zero, 0x37
    t0 = 0x31;                                                  // 0x006dff18: addiu $t0, $zero, 0x31
label_0x6dff1c:
    a3 = a2 << 1;                                               // 0x006dff1c: sll $a3, $a2, 1
    v1 = a3 + a2;                                               // 0x006dff20: addu $v1, $a3, $a2
    v1 = v1 << 1;                                               // 0x006dff24: sll $v1, $v1, 1
    a3 = a0 + a3;                                               // 0x006dff28: addu $a3, $a0, $a3
    v1 = a1 + v1;                                               // 0x006dff2c: addu $v1, $a1, $v1
    *(uint8_t*)((v1) + 8) = t0;                                 // 0x006dff30: sb $t0, 8($v1)
    a3 = *(int16_t*)((a3) + 0x14);                              // 0x006dff34: lh $a3, 0x14($a3)
    at = (a3 < 0xa) ? 1 : 0;                                    // 0x006dff38: slti $at, $a3, 0xa
    if (at == 0) goto label_0x6dff6c;                           // 0x006dff3c: beqz $at, 0x6dff6c
    /* nop */                                                   // 0x006dff40: nop 
    t1 = g_0024a388;  // Global at 0x0024a388 (gp-0x6d68)       // 0x006dff44: lbu $t1, -0x6d68($gp)
    a3 = a3 & 0xff;                                             // 0x006dff48: andi $a3, $a3, 0xff
    t0 = g_0024a389;  // Global at 0x0024a389 (gp-0x6d67)       // 0x006dff4c: lbu $t0, -0x6d67($gp)
    t1 = t1 << 8;                                               // 0x006dff50: sll $t1, $t1, 8
    t1 = t1 & 0xffff;                                           // 0x006dff54: andi $t1, $t1, 0xffff
    t0 = t1 | t0;                                               // 0x006dff58: or $t0, $t1, $t0
    t0 = t0 & 0xffff;                                           // 0x006dff5c: andi $t0, $t0, 0xffff
    a3 = t0 + a3;                                               // 0x006dff60: addu $a3, $t0, $a3
    goto label_0x6dff94;                                        // 0x006dff64: b 0x6dff94
    a3 = a3 & 0xffff;                                           // 0x006dff68: andi $a3, $a3, 0xffff
label_0x6dff6c:
    t1 = g_0024a38c;  // Global at 0x0024a38c (gp-0x6d64)       // 0x006dff6c: lbu $t1, -0x6d64($gp)
    a3 = a3 + -0xa;                                             // 0x006dff70: addiu $a3, $a3, -0xa
    t0 = g_0024a38d;  // Global at 0x0024a38d (gp-0x6d63)       // 0x006dff74: lbu $t0, -0x6d63($gp)
    a3 = a3 & 0xff;                                             // 0x006dff78: andi $a3, $a3, 0xff
    t1 = t1 << 8;                                               // 0x006dff7c: sll $t1, $t1, 8
    t1 = t1 & 0xffff;                                           // 0x006dff80: andi $t1, $t1, 0xffff
    t0 = t1 | t0;                                               // 0x006dff84: or $t0, $t1, $t0
    t0 = t0 & 0xffff;                                           // 0x006dff88: andi $t0, $t0, 0xffff
    a3 = t0 + a3;                                               // 0x006dff8c: addu $a3, $t0, $a3
    a3 = a3 & 0xffff;                                           // 0x006dff90: andi $a3, $a3, 0xffff
label_0x6dff94:
    t1 = a3 & 0xffff;                                           // 0x006dff94: andi $t1, $a3, 0xffff
    a2 = a2 + 1;                                                // 0x006dff98: addiu $a2, $a2, 1
    t0 = t1 >> 8;                                               // 0x006dff9c: sra $t0, $t1, 8
    a3 = (a2 < 4) ? 1 : 0;                                      // 0x006dffa0: slti $a3, $a2, 4
    *(uint8_t*)((v1) + 0xa) = t0;                               // 0x006dffa4: sb $t0, 0xa($v1)
    if (a3 != 0) goto label_0x6dff0c;                           // 0x006dffa8: bnez $a3, 0x6dff0c
    *(uint8_t*)((v1) + 0xb) = t1;                               // 0x006dffac: sb $t1, 0xb($v1)
    return;                                                     // 0x006dffb0: jr $ra
}