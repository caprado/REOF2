void func_0070abf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0070abf0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x0070abf4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x0070abf8: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0070abfc: lw $v0, 4($a0)
    if (v0 != v1) goto label_0x70ac30;                          // 0x0070ac00: bne $v0, $v1, 0x70ac30
    v0 = 0;                                                     // 0x0070ac04: move $v0, $zero
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x0070ac08: sw $zero, 4($a0)
    a1 = 0x74 << 16;                                            // 0x0070ac0c: lui $a1, 0x74
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x0070ac10: lw $a0, 0x1c($a0)
    a1 = 0x007456e0;  // a1 + 0x56e0                            // 0x0070ac14: addiu $a1, $a1, 0x56e0
    v1 = *(int32_t*)(a0);                                       // 0x0070ac18: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x0070ac1c: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x0070ac20: jalr $v0
    a2 = 2;                                                     // 0x0070ac24: addiu $a2, $zero, 2
    goto label_0x70ac34;                                        // 0x0070ac28: b 0x70ac34
    ra = *(int64_t*)(sp);                                       // 0x0070ac2c: ld $ra, 0($sp)
label_0x70ac30:
    ra = *(int64_t*)(sp);                                       // 0x0070ac30: ld $ra, 0($sp)
label_0x70ac34:
    return;                                                     // 0x0070ac34: jr $ra
    sp = sp + 0x10;                                             // 0x0070ac38: addiu $sp, $sp, 0x10
}