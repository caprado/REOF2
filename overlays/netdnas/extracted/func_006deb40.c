void func_006deb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = (a3 < t0) ? 1 : 0;                                     // 0x006deb40: slt $t0, $a3, $t0
    if (t0 == 0) goto label_0x6debec;                           // 0x006deb44: beqz $t0, 0x6debec
    v0 = (a3 < 0xa) ? 1 : 0;                                    // 0x006deb48: slti $v0, $a3, 0xa
    if (v0 != 0) goto label_0x6debec;                           // 0x006deb4c: bnez $v0, 0x6debec
    t0 = a2;                                                    // 0x006deb50: move $t0, $a2
    v1 = 2;                                                     // 0x006deb54: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(t0);                                       // 0x006deb58: lbu $v0, 0($t0)
    if (v0 != v1) goto label_0x6debec;                          // 0x006deb5c: bne $v0, $v1, 0x6debec
    t2 = t0 + a3;                                               // 0x006deb60: addu $t2, $t0, $a3
    t1 = 1;                                                     // 0x006deb64: addiu $t1, $zero, 1
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006deb68: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6deba4;                           // 0x006deb6c: beqz $v0, 0x6deba4
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006deb70: slti $v0, $t1, 9
    v0 = *(uint8_t*)((t0) + 1);                                 // 0x006deb74: lbu $v0, 1($t0)
    if (v0 == 0) goto label_0x6deba4;                           // 0x006deb78: beqz $v0, 0x6deba4
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006deb7c: slti $v0, $t1, 9
    t1 = t1 + 1;                                                // 0x006deb80: addiu $t1, $t1, 1
    /* nop */                                                   // 0x006deb84: nop 
label_0x6deb88:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006deb88: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6deba0;                           // 0x006deb8c: beqz $v0, 0x6deba0
    v0 = a2 + t1;                                               // 0x006deb90: addu $v0, $a2, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006deb94: lbu $v1, 0($v0)
    if (v1 != 0) { t1 = t1 + 1; goto label_0x6deb88; }          // 0x006deb98: bnezl $v1, 0x6deb88
    /* (delay slot executed only when the branch above is taken) */  // 0x006deb9c: addiu $t1, $t1, 1
label_0x6deba0:
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006deba0: slti $v0, $t1, 9
label_0x6deba4:
    if (v0 != 0) goto label_0x6debec;                           // 0x006deba4: bnez $v0, 0x6debec
    /* nop */                                                   // 0x006deba8: nop 
    if (t1 == a3) goto label_0x6debec;                          // 0x006debac: beq $t1, $a3, 0x6debec
    v0 = t1 + 1;                                                // 0x006debb0: addiu $v0, $t1, 1
    t0 = a2 + v0;                                               // 0x006debb4: addu $t0, $a2, $v0
    v1 = t2 - t0;                                               // 0x006debb8: subu $v1, $t2, $t0
    if (t0 == t2) goto label_0x6debe4;                          // 0x006debbc: beq $t0, $t2, 0x6debe4
    *(uint32_t*)(a1) = v1;                                      // 0x006debc0: sw $v1, 0($a1)
    /* nop */                                                   // 0x006debc4: nop 
label_0x6debc8:
    v0 = *(uint8_t*)(t0);                                       // 0x006debc8: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x006debcc: addiu $t0, $t0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006debd0: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x006debd4: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006debd8: nop 
    if (t0 != t2) goto label_0x6debc8;                          // 0x006debdc: bne $t0, $t2, 0x6debc8
    /* nop */                                                   // 0x006debe0: nop 
label_0x6debe4:
    return;                                                     // 0x006debe4: jr $ra
    v0 = 0;                                                     // 0x006debe8: move $v0, $zero
label_0x6debec:
    return;                                                     // 0x006debec: jr $ra
    v0 = 2;                                                     // 0x006debf0: addiu $v0, $zero, 2
}