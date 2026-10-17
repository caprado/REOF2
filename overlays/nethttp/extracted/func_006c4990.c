void func_006c4990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 == 0) goto label_0x6c49a0;                           // 0x006c4990: beqz $a0, 0x6c49a0
    /* nop */                                                   // 0x006c4994: nop 
    if (a1 != 0) { a2 = *(int32_t*)((a0) + 0xc); goto label_0x6c49b0; }  // 0x006c4998: bnezl $a1, 0x6c49b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c499c: lw $a2, 0xc($a0)
label_0x6c49a0:
    if (a0 != 0) goto label_0x6c4a50;                           // 0x006c49a0: bnez $a0, 0x6c4a50
    v0 = -1;                                                    // 0x006c49a4: addiu $v0, $zero, -1
    return;                                                     // 0x006c49a8: jr $ra
    v0 = ((unsigned)0 < (unsigned)a1) ? 1 : 0;                  // 0x006c49ac: sltu $v0, $zero, $a1
label_0x6c49b0:
    v0 = *(int32_t*)((a1) + 0xc);                               // 0x006c49b0: lw $v0, 0xc($a1)
    if (a2 == v0) goto label_0x6c49c8;                          // 0x006c49b4: beq $a2, $v0, 0x6c49c8
    v1 = -1;                                                    // 0x006c49b8: addiu $v1, $zero, -1
    v0 = 1;                                                     // 0x006c49bc: addiu $v0, $zero, 1
    return;                                                     // 0x006c49c0: jr $ra
    if (a2 != 0) v0 = v1;                                       // 0x006c49c4: movn $v0, $v1, $a2
label_0x6c49c8:
    if (a2 != 0) goto label_0x6c49dc;                           // 0x006c49c8: bnez $a2, 0x6c49dc
    t1 = -1;                                                    // 0x006c49cc: addiu $t1, $zero, -1
    t1 = 1;                                                     // 0x006c49d0: addiu $t1, $zero, 1
    goto label_0x6c49e0;                                        // 0x006c49d4: b 0x6c49e0
    t0 = -1;                                                    // 0x006c49d8: addiu $t0, $zero, -1
label_0x6c49dc:
    t0 = 1;                                                     // 0x006c49dc: addiu $t0, $zero, 1
label_0x6c49e0:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c49e0: lw $v1, 4($a0)
    a2 = *(int32_t*)((a1) + 4);                                 // 0x006c49e4: lw $a2, 4($a1)
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006c49e8: slt $v0, $a2, $v1
    if (v0 == 0) goto label_0x6c49fc;                           // 0x006c49ec: beqz $v0, 0x6c49fc
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006c49f0: slt $v0, $v1, $a2
label_0x6c49f4:
    return;                                                     // 0x006c49f4: jr $ra
    v0 = t1;                                                    // 0x006c49f8: move $v0, $t1
label_0x6c49fc:
    if (v0 == 0) goto label_0x6c4a0c;                           // 0x006c49fc: beqz $v0, 0x6c4a0c
    a3 = v1 + -1;                                               // 0x006c4a00: addiu $a3, $v1, -1
label_0x6c4a04:
    return;                                                     // 0x006c4a04: jr $ra
    v0 = t0;                                                    // 0x006c4a08: move $v0, $t0
label_0x6c4a0c:
    if (a3 < 0) goto label_0x6c4a50;                            // 0x006c4a0c: bltz $a3, 0x6c4a50
    v0 = 0;                                                     // 0x006c4a10: move $v0, $zero
    a0 = *(int32_t*)(a0);                                       // 0x006c4a14: lw $a0, 0($a0)
    a1 = *(int32_t*)(a1);                                       // 0x006c4a18: lw $a1, 0($a1)
    v0 = a3 << 3;                                               // 0x006c4a1c: sll $v0, $a3, 3
label_0x6c4a20:
    v1 = v0 + a1;                                               // 0x006c4a20: addu $v1, $v0, $a1
    v0 = v0 + a0;                                               // 0x006c4a24: addu $v0, $v0, $a0
    v1 = *(int64_t*)(v1);                                       // 0x006c4a28: ld $v1, 0($v1)
    a2 = *(int64_t*)(v0);                                       // 0x006c4a2c: ld $a2, 0($v0)
    v0 = ((unsigned)v1 < (unsigned)a2) ? 1 : 0;                 // 0x006c4a30: sltu $v0, $v1, $a2
    if (v0 != 0) goto label_0x6c49f4;                           // 0x006c4a34: bnez $v0, 0x6c49f4
    v0 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x006c4a38: sltu $v0, $a2, $v1
    if (v0 != 0) goto label_0x6c4a04;                           // 0x006c4a3c: bnez $v0, 0x6c4a04
    a3 = a3 + -1;                                               // 0x006c4a40: addiu $a3, $a3, -1
    if (a3 >= 0) goto label_0x6c4a20;                           // 0x006c4a44: bgez $a3, 0x6c4a20
    v0 = a3 << 3;                                               // 0x006c4a48: sll $v0, $a3, 3
    v0 = 0;                                                     // 0x006c4a4c: move $v0, $zero
label_0x6c4a50:
    return;                                                     // 0x006c4a50: jr $ra
}