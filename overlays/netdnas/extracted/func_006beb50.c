void func_006beb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = -1;                                                    // 0x006beb50: addiu $v1, $zero, -1
    a3 = 0;                                                     // 0x006beb54: move $a3, $zero
    sp = sp + -0x30;                                            // 0x006beb58: addiu $sp, $sp, -0x30
    v0 = (a3 < a1) ? 1 : 0;                                     // 0x006beb5c: slt $v0, $a3, $a1
    a2 = v1;                                                    // 0x006beb60: move $a2, $v1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006beb64: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006beb68: sd $s1, 0x10($sp)
    if (v0 != 0) a2 = a1;                                       // 0x006beb6c: movn $a2, $a1, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x006beb70: sd $s0, 0($sp)
    t0 = 0;                                                     // 0x006beb74: move $t0, $zero
    if (a0 == 0) goto label_0x6bec84;                           // 0x006beb78: beqz $a0, 0x6bec84
    v0 = 0x13;                                                  // 0x006beb7c: addiu $v0, $zero, 0x13
    v0 = *(uint8_t*)(a0);                                       // 0x006beb80: lbu $v0, 0($a0)
    if (v0 == 0) goto label_0x6bec70;                           // 0x006beb84: beqz $v0, 0x6bec70
    /* nop */                                                   // 0x006beb88: nop 
    a2 = a2 + -1;                                               // 0x006beb8c: addiu $a2, $a2, -1
    if (a2 == v1) goto label_0x6bec70;                          // 0x006beb90: beq $a2, $v1, 0x6bec70
    s2 = 0x20;                                                  // 0x006beb94: addiu $s2, $zero, 0x20
    s1 = 0x27;                                                  // 0x006beb98: addiu $s1, $zero, 0x27
    s0 = 0x28;                                                  // 0x006beb9c: addiu $s0, $zero, 0x28
    t9 = 0x29;                                                  // 0x006beba0: addiu $t9, $zero, 0x29
    t8 = 0x2b;                                                  // 0x006beba4: addiu $t8, $zero, 0x2b
    t7 = 0x2c;                                                  // 0x006beba8: addiu $t7, $zero, 0x2c
    t6 = 0x2d;                                                  // 0x006bebac: addiu $t6, $zero, 0x2d
    t5 = 0x2e;                                                  // 0x006bebb0: addiu $t5, $zero, 0x2e
    t4 = 0x2f;                                                  // 0x006bebb4: addiu $t4, $zero, 0x2f
    t3 = 0x3a;                                                  // 0x006bebb8: addiu $t3, $zero, 0x3a
    t2 = 0x3d;                                                  // 0x006bebbc: addiu $t2, $zero, 0x3d
    a1 = 1;                                                     // 0x006bebc0: addiu $a1, $zero, 1
    t1 = -1;                                                    // 0x006bebc4: addiu $t1, $zero, -1
    v1 = *(uint8_t*)(a0);                                       // 0x006bebc8: lbu $v1, 0($a0)
    v0 = v1 + -0x61;                                            // 0x006bebcc: addiu $v0, $v1, -0x61
