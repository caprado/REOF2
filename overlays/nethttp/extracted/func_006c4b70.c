void func_006c4b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 < 0) goto label_0x6c4ba4;                            // 0x006c4b70: bltz $a1, 0x6c4ba4
    a3 = a0;                                                    // 0x006c4b74: move $a3, $a0
    v0 = -1;                                                    // 0x006c4b78: addiu $v0, $zero, -1
    v1 = a1 + 0x3f;                                             // 0x006c4b7c: addiu $v1, $a1, 0x3f
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4b80: slt $v0, $v0, $a1
    a0 = *(int32_t*)((a3) + 4);                                 // 0x006c4b84: lw $a0, 4($a3)
    if (v0 != 0) v1 = a1;                                       // 0x006c4b88: movn $v1, $a1, $v0
    a2 = v1 >> 6;                                               // 0x006c4b8c: sra $a2, $v1, 6
    v1 = a2;                                                    // 0x006c4b90: move $v1, $a2
    v0 = v1 << 6;                                               // 0x006c4b94: sll $v0, $v1, 6
    a0 = (v1 < a0) ? 1 : 0;                                     // 0x006c4b98: slt $a0, $v1, $a0
    if (a0 != 0) goto label_0x6c4bac;                           // 0x006c4b9c: bnez $a0, 0x6c4bac
    a2 = a1 - v0;                                               // 0x006c4ba0: subu $a2, $a1, $v0
label_0x6c4ba4:
    return;                                                     // 0x006c4ba4: jr $ra
    v0 = 0;                                                     // 0x006c4ba8: move $v0, $zero
label_0x6c4bac:
    v0 = *(int32_t*)(a3);                                       // 0x006c4bac: lw $v0, 0($a3)
    v1 = v1 << 3;                                               // 0x006c4bb0: sll $v1, $v1, 3
    v1 = v1 + v0;                                               // 0x006c4bb4: addu $v1, $v1, $v0
    v0 = *(int64_t*)(v1);                                       // 0x006c4bb8: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> a2;                                    // 0x006c4bbc: dsrlv $v0, $v0, $a2
    return;                                                     // 0x006c4bc0: jr $ra
    v0 = v0 & 1;                                                // 0x006c4bc4: andi $v0, $v0, 1
}