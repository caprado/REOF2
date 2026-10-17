void func_006c4bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6c4bc0;                           // 0x006c4bb0: beqz $a0, 0x6c4bc0
    /* nop */                                                   // 0x006c4bb4: nop 
    if (a1 != 0) { a2 = *(int32_t*)((a0) + 0xc); goto label_0x6c4bd0; }  // 0x006c4bb8: bnezl $a1, 0x6c4bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4bbc: lw $a2, 0xc($a0)
label_0x6c4bc0:
    if (a0 != 0) goto label_0x6c4c70;                           // 0x006c4bc0: bnez $a0, 0x6c4c70
    v0 = -1;                                                    // 0x006c4bc4: addiu $v0, $zero, -1
    return;                                                     // 0x006c4bc8: jr $ra
    v0 = ((unsigned)0 < (unsigned)a1) ? 1 : 0;                  // 0x006c4bcc: sltu $v0, $zero, $a1
label_0x6c4bd0:
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006c4bd0: lw $v0, 0xc($a1)
    if (a2 == v0) goto label_0x6c4be8;                          // 0x006c4bd4: beq $a2, $v0, 0x6c4be8
    v1 = -1;                                                    // 0x006c4bd8: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006c4bdc: addiu $v0, $zero, 1
    return;                                                     // 0x006c4be0: jr $ra
    if (a2 != 0) v0 = v1;                                       // 0x006c4be4: movn $v0, $v1, $a2
label_0x6c4be8:
    if (a2 != 0) goto label_0x6c4bfc;                           // 0x006c4be8: bnez $a2, 0x6c4bfc
    t1 = -1;                                                    // 0x006c4bec: addiu $t1, $zero, -1
    t1 = 1;                                                     // 0x006c4bf0: addiu $t1, $zero, 1
    goto label_0x6c4c00;                                        // 0x006c4bf4: b 0x6c4c00
    t0 = -1;                                                    // 0x006c4bf8: addiu $t0, $zero, -1
label_0x6c4bfc:
    t0 = 1;                                                     // 0x006c4bfc: addiu $t0, $zero, 1
label_0x6c4c00:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c4c00: lw $v1, 4($a0)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006c4c04: lw $a2, 4($a1)
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006c4c08: slt $v0, $a2, $v1
    if (v0 == 0) goto label_0x6c4c1c;                           // 0x006c4c0c: beqz $v0, 0x6c4c1c
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006c4c10: slt $v0, $v1, $a2
label_0x6c4c14:
    return;                                                     // 0x006c4c14: jr $ra
    v0 = t1;                                                    // 0x006c4c18: move $v0, $t1
label_0x6c4c1c:
    if (v0 == 0) goto label_0x6c4c2c;                           // 0x006c4c1c: beqz $v0, 0x6c4c2c
    a3 = v1 + -1;                                               // 0x006c4c20: addiu $a3, $v1, -1
label_0x6c4c24:
    return;                                                     // 0x006c4c24: jr $ra
    v0 = t0;                                                    // 0x006c4c28: move $v0, $t0
label_0x6c4c2c:
    if (a3 < 0) goto label_0x6c4c70;                            // 0x006c4c2c: bltz $a3, 0x6c4c70
    v0 = 0;                                                     // 0x006c4c30: move $v0, $zero
    a0 = *(int32_t*)(a0);                                       // 0x006c4c34: lw $a0, 0($a0)
    a1 = *(int32_t*)(a1);                                       // 0x006c4c38: lw $a1, 0($a1)
    v0 = a3 << 3;                                               // 0x006c4c3c: sll $v0, $a3, 3
label_0x6c4c40:
    v1 = v0 + a1;                                               // 0x006c4c40: addu $v1, $v0, $a1
    v0 = v0 + a0;                                               // 0x006c4c44: addu $v0, $v0, $a0
    v1 = *(int64_t*)(v1);                                       // 0x006c4c48: ld $v1, 0($v1)
    a2 = *(int64_t*)(v0);                                       // 0x006c4c4c: ld $a2, 0($v0)
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006c4c50: sltu $v0, $v1, $a2
    if (v0 != 0) goto label_0x6c4c14;                           // 0x006c4c54: bnez $v0, 0x6c4c14
    v0 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x006c4c58: sltu $v0, $a2, $v1
    if (v0 != 0) goto label_0x6c4c24;                           // 0x006c4c5c: bnez $v0, 0x6c4c24
    a3 = a3 + -1;                                               // 0x006c4c60: addiu $a3, $a3, -1
    if (a3 >= 0) goto label_0x6c4c40;                           // 0x006c4c64: bgez $a3, 0x6c4c40
    v0 = a3 << 3;                                               // 0x006c4c68: sll $v0, $a3, 3
    v0 = 0;                                                     // 0x006c4c6c: move $v0, $zero
label_0x6c4c70:
    return;                                                     // 0x006c4c70: jr $ra
}