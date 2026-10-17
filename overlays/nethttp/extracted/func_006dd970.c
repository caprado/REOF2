void func_006dd970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = (a3 < t0) ? 1 : 0;                                     // 0x006dd970: slt $t0, $a3, $t0
    if (t0 == 0) goto label_0x6dda1c;                           // 0x006dd974: beqz $t0, 0x6dda1c
    v0 = (a3 < 0xa) ? 1 : 0;                                    // 0x006dd978: slti $v0, $a3, 0xa
    if (v0 != 0) goto label_0x6dda1c;                           // 0x006dd97c: bnez $v0, 0x6dda1c
    t0 = a2;                                                    // 0x006dd980: move $t0, $a2
    v1 = 2;                                                     // 0x006dd984: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(t0);                                       // 0x006dd988: lbu $v0, 0($t0)
    if (v0 != v1) goto label_0x6dda1c;                          // 0x006dd98c: bne $v0, $v1, 0x6dda1c
    t2 = t0 + a3;                                               // 0x006dd990: addu $t2, $t0, $a3
    t1 = 1;                                                     // 0x006dd994: addiu $t1, $zero, 1
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006dd998: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6dd9d4;                           // 0x006dd99c: beqz $v0, 0x6dd9d4
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006dd9a0: slti $v0, $t1, 9
    v0 = *(uint8_t*)((t0) + 1);                                 // 0x006dd9a4: lbu $v0, 1($t0)
    if (v0 == 0) goto label_0x6dd9d4;                           // 0x006dd9a8: beqz $v0, 0x6dd9d4
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006dd9ac: slti $v0, $t1, 9
    t1 = t1 + 1;                                                // 0x006dd9b0: addiu $t1, $t1, 1
    /* nop */                                                   // 0x006dd9b4: nop 
label_0x6dd9b8:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006dd9b8: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6dd9d0;                           // 0x006dd9bc: beqz $v0, 0x6dd9d0
    v0 = a2 + t1;                                               // 0x006dd9c0: addu $v0, $a2, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006dd9c4: lbu $v1, 0($v0)
    if (v1 != 0) { t1 = t1 + 1; goto label_0x6dd9b8; }          // 0x006dd9c8: bnezl $v1, 0x6dd9b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006dd9cc: addiu $t1, $t1, 1
label_0x6dd9d0:
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006dd9d0: slti $v0, $t1, 9
label_0x6dd9d4:
    if (v0 != 0) goto label_0x6dda1c;                           // 0x006dd9d4: bnez $v0, 0x6dda1c
    /* nop */                                                   // 0x006dd9d8: nop 
    if (t1 == a3) goto label_0x6dda1c;                          // 0x006dd9dc: beq $t1, $a3, 0x6dda1c
    v0 = t1 + 1;                                                // 0x006dd9e0: addiu $v0, $t1, 1
    t0 = a2 + v0;                                               // 0x006dd9e4: addu $t0, $a2, $v0
    v1 = t2 - t0;                                               // 0x006dd9e8: subu $v1, $t2, $t0
    if (t0 == t2) goto label_0x6dda14;                          // 0x006dd9ec: beq $t0, $t2, 0x6dda14
    *(uint32_t*)(a1) = v1;                                      // 0x006dd9f0: sw $v1, 0($a1)
    /* nop */                                                   // 0x006dd9f4: nop 
label_0x6dd9f8:
    v0 = *(uint8_t*)(t0);                                       // 0x006dd9f8: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x006dd9fc: addiu $t0, $t0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006dda00: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x006dda04: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006dda08: nop 
    if (t0 != t2) goto label_0x6dd9f8;                          // 0x006dda0c: bne $t0, $t2, 0x6dd9f8
    /* nop */                                                   // 0x006dda10: nop 
label_0x6dda14:
    return;                                                     // 0x006dda14: jr $ra
    v0 = 0;                                                     // 0x006dda18: move $v0, $zero
label_0x6dda1c:
    return;                                                     // 0x006dda1c: jr $ra
    v0 = 2;                                                     // 0x006dda20: addiu $v0, $zero, 2
}