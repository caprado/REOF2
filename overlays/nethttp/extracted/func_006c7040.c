void func_006c7040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 2;                                                // 0x006c7040: andi $a1, $a1, 2
    t2 = 0x70 << 16;                                            // 0x006c7044: lui $t2, 0x70
    a3 = a0 << 6;                                               // 0x006c7048: sll $a3, $a0, 6
    v0 = g_007043a8;  // Global at 0x007043a8                   // 0x006c704c: lw $v0, 0x43a8($t2)
    if (a1 != 0) a3 = a0;                                       // 0x006c7050: movn $a3, $a0, $a1
    t0 = -1;                                                    // 0x006c7054: addiu $t0, $zero, -1
    if (v0 <= 0) goto label_0x6c70b4;                           // 0x006c7058: blez $v0, 0x6c70b4
    a1 = 0;                                                     // 0x006c705c: move $a1, $zero
    t1 = 0x71 << 16;                                            // 0x006c7060: lui $t1, 0x71
    a2 = 0x0070f230;  // t1 + -0xdd0                            // 0x006c7064: addiu $a2, $t1, -0xdd0
label_0x6c7068:
    a0 = a1 << 4;                                               // 0x006c7068: sll $a0, $a1, 4
    v1 = a2 + a0;                                               // 0x006c706c: addu $v1, $a2, $a0
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c7070: lw $v0, 8($v1)
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x006c7074: slt $v0, $v0, $a3
    if (v0 != 0) goto label_0x6c70a4;                           // 0x006c7078: bnez $v0, 0x6c70a4
    v0 = *(int32_t*)((t2) + 0x43a8);                            // 0x006c707c: lw $v0, 0x43a8($t2)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006c7080: lw $v0, 4($v1)
    v0 = (a3 < v0) ? 1 : 0;                                     // 0x006c7084: slt $v0, $a3, $v0
    if (v0 != 0) goto label_0x6c70b8;                           // 0x006c7088: bnez $v0, 0x6c70b8
    v0 = -1;                                                    // 0x006c708c: addiu $v0, $zero, -1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c7090: lw $v0, 0xc($v1)
    v0 = v0 & 1;                                                // 0x006c7094: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c70d4;                           // 0x006c7098: beqz $v0, 0x6c70d4
    t0 = a1;                                                    // 0x006c709c: move $t0, $a1
    v0 = *(int32_t*)((t2) + 0x43a8);                            // 0x006c70a0: lw $v0, 0x43a8($t2)
label_0x6c70a4:
    a1 = a1 + 1;                                                // 0x006c70a4: addiu $a1, $a1, 1
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006c70a8: slt $v0, $a1, $v0
    if (v0 != 0) { a2 = t1 + -0xdd0; goto label_0x6c7068; }     // 0x006c70ac: bnezl $v0, 0x6c7068
    /* (delay slot executed only when the branch above is taken) */  // 0x006c70b0: addiu $a2, $t1, -0xdd0
label_0x6c70b4:
    v0 = -1;                                                    // 0x006c70b4: addiu $v0, $zero, -1
label_0x6c70b8:
    if (t0 == v0) goto label_0x6c70e0;                          // 0x006c70b8: beq $t0, $v0, 0x6c70e0
    v0 = 0x71 << 16;                                            // 0x006c70bc: lui $v0, 0x71
    v1 = t0 << 4;                                               // 0x006c70c0: sll $v1, $t0, 4
    v0 = 0x0070f230;  // v0 + -0xdd0                            // 0x006c70c4: addiu $v0, $v0, -0xdd0
    v1 = v1 + v0;                                               // 0x006c70c8: addu $v1, $v1, $v0
    return;                                                     // 0x006c70cc: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006c70d0: lw $v0, 0($v1)
label_0x6c70d4:
    v1 = a0 + a2;                                               // 0x006c70d4: addu $v1, $a0, $a2
    return;                                                     // 0x006c70d8: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006c70dc: lw $v0, 0($v1)
label_0x6c70e0:
    return;                                                     // 0x006c70e0: jr $ra
    v0 = 0;                                                     // 0x006c70e4: move $v0, $zero
}