void func_0070d730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (a0 < 0x3fc) ? 1 : 0;                                  // 0x0070d730: slti $v1, $a0, 0x3fc
    v0 = 6;                                                     // 0x0070d734: addiu $v0, $zero, 6
    if (v1 == 0) goto label_0x70d764;                           // 0x0070d738: beqz $v1, 0x70d764
    a1 = (a0 < 0x17e) ? 1 : 0;                                  // 0x0070d73c: slti $a1, $a0, 0x17e
    if (a1 == 0) goto label_0x70d764;                           // 0x0070d740: beqz $a1, 0x70d764
    v0 = 5;                                                     // 0x0070d744: addiu $v0, $zero, 5
    v1 = (a0 < 0x50) ? 1 : 0;                                   // 0x0070d748: slti $v1, $a0, 0x50
    if (v1 == 0) goto label_0x70d764;                           // 0x0070d74c: beqz $v1, 0x70d764
    v0 = 4;                                                     // 0x0070d750: addiu $v0, $zero, 4
    a0 = (a0 < 0x13) ? 1 : 0;                                   // 0x0070d754: slti $a0, $a0, 0x13
    v1 = 2;                                                     // 0x0070d758: addiu $v1, $zero, 2
    v0 = 3;                                                     // 0x0070d75c: addiu $v0, $zero, 3
    if (a0 != 0) v0 = v1;                                       // 0x0070d760: movn $v0, $v1, $a0
label_0x70d764:
    return;                                                     // 0x0070d764: jr $ra
}