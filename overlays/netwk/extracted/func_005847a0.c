void func_005847a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005847a0: lw $a2, -0x5d74($gp)
    v1 = *(uint16_t*)((a2) + 0x188);                            // 0x005847a4: lhu $v1, 0x188($a2)
    a1 = v1 + 1;                                                // 0x005847a8: addiu $a1, $v1, 1
    v1 = (v1 < 0x3e7) ? 1 : 0;                                  // 0x005847ac: slti $v1, $v1, 0x3e7
    if (v1 != 0) goto label_0x5847c8;                           // 0x005847b0: bnez $v1, 0x5847c8
    *(uint16_t*)((a2) + 0x188) = a1;                            // 0x005847b4: sh $a1, 0x188($a2)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005847b8: lw $v1, -0x5d74($gp)
    a0 = 0x3e7;                                                 // 0x005847bc: addiu $a0, $zero, 0x3e7
    goto label_0x5847d4;                                        // 0x005847c0: b 0x5847d4
    *(uint16_t*)((v1) + 0x188) = a0;                            // 0x005847c4: sh $a0, 0x188($v1)
label_0x5847c8:
    v1 = *(int32_t*)(a0);                                       // 0x005847c8: lw $v1, 0($a0)
    v1 = v1 + 4;                                                // 0x005847cc: addiu $v1, $v1, 4
    *(uint32_t*)(a0) = v1;                                      // 0x005847d0: sw $v1, 0($a0)
label_0x5847d4:
    return;                                                     // 0x005847d4: jr $ra
}