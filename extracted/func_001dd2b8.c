void func_001dd2b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x38;                                                  // 0x001dd2b8: addiu $v0, $zero, 0x38
    v1 = 0x33 << 16;                                            // 0x001dd2bc: lui $v1, 0x33
    a0 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x001dd2c0: mult $a0, $a0, $v0
    a2 = g_0032fec4;  // Global at 0x0032fec4                   // 0x001dd2c4: lw $a2, -0x13c($v1)
    a2 = a2 + a0;                                               // 0x001dd2c8: addu $a2, $a2, $a0
    a3 = a2 + 0x10;                                             // 0x001dd2cc: addiu $a3, $a2, 0x10
    v0 = *(int32_t*)((a3) + 0x24);                              // 0x001dd2d0: lw $v0, 0x24($a3)
    if (v0 > 0) { a0 = *(int32_t*)((a2) + 0x30); goto label_0x1dd2e4; }  // 0x001dd2d4: bgtzl $v0, 0x1dd2e4
    /* (delay slot executed only when the branch above is taken) */  // 0x001dd2d8: lw $a0, 0x30($a2)
    return;                                                     // 0x001dd2dc: jr $ra
    v0 = -1;                                                    // 0x001dd2e0: addiu $v0, $zero, -1
label_0x1dd2e4:
    v0 = a0 << 1;                                               // 0x001dd2e4: sll $v0, $a0, 1
    v0 = a2 + v0;                                               // 0x001dd2e8: addu $v0, $a2, $v0
    a0 = a0 + 1;                                                // 0x001dd2ec: addiu $a0, $a0, 1
    v1 = *(uint16_t*)((v0) + 0x22);                             // 0x001dd2f0: lhu $v1, 0x22($v0)
    *(uint16_t*)(a1) = v1;                                      // 0x001dd2f4: sh $v1, 0($a1)
    *(uint32_t*)((a2) + 0x30) = a0;                             // 0x001dd2f8: sw $a0, 0x30($a2)
    v0 = *(int32_t*)((a3) + 0x20);                              // 0x001dd2fc: lw $v0, 0x20($a3)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x001dd300: slti $v0, $v0, 4
    if (v0 == 0) { *(uint32_t*)((a3) + 0x20) = 0; goto label_0x1dd30c; }  // 0x001dd304: beqzl $v0, 0x1dd30c
    /* (delay slot executed only when the branch above is taken) */  // 0x001dd308: sw $zero, 0x20($a3)
label_0x1dd30c:
    v1 = *(int32_t*)((a3) + 0x24);                              // 0x001dd30c: lw $v1, 0x24($a3)
    v0 = 0;                                                     // 0x001dd310: move $v0, $zero
    v1 = v1 + -1;                                               // 0x001dd314: addiu $v1, $v1, -1
    return;                                                     // 0x001dd318: jr $ra
    *(uint32_t*)((a3) + 0x24) = v1;                             // 0x001dd31c: sw $v1, 0x24($a3)
}