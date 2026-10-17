void func_006c7260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a1 & 2;                                                // 0x006c7260: andi $a1, $a1, 2
    t2 = 0x74 << 16;                                            // 0x006c7264: lui $t2, 0x74
    a3 = a0 << 6;                                               // 0x006c7268: sll $a3, $a0, 6
    v0 = g_007408a8;  // Global at 0x007408a8                   // 0x006c726c: lw $v0, 0x8a8($t2)
    if (a1 != 0) a3 = a0;                                       // 0x006c7270: movn $a3, $a0, $a1
    t0 = -1;                                                    // 0x006c7274: addiu $t0, $zero, -1
    if (v0 <= 0) goto label_0x6c72d4;                           // 0x006c7278: blez $v0, 0x6c72d4
    a1 = 0;                                                     // 0x006c727c: move $a1, $zero
    t1 = 0x7c << 16;                                            // 0x006c7280: lui $t1, 0x7c
    a2 = 0x007c0938;  // t1 + 0x938                             // 0x006c7284: addiu $a2, $t1, 0x938
label_0x6c7288:
    a0 = a1 << 4;                                               // 0x006c7288: sll $a0, $a1, 4
    v1 = a2 + a0;                                               // 0x006c728c: addu $v1, $a2, $a0
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c7290: lw $v0, 8($v1)
    v0 = (v0 < a3) ? 1 : 0;                                     // 0x006c7294: slt $v0, $v0, $a3
    if (v0 != 0) goto label_0x6c72c4;                           // 0x006c7298: bnez $v0, 0x6c72c4
    v0 = *(int32_t*)((t2) + 0x8a8);                             // 0x006c729c: lw $v0, 0x8a8($t2)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006c72a0: lw $v0, 4($v1)
    v0 = (a3 < v0) ? 1 : 0;                                     // 0x006c72a4: slt $v0, $a3, $v0
    if (v0 != 0) goto label_0x6c72d8;                           // 0x006c72a8: bnez $v0, 0x6c72d8
    v0 = -1;                                                    // 0x006c72ac: addiu $v0, $zero, -1
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c72b0: lw $v0, 0xc($v1)
    v0 = v0 & 1;                                                // 0x006c72b4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6c72f4;                           // 0x006c72b8: beqz $v0, 0x6c72f4
    t0 = a1;                                                    // 0x006c72bc: move $t0, $a1
    v0 = *(int32_t*)((t2) + 0x8a8);                             // 0x006c72c0: lw $v0, 0x8a8($t2)
label_0x6c72c4:
    a1 = a1 + 1;                                                // 0x006c72c4: addiu $a1, $a1, 1
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006c72c8: slt $v0, $a1, $v0
    if (v0 != 0) { a2 = t1 + 0x938; goto label_0x6c7288; }      // 0x006c72cc: bnezl $v0, 0x6c7288
    /* (delay slot executed only when the branch above is taken) */  // 0x006c72d0: addiu $a2, $t1, 0x938
label_0x6c72d4:
    v0 = -1;                                                    // 0x006c72d4: addiu $v0, $zero, -1
label_0x6c72d8:
    if (t0 == v0) goto label_0x6c7300;                          // 0x006c72d8: beq $t0, $v0, 0x6c7300
    v0 = 0x7c << 16;                                            // 0x006c72dc: lui $v0, 0x7c
    v1 = t0 << 4;                                               // 0x006c72e0: sll $v1, $t0, 4
    v0 = 0x007c0938;  // v0 + 0x938                             // 0x006c72e4: addiu $v0, $v0, 0x938
    v1 = v1 + v0;                                               // 0x006c72e8: addu $v1, $v1, $v0
    return;                                                     // 0x006c72ec: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006c72f0: lw $v0, 0($v1)
label_0x6c72f4:
    v1 = a0 + a2;                                               // 0x006c72f4: addu $v1, $a0, $a2
    return;                                                     // 0x006c72f8: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006c72fc: lw $v0, 0($v1)
label_0x6c7300:
    return;                                                     // 0x006c7300: jr $ra
    v0 = 0;                                                     // 0x006c7304: move $v0, $zero
}