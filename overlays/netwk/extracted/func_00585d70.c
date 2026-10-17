void func_00585d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d70: lw $a2, -0x5d74($gp)
    a0 = 0x20;                                                  // 0x00585d74: addiu $a0, $zero, 0x20
    v1 = *(int32_t*)((a2) + 0x1c);                              // 0x00585d78: lw $v1, 0x1c($a2)
    v1 = v1 + a2;                                               // 0x00585d7c: addu $v1, $v1, $a2
    *(uint8_t*)((v1) + 0x20) = a0;                              // 0x00585d80: sb $a0, 0x20($v1)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d84: lw $a0, -0x5d74($gp)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00585d88: lw $v1, 0x1c($a0)
    v1 = v1 + 1;                                                // 0x00585d8c: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x00585d90: sw $v1, 0x1c($a0)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585d94: lw $a0, -0x5d74($gp)
    v1 = *(uint16_t*)((a1) + 4);                                // 0x00585d98: lhu $v1, 4($a1)
    a0 = *(uint8_t*)((a0) + 0x181);                             // 0x00585d9c: lbu $a0, 0x181($a0)
    v1 = v1 + a0;                                               // 0x00585da0: addu $v1, $v1, $a0
    return;                                                     // 0x00585da4: jr $ra
    *(uint16_t*)((a1) + 4) = v1;                                // 0x00585da8: sh $v1, 4($a1)
}