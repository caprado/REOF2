void func_006b4c18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t1 = a0;                                                    // 0x006b4c18: move $t1, $a0
    t0 = *(int32_t*)((t1) + 0x30);                              // 0x006b4c1c: lw $t0, 0x30($t1)
    v0 = *(uint8_t*)(t0);                                       // 0x006b4c20: lbu $v0, 0($t0)
    if (v0 != 0) goto label_0x6b4c88;                           // 0x006b4c24: bnez $v0, 0x6b4c88
    /* nop */                                                   // 0x006b4c28: nop 
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x006b4c2c: lbu $v1, 1($t0)
    v0 = 1;                                                     // 0x006b4c30: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x6b4c48;                          // 0x006b4c34: beq $v1, $v0, 0x6b4c48
    a3 = 2;                                                     // 0x006b4c38: addiu $a3, $zero, 2
    return;                                                     // 0x006b4c3c: jr $ra
    v0 = 0x20c;                                                 // 0x006b4c40: addiu $v0, $zero, 0x20c
    /* nop */                                                   // 0x006b4c44: nop 
label_0x6b4c48:
    v0 = ((unsigned)a3 < (unsigned)a2) ? 1 : 0;                 // 0x006b4c48: sltu $v0, $a3, $a2
    if (v0 == 0) { a3 = a3 + 1; goto label_0x6b4c6c; }          // 0x006b4c4c: beqzl $v0, 0x6b4c6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b4c50: addiu $a3, $a3, 1
    v0 = t0 + a3;                                               // 0x006b4c54: addu $v0, $t0, $a3
    a0 = 0xff;                                                  // 0x006b4c58: addiu $a0, $zero, 0xff
    v1 = *(uint8_t*)(v0);                                       // 0x006b4c5c: lbu $v1, 0($v0)
    /* nop */                                                   // 0x006b4c60: nop 
    if (v1 == a0) goto label_0x6b4c48;                          // 0x006b4c64: beq $v1, $a0, 0x6b4c48
    a3 = a3 + 1;                                                // 0x006b4c68: addiu $a3, $a3, 1
label_0x6b4c6c:
    v0 = ((unsigned)a2 < (unsigned)a3) ? 1 : 0;                 // 0x006b4c6c: sltu $v0, $a2, $a3
    if (v0 != 0) goto label_0x6b4c88;                           // 0x006b4c70: bnez $v0, 0x6b4c88
    /* nop */                                                   // 0x006b4c74: nop 
    v0 = t0 + a3;                                               // 0x006b4c78: addu $v0, $t0, $a3
    v1 = *(uint8_t*)((v0) + -1);                                // 0x006b4c7c: lbu $v1, -1($v0)
    if (v1 == 0) goto label_0x6b4c90;                           // 0x006b4c80: beqz $v1, 0x6b4c90
    a0 = a2 - a3;                                               // 0x006b4c84: subu $a0, $a2, $a3
label_0x6b4c88:
    return;                                                     // 0x006b4c88: jr $ra
    v0 = 0x20c;                                                 // 0x006b4c8c: addiu $v0, $zero, 0x20c
label_0x6b4c90:
    v0 = 0;                                                     // 0x006b4c90: move $v0, $zero
    *(uint32_t*)((a1) + 4) = a0;                                // 0x006b4c94: sw $a0, 4($a1)
    v1 = *(int32_t*)((t1) + 0x30);                              // 0x006b4c98: lw $v1, 0x30($t1)
    v1 = v1 + a3;                                               // 0x006b4c9c: addu $v1, $v1, $a3
    return;                                                     // 0x006b4ca0: jr $ra
    *(uint32_t*)(a1) = v1;                                      // 0x006b4ca4: sw $v1, 0($a1)
}