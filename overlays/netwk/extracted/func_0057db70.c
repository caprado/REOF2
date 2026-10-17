void func_0057db70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057db70: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057db74: lui $at, 1
    t6 = 1;                                                     // 0x0057db78: addiu $t6, $zero, 1
    t5 = 0;                                                     // 0x0057db7c: move $t5, $zero
    v0 = t6;                                                    // 0x0057db80: move $v0, $t6
    t2 = 0x22;                                                  // 0x0057db84: addiu $t2, $zero, 0x22
    t3 = 2;                                                     // 0x0057db88: addiu $t3, $zero, 2
    t0 = 0xd;                                                   // 0x0057db8c: addiu $t0, $zero, 0xd
    a3 = 0xa;                                                   // 0x0057db90: addiu $a3, $zero, 0xa
    t4 = 3;                                                     // 0x0057db94: addiu $t4, $zero, 3
    at = v1 + at;                                               // 0x0057db98: addu $at, $v1, $at
    t7 = *(int32_t*)((at) + -0x269c);                           // 0x0057db9c: lw $t7, -0x269c($at)
    goto label_0x57dc7c;                                        // 0x0057dba0: b 0x57dc7c
    t1 = 0x3c;                                                  // 0x0057dba4: addiu $t1, $zero, 0x3c
label_0x57dba8:
    if (t6 == t4) goto label_0x57dc54;                          // 0x0057dba8: beq $t6, $t4, 0x57dc54
    /* nop */                                                   // 0x0057dbac: nop 
    if (t6 == t3) goto label_0x57dbe8;                          // 0x0057dbb0: beq $t6, $t3, 0x57dbe8
    /* nop */                                                   // 0x0057dbb4: nop 
    if (t6 == v0) goto label_0x57dbc8;                          // 0x0057dbb8: beq $t6, $v0, 0x57dbc8
    /* nop */                                                   // 0x0057dbbc: nop 
    goto label_0x57dc7c;                                        // 0x0057dbc0: b 0x57dc7c
    t7 = t7 + 1;                                                // 0x0057dbc4: addiu $t7, $t7, 1
label_0x57dbc8:
    if (v1 != t2) goto label_0x57dbd8;                          // 0x0057dbc8: bne $v1, $t2, 0x57dbd8
    /* nop */                                                   // 0x0057dbcc: nop 
    goto label_0x57dc78;                                        // 0x0057dbd0: b 0x57dc78
    t6 = t3;                                                    // 0x0057dbd4: move $t6, $t3
label_0x57dbd8:
    if (v1 != t1) goto label_0x57dc78;                          // 0x0057dbd8: bne $v1, $t1, 0x57dc78
    /* nop */                                                   // 0x0057dbdc: nop 
    goto label_0x57dc8c;                                        // 0x0057dbe0: b 0x57dc8c
    /* nop */                                                   // 0x0057dbe4: nop 
label_0x57dbe8:
    if (v1 != t2) goto label_0x57dc10;                          // 0x0057dbe8: bne $v1, $t2, 0x57dc10
    /* nop */                                                   // 0x0057dbec: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x0057dbf0: sb $zero, 0($a0)
    at = 1 << 16;                                               // 0x0057dbf4: lui $at, 1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057dbf8: lw $v1, -0x5d74($gp)
    a0 = t7 + 1;                                                // 0x0057dbfc: addiu $a0, $t7, 1
    v0 = 0;                                                     // 0x0057dc00: move $v0, $zero
    at = v1 + at;                                               // 0x0057dc04: addu $at, $v1, $at
    goto label_0x57dc8c;                                        // 0x0057dc08: b 0x57dc8c
    *(uint32_t*)((at) + -0x269c) = a0;                          // 0x0057dc0c: sw $a0, -0x269c($at)
label_0x57dc10:
    if (v1 != t0) goto label_0x57dc1c;                          // 0x0057dc10: bne $v1, $t0, 0x57dc1c
    /* nop */                                                   // 0x0057dc14: nop 
    t7 = t7 + 1;                                                // 0x0057dc18: addiu $t7, $t7, 1
label_0x57dc1c:
    v1 = *(uint8_t*)(t7);                                       // 0x0057dc1c: lbu $v1, 0($t7)
    if (v1 != a3) goto label_0x57dc2c;                          // 0x0057dc20: bne $v1, $a3, 0x57dc2c
    /* nop */                                                   // 0x0057dc24: nop 
    t7 = t7 + 1;                                                // 0x0057dc28: addiu $t7, $t7, 1
label_0x57dc2c:
    a2 = *(uint8_t*)(t7);                                       // 0x0057dc2c: lbu $a2, 0($t7)
    t5 = t5 + 1;                                                // 0x0057dc30: addiu $t5, $t5, 1
    v1 = t5 + 1;                                                // 0x0057dc34: addiu $v1, $t5, 1
    at = (a1 < v1) ? 1 : 0;                                     // 0x0057dc38: slt $at, $a1, $v1
    *(uint8_t*)(a0) = a2;                                       // 0x0057dc3c: sb $a2, 0($a0)
    if (at == 0) goto label_0x57dc78;                           // 0x0057dc40: beqz $at, 0x57dc78
    a0 = a0 + 1;                                                // 0x0057dc44: addiu $a0, $a0, 1
    *(uint8_t*)(a0) = 0;                                        // 0x0057dc48: sb $zero, 0($a0)
    goto label_0x57dc78;                                        // 0x0057dc4c: b 0x57dc78
    t6 = 3;                                                     // 0x0057dc50: addiu $t6, $zero, 3
label_0x57dc54:
    if (v1 != t2) goto label_0x57dc78;                          // 0x0057dc54: bne $v1, $t2, 0x57dc78
    /* nop */                                                   // 0x0057dc58: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0057dc5c: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0057dc60: lui $at, 1
    a0 = t7 + 1;                                                // 0x0057dc64: addiu $a0, $t7, 1
    v0 = 0;                                                     // 0x0057dc68: move $v0, $zero
    at = v1 + at;                                               // 0x0057dc6c: addu $at, $v1, $at
    goto label_0x57dc8c;                                        // 0x0057dc70: b 0x57dc8c
    *(uint32_t*)((at) + -0x269c) = a0;                          // 0x0057dc74: sw $a0, -0x269c($at)
label_0x57dc78:
    t7 = t7 + 1;                                                // 0x0057dc78: addiu $t7, $t7, 1
label_0x57dc7c:
    v1 = *(uint8_t*)(t7);                                       // 0x0057dc7c: lbu $v1, 0($t7)
    if (v1 != 0) goto label_0x57dba8;                           // 0x0057dc80: bnez $v1, 0x57dba8
    /* nop */                                                   // 0x0057dc84: nop 
    v0 = -1;                                                    // 0x0057dc88: addiu $v0, $zero, -1
label_0x57dc8c:
    return;                                                     // 0x0057dc8c: jr $ra
}