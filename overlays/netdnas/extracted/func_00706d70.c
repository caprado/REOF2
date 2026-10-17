void func_00706d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x00706d70: lw $a3, 0xc($a0)
    a2 = *(uint8_t*)(a3);                                       // 0x00706d74: lbu $a2, 0($a3)
    v1 = ((unsigned)a2 < (unsigned)8) ? 1 : 0;                  // 0x00706d78: sltiu $v1, $a2, 8
    if (v1 == 0) goto label_0x706de0;                           // 0x00706d7c: beqz $v1, 0x706de0
    v0 = 0x801;                                                 // 0x00706d80: addiu $v0, $zero, 0x801
    if (a2 == 0) goto label_0x706da0;                           // 0x00706d84: beqz $a2, 0x706da0
    v1 = *(int32_t*)((a0) + 0x10);                              // 0x00706d88: lw $v1, 0x10($a0)
    v0 = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x00706d8c: sltiu $v0, $v1, 2
    if (v0 == 0) { v0 = 1; goto label_0x706da4; }               // 0x00706d90: beqzl $v0, 0x706da4
    /* (delay slot executed only when the branch above is taken) */  // 0x00706d94: addiu $v0, $zero, 1
    return;                                                     // 0x00706d98: jr $ra
    v0 = 0x801;                                                 // 0x00706d9c: addiu $v0, $zero, 0x801
label_0x706da0:
    v0 = 1;                                                     // 0x00706da0: addiu $v0, $zero, 1
label_0x706da4:
    if (v1 != v0) goto label_0x706dc0;                          // 0x00706da4: bne $v1, $v0, 0x706dc0
    v1 = a3 + 1;                                                // 0x00706da8: addiu $v1, $a3, 1
    *(uint32_t*)((a1) + 8) = 0;                                 // 0x00706dac: sw $zero, 8($a1)
    *(uint32_t*)(a1) = 0;                                       // 0x00706db0: sw $zero, 0($a1)
    goto label_0x706ddc;                                        // 0x00706db4: b 0x706ddc
    *(uint32_t*)((a1) + 4) = 0;                                 // 0x00706db8: sw $zero, 4($a1)
    /* nop */                                                   // 0x00706dbc: nop 
label_0x706dc0:
    *(uint32_t*)(a1) = v1;                                      // 0x00706dc0: sw $v1, 0($a1)
    v0 = *(int32_t*)((a0) + 0x10);                              // 0x00706dc4: lw $v0, 0x10($a0)
    v0 = v0 + -1;                                               // 0x00706dc8: addiu $v0, $v0, -1
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00706dcc: sw $v0, 4($a1)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x00706dd0: lw $v1, 0xc($a0)
    v0 = *(uint8_t*)(v1);                                       // 0x00706dd4: lbu $v0, 0($v1)
    *(uint32_t*)((a1) + 8) = v0;                                // 0x00706dd8: sw $v0, 8($a1)
label_0x706ddc:
    v0 = 0;                                                     // 0x00706ddc: move $v0, $zero
label_0x706de0:
    return;                                                     // 0x00706de0: jr $ra
}