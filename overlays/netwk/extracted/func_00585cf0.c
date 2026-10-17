void func_00585cf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585cf0: lw $a3, -0x5d74($gp)
    a2 = *(int32_t*)(a0);                                       // 0x00585cf4: lw $a2, 0($a0)
    v1 = *(int32_t*)((a3) + 0x1c);                              // 0x00585cf8: lw $v1, 0x1c($a3)
    a2 = *(uint8_t*)(a2);                                       // 0x00585cfc: lbu $a2, 0($a2)
    v1 = v1 + a3;                                               // 0x00585d00: addu $v1, $v1, $a3
    *(uint8_t*)((v1) + 0x20) = a2;                              // 0x00585d04: sb $a2, 0x20($v1)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d08: lw $a2, -0x5d74($gp)
    v1 = *(int32_t*)((a2) + 0x1c);                              // 0x00585d0c: lw $v1, 0x1c($a2)
    v1 = v1 + 1;                                                // 0x00585d10: addiu $v1, $v1, 1
    *(uint32_t*)((a2) + 0x1c) = v1;                             // 0x00585d14: sw $v1, 0x1c($a2)
    v1 = *(int32_t*)(a0);                                       // 0x00585d18: lw $v1, 0($a0)
    v1 = v1 + 1;                                                // 0x00585d1c: addiu $v1, $v1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x00585d20: sw $v1, 0($a0)
    v1 = *(int32_t*)(a0);                                       // 0x00585d24: lw $v1, 0($a0)
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d28: lw $a2, -0x5d74($gp)
    a0 = *(uint8_t*)(v1);                                       // 0x00585d2c: lbu $a0, 0($v1)
    v1 = *(int32_t*)((a2) + 0x1c);                              // 0x00585d30: lw $v1, 0x1c($a2)
    v1 = v1 + a2;                                               // 0x00585d34: addu $v1, $v1, $a2
    *(uint8_t*)((v1) + 0x20) = a0;                              // 0x00585d38: sb $a0, 0x20($v1)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d3c: lw $a0, -0x5d74($gp)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00585d40: lw $v1, 0x1c($a0)
    v1 = v1 + 1;                                                // 0x00585d44: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x00585d48: sw $v1, 0x1c($a0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d4c: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((a1) + 4);                                // 0x00585d50: lhu $v1, 4($a1)
    a0 = *(uint8_t*)((a0) + 0x180);                             // 0x00585d54: lbu $a0, 0x180($a0)
    v1 = v1 + a0;                                               // 0x00585d58: addu $v1, $v1, $a0
    return;                                                     // 0x00585d5c: jr $ra
    *(uint16_t*)((a1) + 4) = v1;                                // 0x00585d60: sh $v1, 4($a1)
}