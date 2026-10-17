void func_006c4b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c4b40: lw $v1, 4($a0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c4b44: lw $v0, 4($a1)
    a2 = v1 - v0;                                               // 0x006c4b48: subu $a2, $v1, $v0
    if (a2 == 0) { a0 = *(int32_t*)(a0); goto label_0x6c4b70; } // 0x006c4b4c: beqzl $a2, 0x6c4b70
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4b50: lw $a0, 0($a0)
    return;                                                     // 0x006c4b54: jr $ra
    v0 = a2;                                                    // 0x006c4b58: move $v0, $a2
label_0x6c4b5c:
    a0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006c4b5c: sltu $a0, $a0, $v1
    v0 = 1;                                                     // 0x006c4b60: addiu $v0, $zero, 1
    v1 = -1;                                                    // 0x006c4b64: addiu $v1, $zero, -1
    return;                                                     // 0x006c4b68: jr $ra
    if (a0 == 0) v0 = v1;                                       // 0x006c4b6c: movz $v0, $v1, $a0
label_0x6c4b70:
    a2 = v1 + -1;                                               // 0x006c4b70: addiu $a2, $v1, -1
    if (a2 < 0) goto label_0x6c4ba4;                            // 0x006c4b74: bltz $a2, 0x6c4ba4
    a1 = *(int32_t*)(a1);                                       // 0x006c4b78: lw $a1, 0($a1)
    v0 = a2 << 3;                                               // 0x006c4b7c: sll $v0, $a2, 3
    a3 = v0 + a0;                                               // 0x006c4b80: addu $a3, $v0, $a0
    v0 = v0 + a1;                                               // 0x006c4b84: addu $v0, $v0, $a1
label_0x6c4b88:
    v1 = *(int64_t*)(a3);                                       // 0x006c4b88: ld $v1, 0($a3)
    a0 = *(int64_t*)(v0);                                       // 0x006c4b8c: ld $a0, 0($v0)
    if (v1 != a0) goto label_0x6c4b5c;                          // 0x006c4b90: bne $v1, $a0, 0x6c4b5c
    a2 = a2 + -1;                                               // 0x006c4b94: addiu $a2, $a2, -1
    v0 = v0 + -8;                                               // 0x006c4b98: addiu $v0, $v0, -8
    if (a2 >= 0) goto label_0x6c4b88;                           // 0x006c4b9c: bgez $a2, 0x6c4b88
    a3 = a3 + -8;                                               // 0x006c4ba0: addiu $a3, $a3, -8
label_0x6c4ba4:
    return;                                                     // 0x006c4ba4: jr $ra
    v0 = 0;                                                     // 0x006c4ba8: move $v0, $zero
}