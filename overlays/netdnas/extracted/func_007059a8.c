void func_007059a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x007059a8: lw $a0, 0($a0)
    lo = (unsigned)a2 / (unsigned)a0; hi = (unsigned)a2 % (unsigned)a0;  // 0x007059ac: divu $zero, $a2, $a0
    if (a0 == 0) { /* break (trap) */ goto label_0x7059b8; }    // 0x007059b0: beqzl $a0, 0x7059b8
    /* (delay slot executed only when the branch above is taken) */  // 0x007059b4: break 0, 7
label_0x7059b8:
    v0 = hi;                                                    // 0x007059b8: mfhi $v0
    if (v0 == 0) goto label_0x7059d0;                           // 0x007059bc: beqz $v0, 0x7059d0
    v1 = a0 - v0;                                               // 0x007059c0: subu $v1, $a0, $v0
    if (a0 == 0) { /* break (trap) */ goto label_0x7059cc; }    // 0x007059c4: beqzl $a0, 0x7059cc
    /* (delay slot executed only when the branch above is taken) */  // 0x007059c8: break 0, 7
label_0x7059cc:
    a2 = a2 + v1;                                               // 0x007059cc: addu $a2, $a2, $v1
label_0x7059d0:
    *(uint32_t*)(a1) = a2;                                      // 0x007059d0: sw $a2, 0($a1)
    return;                                                     // 0x007059d4: jr $ra
    v0 = 0;                                                     // 0x007059d8: move $v0, $zero
}