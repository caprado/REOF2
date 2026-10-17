void func_00145e48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x00145e48: move $a2, $a0
    a3 = 0;                                                     // 0x00145e4c: move $a3, $zero
    v1 = *(int32_t*)((a2) + 0x168);                             // 0x00145e50: lw $v1, 0x168($a2)
    v0 = 3;                                                     // 0x00145e54: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x145e80;                          // 0x00145e58: beq $v1, $v0, 0x145e80
    a0 = 0;                                                     // 0x00145e5c: move $a0, $zero
    if (a1 == 0) { v0 = *(int32_t*)((a2) + 0x864); goto label_0x145e84; }  // 0x00145e60: beqzl $a1, 0x145e84
    /* (delay slot executed only when the branch above is taken) */  // 0x00145e64: lw $v0, 0x864($a2)
    if (a1 >= 0) { *(uint32_t*)((a2) + 0x86c) = 0; goto label_0x145e7c; }  // 0x00145e68: bgezl $a1, 0x145e7c
    /* (delay slot executed only when the branch above is taken) */  // 0x00145e6c: sw $zero, 0x86c($a2)
    v0 = *(int32_t*)((a2) + 0x86c);                             // 0x00145e70: lw $v0, 0x86c($a2)
    a3 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00145e74: sltiu $a3, $v0, 1
    *(uint32_t*)((a2) + 0x86c) = 0;                             // 0x00145e78: sw $zero, 0x86c($a2)
label_0x145e7c:
    a0 = a1;                                                    // 0x00145e7c: move $a0, $a1
label_0x145e80:
    v0 = *(int32_t*)((a2) + 0x864);                             // 0x00145e80: lw $v0, 0x864($a2)
label_0x145e84:
    v1 = v0 + a1;                                               // 0x00145e84: addu $v1, $v0, $a1
    if (a3 == 0) goto label_0x145ea4;                           // 0x00145e88: beqz $a3, 0x145ea4
    *(uint32_t*)((a2) + 0x1c4) = v1;                            // 0x00145e8c: sw $v1, 0x1c4($a2)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x00145e90: slt $v0, $a0, $a1
    if (v0 != 0) { v0 = *(int32_t*)((a2) + 0x868); goto label_0x145ea8; }  // 0x00145e94: bnezl $v0, 0x145ea8
    /* (delay slot executed only when the branch above is taken) */  // 0x00145e98: lw $v0, 0x868($a2)
    v0 = v1 + 0x400;                                            // 0x00145e9c: addiu $v0, $v1, 0x400
    *(uint32_t*)((a2) + 0x1c4) = v0;                            // 0x00145ea0: sw $v0, 0x1c4($a2)
label_0x145ea4:
    v0 = *(int32_t*)((a2) + 0x868);                             // 0x00145ea4: lw $v0, 0x868($a2)
label_0x145ea8:
    a0 = *(int32_t*)((a2) + 0x1c4);                             // 0x00145ea8: lw $a0, 0x1c4($a2)
    v1 = (v0 < a0) ? 1 : 0;                                     // 0x00145eac: slt $v1, $v0, $a0
    if (v1 != 0) v0 = a0;                                       // 0x00145eb0: movn $v0, $a0, $v1
    return;                                                     // 0x00145eb4: jr $ra
    *(uint32_t*)((a2) + 0x868) = v0;                            // 0x00145eb8: sw $v0, 0x868($a2)
}