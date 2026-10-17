void func_00703978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = a0;                                                    // 0x00703978: move $t1, $a0
    t0 = *(int32_t*)((t1) + 0x30);                              // 0x0070397c: lw $t0, 0x30($t1)
    v0 = *(uint8_t*)(t0);                                       // 0x00703980: lbu $v0, 0($t0)
    if (v0 != 0) goto label_0x7039e8;                           // 0x00703984: bnez $v0, 0x7039e8
    /* nop */                                                   // 0x00703988: nop 
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x0070398c: lbu $v1, 1($t0)
    v0 = 1;                                                     // 0x00703990: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x7039a8;                          // 0x00703994: beq $v1, $v0, 0x7039a8
    a3 = 2;                                                     // 0x00703998: addiu $a3, $zero, 2
    return;                                                     // 0x0070399c: jr $ra
    v0 = 0x20c;                                                 // 0x007039a0: addiu $v0, $zero, 0x20c
    /* nop */                                                   // 0x007039a4: nop 
label_0x7039a8:
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x007039a8: sltu $v0, $a3, $a2
    if (v0 == 0) { a3 = a3 + 1; goto label_0x7039cc; }          // 0x007039ac: beqzl $v0, 0x7039cc
    /* (delay slot executed only when the branch above is taken) */  // 0x007039b0: addiu $a3, $a3, 1
    v0 = t0 + a3;                                               // 0x007039b4: addu $v0, $t0, $a3
    a0 = 0xff;                                                  // 0x007039b8: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)(v0);                                       // 0x007039bc: lbu $v1, 0($v0)
    /* nop */                                                   // 0x007039c0: nop 
    if (v1 == a0) goto label_0x7039a8;                          // 0x007039c4: beq $v1, $a0, 0x7039a8
    a3 = a3 + 1;                                                // 0x007039c8: addiu $a3, $a3, 1
label_0x7039cc:
    v0 = ((unsigned)a2 < (unsigned)a3) ? 1 : 0;                 // 0x007039cc: sltu $v0, $a2, $a3
    if (v0 != 0) goto label_0x7039e8;                           // 0x007039d0: bnez $v0, 0x7039e8
    /* nop */                                                   // 0x007039d4: nop 
    v0 = t0 + a3;                                               // 0x007039d8: addu $v0, $t0, $a3
    v1 = *(uint8_t*)((v0) + -1);                                // 0x007039dc: lbu $v1, -1($v0)
    if (v1 == 0) goto label_0x7039f0;                           // 0x007039e0: beqz $v1, 0x7039f0
    a0 = a2 - a3;                                               // 0x007039e4: subu $a0, $a2, $a3
label_0x7039e8:
    return;                                                     // 0x007039e8: jr $ra
    v0 = 0x20c;                                                 // 0x007039ec: addiu $v0, $zero, 0x20c
label_0x7039f0:
    v0 = 0;                                                     // 0x007039f0: move $v0, $zero
    *(uint32_t*)((a1) + 4) = a0;                                // 0x007039f4: sw $a0, 4($a1)
    v1 = *(int32_t*)((t1) + 0x30);                              // 0x007039f8: lw $v1, 0x30($t1)
    v1 = v1 + a3;                                               // 0x007039fc: addu $v1, $v1, $a3
    return;                                                     // 0x00703a00: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x00703a04: sw $v1, 0($a1)
}