label_0x6bebd0:
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006bebd0: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6bec54;                           // 0x006bebd4: bnez $v0, 0x6bec54
    a0 = a0 + 1;                                                // 0x006bebd8: addiu $a0, $a0, 1
    v0 = v1 + -0x41;                                            // 0x006bebdc: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)0x1a) ? 1 : 0;               // 0x006bebe0: sltiu $v0, $v0, 0x1a
    if (v0 != 0) goto label_0x6bec58;                           // 0x006bebe4: bnez $v0, 0x6bec58
    v0 = v1 & 0x80;                                             // 0x006bebe8: andi $v0, $v1, 0x80
    if (v1 == s2) goto label_0x6bec54;                          // 0x006bebec: beq $v1, $s2, 0x6bec54
    v0 = v1 + -0x30;                                            // 0x006bebf0: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006bebf4: sltiu $v0, $v0, 0xa
    if (v0 != 0) { v0 = v1 & 0x80; goto label_0x6bec58; }       // 0x006bebf8: bnezl $v0, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bebfc: andi $v0, $v1, 0x80
    if (v1 == s1) { v0 = v1 & 0x80; goto label_0x6bec58; }      // 0x006bec00: beql $v1, $s1, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec04: andi $v0, $v1, 0x80
    if (v1 == s0) { v0 = v1 & 0x80; goto label_0x6bec58; }      // 0x006bec08: beql $v1, $s0, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec0c: andi $v0, $v1, 0x80
    if (v1 == t9) { v0 = v1 & 0x80; goto label_0x6bec58; }      // 0x006bec10: beql $v1, $t9, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec14: andi $v0, $v1, 0x80
    if (v1 == t8) { v0 = v1 & 0x80; goto label_0x6bec58; }      // 0x006bec18: beql $v1, $t8, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec1c: andi $v0, $v1, 0x80
    if (v1 == t7) { v0 = v1 & 0x80; goto label_0x6bec58; }      // 0x006bec20: beql $v1, $t7, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec24: andi $v0, $v1, 0x80
    if (v1 == t6) { v0 = v1 & 0x80; goto label_0x6bec58; }      // 0x006bec28: beql $v1, $t6, 0x6bec58
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec2c: andi $v0, $v1, 0x80
    if (v1 == t5) goto label_0x6bec58;                          // 0x006bec30: beq $v1, $t5, 0x6bec58
    v0 = v1 & 0x80;                                             // 0x006bec34: andi $v0, $v1, 0x80
    if (v1 == t4) goto label_0x6bec58;                          // 0x006bec38: beq $v1, $t4, 0x6bec58
    /* nop */                                                   // 0x006bec3c: nop 
    if (v1 == t3) { v1 = *(uint8_t*)(a0); goto label_0x6bec5c; }  // 0x006bec40: beql $v1, $t3, 0x6bec5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bec44: lbu $v1, 0($a0)
    if (v1 == t2) goto label_0x6bec54;                          // 0x006bec48: beq $v1, $t2, 0x6bec54
    v0 = v1 ^ 0x3f;                                             // 0x006bec4c: xori $v0, $v1, 0x3f
    if (v0 != 0) a3 = a1;                                       // 0x006bec50: movn $a3, $a1, $v0
label_0x6bec54:
    v0 = v1 & 0x80;                                             // 0x006bec54: andi $v0, $v1, 0x80
label_0x6bec58:
    v1 = *(uint8_t*)(a0);                                       // 0x006bec58: lbu $v1, 0($a0)
label_0x6bec5c:
    if (v1 == 0) goto label_0x6bec70;                           // 0x006bec5c: beqz $v1, 0x6bec70
    if (v0 != 0) t0 = a1;                                       // 0x006bec60: movn $t0, $a1, $v0
    a2 = a2 + -1;                                               // 0x006bec64: addiu $a2, $a2, -1
    if (a2 != t1) goto label_0x6bebd0;                          // 0x006bec68: bne $a2, $t1, 0x6bebd0
    v0 = v1 + -0x61;                                            // 0x006bec6c: addiu $v0, $v1, -0x61
label_0x6bec70:
    if (t0 != 0) goto label_0x6bec84;                           // 0x006bec70: bnez $t0, 0x6bec84
    v0 = 0x14;                                                  // 0x006bec74: addiu $v0, $zero, 0x14
    v1 = 0x13;                                                  // 0x006bec78: addiu $v1, $zero, 0x13
    v0 = 0x16;                                                  // 0x006bec7c: addiu $v0, $zero, 0x16
    if (a3 == 0) v0 = v1;                                       // 0x006bec80: movz $v0, $v1, $a3
label_0x6bec84:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bec84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006bec88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006bec8c: ld $s0, 0($sp)
    return;                                                     // 0x006bec90: jr $ra
    sp = sp + 0x30;                                             // 0x006bec94: addiu $sp, $sp, 0x30
}