void func_006de968() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = (a3 < t0) ? 1 : 0;                                     // 0x006de968: slt $t0, $a3, $t0
    if (t0 == 0) goto label_0x6dea1c;                           // 0x006de96c: beqz $t0, 0x6dea1c
    v0 = (a3 < 0xa) ? 1 : 0;                                    // 0x006de970: slti $v0, $a3, 0xa
    if (v0 != 0) goto label_0x6dea1c;                           // 0x006de974: bnez $v0, 0x6dea1c
    v1 = 1;                                                     // 0x006de978: addiu $v1, $zero, 1
    v0 = *(uint8_t*)(a2);                                       // 0x006de97c: lbu $v0, 0($a2)
    if (v0 != v1) goto label_0x6dea1c;                          // 0x006de980: bne $v0, $v1, 0x6dea1c
    a3 = a2 + a3;                                               // 0x006de984: addu $a3, $a2, $a3
    a2 = a2 + 1;                                                // 0x006de988: addiu $a2, $a2, 1
    v1 = 0;                                                     // 0x006de98c: move $v1, $zero
    t0 = 0xff;                                                  // 0x006de990: addiu $t0, $zero, 0xff
    v0 = *(uint8_t*)(a2);                                       // 0x006de994: lbu $v0, 0($a2)
label_0x6de998:
    if (v0 != t0) goto label_0x6dea1c;                          // 0x006de998: bne $v0, $t0, 0x6dea1c
    a2 = a2 + 1;                                                // 0x006de99c: addiu $a2, $a2, 1
    v1 = v1 + 1;                                                // 0x006de9a0: addiu $v1, $v1, 1
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x006de9a4: slti $v0, $v1, 8
    if (v0 != 0) { v0 = *(uint8_t*)(a2); goto label_0x6de998; } // 0x006de9a8: bnezl $v0, 0x6de998
    /* (delay slot executed only when the branch above is taken) */  // 0x006de9ac: lbu $v0, 0($a2)
    if (a2 == a3) goto label_0x6dea1c;                          // 0x006de9b0: beq $a2, $a3, 0x6dea1c
    v0 = 0xff;                                                  // 0x006de9b4: addiu $v0, $zero, 0xff
    v1 = *(uint8_t*)(a2);                                       // 0x006de9b8: lbu $v1, 0($a2)
    if (v1 != v0) goto label_0x6de9dc;                          // 0x006de9bc: bne $v1, $v0, 0x6de9dc
    /* nop */                                                   // 0x006de9c0: nop 
    a2 = a2 + 1;                                                // 0x006de9c4: addiu $a2, $a2, 1
label_0x6de9c8:
    if (a2 == a3) goto label_0x6dea1c;                          // 0x006de9c8: beq $a2, $a3, 0x6dea1c
    /* nop */                                                   // 0x006de9cc: nop 
    v1 = *(uint8_t*)(a2);                                       // 0x006de9d0: lbu $v1, 0($a2)
    if (v1 == v0) { a2 = a2 + 1; goto label_0x6de9c8; }         // 0x006de9d4: beql $v1, $v0, 0x6de9c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006de9d8: addiu $a2, $a2, 1
label_0x6de9dc:
    if (a2 == a3) goto label_0x6dea1c;                          // 0x006de9dc: beq $a2, $a3, 0x6dea1c
    /* nop */                                                   // 0x006de9e0: nop 
    if (v1 != 0) goto label_0x6dea1c;                           // 0x006de9e4: bnez $v1, 0x6dea1c
    a2 = a2 + 1;                                                // 0x006de9e8: addiu $a2, $a2, 1
    v0 = a3 - a2;                                               // 0x006de9ec: subu $v0, $a3, $a2
    if (a2 == a3) goto label_0x6dea14;                          // 0x006de9f0: beq $a2, $a3, 0x6dea14
    *(uint32_t*)(a1) = v0;                                      // 0x006de9f4: sw $v0, 0($a1)
label_0x6de9f8:
    v0 = *(uint8_t*)(a2);                                       // 0x006de9f8: lbu $v0, 0($a2)
    a2 = a2 + 1;                                                // 0x006de9fc: addiu $a2, $a2, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006dea00: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x006dea04: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006dea08: nop 
    if (a2 != a3) goto label_0x6de9f8;                          // 0x006dea0c: bne $a2, $a3, 0x6de9f8
    /* nop */                                                   // 0x006dea10: nop 
label_0x6dea14:
    return;                                                     // 0x006dea14: jr $ra
    v0 = 0;                                                     // 0x006dea18: move $v0, $zero
label_0x6dea1c:
    return;                                                     // 0x006dea1c: jr $ra
    v0 = 2;                                                     // 0x006dea20: addiu $v0, $zero, 2
}