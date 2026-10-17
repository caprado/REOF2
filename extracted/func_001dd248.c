void func_001dd248() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x38;                                                  // 0x001dd248: addiu $v0, $zero, 0x38
    v1 = 0x33 << 16;                                            // 0x001dd24c: lui $v1, 0x33
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x001dd250: mult $a0, $a0, $v0
    a2 = g_0032fec4;  // Global at 0x0032fec4                   // 0x001dd254: lw $a2, -0x13c($v1)
    a2 = a2 + a0;                                               // 0x001dd258: addu $a2, $a2, $a0
    a0 = a2 + 0x10;                                             // 0x001dd25c: addiu $a0, $a2, 0x10
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x001dd260: lw $v0, 0x24($a0)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x001dd264: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x1dd278;                           // 0x001dd268: bnez $v0, 0x1dd278
    a1 = a1 & 0xffff;                                           // 0x001dd26c: andi $a1, $a1, 0xffff
    return;                                                     // 0x001dd270: jr $ra
    v0 = -1;                                                    // 0x001dd274: addiu $v0, $zero, -1
label_0x1dd278:
    v1 = *(int32_t*)((a2) + 0x2c);                              // 0x001dd278: lw $v1, 0x2c($a2)
    v0 = v1 << 1;                                               // 0x001dd27c: sll $v0, $v1, 1
    v0 = a2 + v0;                                               // 0x001dd280: addu $v0, $a2, $v0
    v1 = v1 + 1;                                                // 0x001dd284: addiu $v1, $v1, 1
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x001dd288: sh $a1, 0x22($v0)
    *(uint32_t*)((a2) + 0x2c) = v1;                             // 0x001dd28c: sw $v1, 0x2c($a2)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x001dd290: lw $v0, 0x1c($a0)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x001dd294: slti $v0, $v0, 4
    if (v0 == 0) { *(uint32_t*)((a0) + 0x1c) = 0; goto label_0x1dd2a0; }  // 0x001dd298: beqzl $v0, 0x1dd2a0
    /* (delay slot executed only when the branch above is taken) */  // 0x001dd29c: sw $zero, 0x1c($a0)
label_0x1dd2a0:
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x001dd2a0: lw $v1, 0x24($a0)
    v0 = 0;                                                     // 0x001dd2a4: move $v0, $zero
    v1 = v1 + 1;                                                // 0x001dd2a8: addiu $v1, $v1, 1
    return;                                                     // 0x001dd2ac: jr $ra
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x001dd2b0: sw $v1, 0x24($a0)
}