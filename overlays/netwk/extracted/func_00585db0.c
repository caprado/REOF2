void func_00585db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x00585db0: lw $a0, 0($a0)
    v1 = 9;                                                     // 0x00585db4: addiu $v1, $zero, 9
    a0 = *(uint8_t*)(a0);                                       // 0x00585db8: lbu $a0, 0($a0)
    if (a0 == v1) goto label_0x585dd8;                          // 0x00585dbc: beq $a0, $v1, 0x585dd8
    /* nop */                                                   // 0x00585dc0: nop 
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585dc4: lw $a2, -0x5d74($gp)
    v1 = *(int32_t*)((a2) + 0x1c);                              // 0x00585dc8: lw $v1, 0x1c($a2)
    v1 = v1 + a2;                                               // 0x00585dcc: addu $v1, $v1, $a2
    goto label_0x585dec;                                        // 0x00585dd0: b 0x585dec
    *(uint8_t*)((v1) + 0x20) = a0;                              // 0x00585dd4: sb $a0, 0x20($v1)
label_0x585dd8:
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585dd8: lw $a2, -0x5d74($gp)
    a0 = 0x20;                                                  // 0x00585ddc: addiu $a0, $zero, 0x20
    v1 = *(int32_t*)((a2) + 0x1c);                              // 0x00585de0: lw $v1, 0x1c($a2)
    v1 = v1 + a2;                                               // 0x00585de4: addu $v1, $v1, $a2
    *(uint8_t*)((v1) + 0x20) = a0;                              // 0x00585de8: sb $a0, 0x20($v1)
label_0x585dec:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585dec: lw $a0, -0x5d74($gp)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00585df0: lw $v1, 0x1c($a0)
    v1 = v1 + 1;                                                // 0x00585df4: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x00585df8: sw $v1, 0x1c($a0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585dfc: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((a1) + 4);                                // 0x00585e00: lhu $v1, 4($a1)
    a0 = *(uint8_t*)((a0) + 0x181);                             // 0x00585e04: lbu $a0, 0x181($a0)
    v1 = v1 + a0;                                               // 0x00585e08: addu $v1, $v1, $a0
    return;                                                     // 0x00585e0c: jr $ra
    *(uint16_t*)((a1) + 4) = v1;                                // 0x00585e10: sh $v1, 4($a1)
}