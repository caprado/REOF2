void func_006c4d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 < 0) goto label_0x6c4dc4;                            // 0x006c4d90: bltz $a1, 0x6c4dc4
    a3 = a0;                                                    // 0x006c4d94: move $a3, $a0
    v0 = -1;                                                    // 0x006c4d98: addiu $v0, $zero, -1
    v1 = a1 + 0x3f;                                             // 0x006c4d9c: addiu $v1, $a1, 0x3f
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4da0: slt $v0, $v0, $a1
    a0 = *(int32_t*)((a3) + 4);                                 // 0x006c4da4: lw $a0, 4($a3)
    if (v0 != 0) v1 = a1;                                       // 0x006c4da8: movn $v1, $a1, $v0
    a2 = v1 >> 6;                                               // 0x006c4dac: sra $a2, $v1, 6
    v1 = a2;                                                    // 0x006c4db0: move $v1, $a2
    v0 = v1 << 6;                                               // 0x006c4db4: sll $v0, $v1, 6
    a0 = (v1 < a0) ? 1 : 0;                                     // 0x006c4db8: slt $a0, $v1, $a0
    if (a0 != 0) goto label_0x6c4dcc;                           // 0x006c4dbc: bnez $a0, 0x6c4dcc
    a2 = a1 - v0;                                               // 0x006c4dc0: subu $a2, $a1, $v0
label_0x6c4dc4:
    return;                                                     // 0x006c4dc4: jr $ra
    v0 = 0;                                                     // 0x006c4dc8: move $v0, $zero
label_0x6c4dcc:
    v0 = *(int32_t*)(a3);                                       // 0x006c4dcc: lw $v0, 0($a3)
    v1 = v1 << 3;                                               // 0x006c4dd0: sll $v1, $v1, 3
    v1 = v1 + v0;                                               // 0x006c4dd4: addu $v1, $v1, $v0
    v0 = *(int64_t*)(v1);                                       // 0x006c4dd8: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> a2;                                    // 0x006c4ddc: dsrlv $v0, $v0, $a2
    return;                                                     // 0x006c4de0: jr $ra
    v0 = v0 & 1;                                                // 0x006c4de4: andi $v0, $v0, 1
}