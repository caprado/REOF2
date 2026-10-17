void func_006be930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = -1;                                                    // 0x006be930: addiu $v1, $zero, -1
    a3 = 0;                                                     // 0x006be934: move $a3, $zero
    sp = sp + -0x30;                                            // 0x006be938: addiu $sp, $sp, -0x30
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x006be93c: slt $v0, $a3, $a1
    a2 = v1;                                                    // 0x006be940: move $a2, $v1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006be944: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006be948: sd $s1, 0x10($sp)
    if (v0 != 0) a2 = a1;                                       // 0x006be94c: movn $a2, $a1, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x006be950: sd $s0, 0($sp)
    t0 = 0;                                                     // 0x006be954: move $t0, $zero
    if (a0 == 0) goto label_0x6bea64;                           // 0x006be958: beqz $a0, 0x6bea64
    v0 = 0x13;                                                  // 0x006be95c: addiu $v0, $zero, 0x13
    v0 = *(uint8_t*)(a0);                                       // 0x006be960: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x6bea50;                           // 0x006be964: beqz $v0, 0x6bea50
    /* nop */                                                   // 0x006be968: nop 
    a2 = a2 + -1;                                               // 0x006be96c: addiu $a2, $a2, -1
    if (a2 == v1) goto label_0x6bea50;                          // 0x006be970: beq $a2, $v1, 0x6bea50
    s2 = 0x20;                                                  // 0x006be974: addiu $s2, $zero, 0x20
    s1 = 0x27;                                                  // 0x006be978: addiu $s1, $zero, 0x27
    s0 = 0x28;                                                  // 0x006be97c: addiu $s0, $zero, 0x28
    t9 = 0x29;                                                  // 0x006be980: addiu $t9, $zero, 0x29
    t8 = 0x2b;                                                  // 0x006be984: addiu $t8, $zero, 0x2b
    t7 = 0x2c;                                                  // 0x006be988: addiu $t7, $zero, 0x2c
    t6 = 0x2d;                                                  // 0x006be98c: addiu $t6, $zero, 0x2d
    t5 = 0x2e;                                                  // 0x006be990: addiu $t5, $zero, 0x2e
    t4 = 0x2f;                                                  // 0x006be994: addiu $t4, $zero, 0x2f
    t3 = 0x3a;                                                  // 0x006be998: addiu $t3, $zero, 0x3a
    t2 = 0x3d;                                                  // 0x006be99c: addiu $t2, $zero, 0x3d
    a1 = 1;                                                     // 0x006be9a0: addiu $a1, $zero, 1
    t1 = -1;                                                    // 0x006be9a4: addiu $t1, $zero, -1
    v1 = *(uint8_t*)(a0);                                       // 0x006be9a8: lbu $v1, 0($a0)
    v0 = v1 + -0x61;                                            // 0x006be9ac: addiu $v0, $v1, -0x61
label_0x6be9b0:
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006be9b0: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6bea34;                           // 0x006be9b4: bnez $v0, 0x6bea34
    a0 = a0 + 1;                                                // 0x006be9b8: addiu $a0, $a0, 1
    v0 = v1 + -0x41;                                            // 0x006be9bc: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006be9c0: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6bea38;                           // 0x006be9c4: bnez $v0, 0x6bea38
    v0 = v1 & 0x80;                                             // 0x006be9c8: andi $v0, $v1, 0x80
    if (v1 == s2) goto label_0x6bea34;                          // 0x006be9cc: beq $v1, $s2, 0x6bea34
    v0 = v1 + -0x30;                                            // 0x006be9d0: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006be9d4: sltiu $v0, $v0, 0xa
    if (v0 != 0) { v0 = v1 & 0x80; goto label_0x6bea38; }       // 0x006be9d8: bnezl $v0, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006be9dc: andi $v0, $v1, 0x80
    if (v1 == s1) { v0 = v1 & 0x80; goto label_0x6bea38; }      // 0x006be9e0: beql $v1, $s1, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006be9e4: andi $v0, $v1, 0x80
    if (v1 == s0) { v0 = v1 & 0x80; goto label_0x6bea38; }      // 0x006be9e8: beql $v1, $s0, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006be9ec: andi $v0, $v1, 0x80
    if (v1 == t9) { v0 = v1 & 0x80; goto label_0x6bea38; }      // 0x006be9f0: beql $v1, $t9, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006be9f4: andi $v0, $v1, 0x80
    if (v1 == t8) { v0 = v1 & 0x80; goto label_0x6bea38; }      // 0x006be9f8: beql $v1, $t8, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006be9fc: andi $v0, $v1, 0x80
    if (v1 == t7) { v0 = v1 & 0x80; goto label_0x6bea38; }      // 0x006bea00: beql $v1, $t7, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006bea04: andi $v0, $v1, 0x80
    if (v1 == t6) { v0 = v1 & 0x80; goto label_0x6bea38; }      // 0x006bea08: beql $v1, $t6, 0x6bea38
    /* (delay slot executed only when the branch above is taken) */  // 0x006bea0c: andi $v0, $v1, 0x80
    if (v1 == t5) goto label_0x6bea38;                          // 0x006bea10: beq $v1, $t5, 0x6bea38
    v0 = v1 & 0x80;                                             // 0x006bea14: andi $v0, $v1, 0x80
    if (v1 == t4) goto label_0x6bea38;                          // 0x006bea18: beq $v1, $t4, 0x6bea38
    /* nop */                                                   // 0x006bea1c: nop 
    if (v1 == t3) { v1 = *(uint8_t*)(a0); goto label_0x6bea3c; }  // 0x006bea20: beql $v1, $t3, 0x6bea3c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bea24: lbu $v1, 0($a0)
    if (v1 == t2) goto label_0x6bea34;                          // 0x006bea28: beq $v1, $t2, 0x6bea34
    v0 = v1 ^ 0x3f;                                             // 0x006bea2c: xori $v0, $v1, 0x3f
    if (v0 != 0) a3 = a1;                                       // 0x006bea30: movn $a3, $a1, $v0
label_0x6bea34:
    v0 = v1 & 0x80;                                             // 0x006bea34: andi $v0, $v1, 0x80
label_0x6bea38:
    v1 = *(uint8_t*)(a0);                                       // 0x006bea38: lbu $v1, 0($a0)
label_0x6bea3c:
    if (v1 == 0) goto label_0x6bea50;                           // 0x006bea3c: beqz $v1, 0x6bea50
    if (v0 != 0) t0 = a1;                                       // 0x006bea40: movn $t0, $a1, $v0
    a2 = a2 + -1;                                               // 0x006bea44: addiu $a2, $a2, -1
    if (a2 != t1) goto label_0x6be9b0;                          // 0x006bea48: bne $a2, $t1, 0x6be9b0
    v0 = v1 + -0x61;                                            // 0x006bea4c: addiu $v0, $v1, -0x61
label_0x6bea50:
    if (t0 != 0) goto label_0x6bea64;                           // 0x006bea50: bnez $t0, 0x6bea64
    v0 = 0x14;                                                  // 0x006bea54: addiu $v0, $zero, 0x14
    v1 = 0x13;                                                  // 0x006bea58: addiu $v1, $zero, 0x13
    v0 = 0x16;                                                  // 0x006bea5c: addiu $v0, $zero, 0x16
    if (a3 == 0) v0 = v1;                                       // 0x006bea60: movz $v0, $v1, $a3
label_0x6bea64:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bea64: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bea68: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bea6c: ld $s0, 0($sp)
    return;                                                     // 0x006bea70: jr $ra
    sp = sp + 0x30;                                             // 0x006bea74: addiu $sp, $sp, 0x30
}