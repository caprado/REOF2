void func_005c52c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b4d0;  // Global at 0x0024b4d0 (gp-0x5c20)       // 0x005c52c0: lw $v1, -0x5c20($gp)
    a3 = 0x36 << 16;                                            // 0x005c52c4: lui $a3, 0x36
    a3 = 0x003603f4;  // a3 + 0x3f4                             // 0x005c52c8: addiu $a3, $a3, 0x3f4
    a1 = 0x41;                                                  // 0x005c52cc: addiu $a1, $zero, 0x41
    a2 = v1 + 0xed0;                                            // 0x005c52d0: addiu $a2, $v1, 0xed0
label_0x5c52d4:
    a0 = *(int32_t*)(a3);                                       // 0x005c52d4: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005c52d8: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x005c52dc: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005c52e0: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005c52e4: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x005c52e8: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x5c52d4;                            // 0x005c52ec: bgtz $a1, 0x5c52d4
    a2 = a2 + 8;                                                // 0x005c52f0: addiu $a2, $a2, 8
    return;                                                     // 0x005c52f4: jr $ra
}