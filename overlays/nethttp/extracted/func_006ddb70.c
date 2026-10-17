void func_006ddb70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ddb70: addiu $sp, $sp, -0x10
    v1 = t1;                                                    // 0x006ddb74: move $v1, $t1
    v0 = v1 & 0x800;                                            // 0x006ddb78: andi $v0, $v1, 0x800
    if (v0 != 0) goto label_0x6ddb98;                           // 0x006ddb7c: bnez $v0, 0x6ddb98
    *(uint64_t*)(sp) = ra;                                      // 0x006ddb80: sd $ra, 0($sp)
    t1 = -0x801;                                                // 0x006ddb84: addiu $t1, $zero, -0x801
    func_006dd970();  // 6dd970                                 // 0x006ddb88: jal 0x6dd970
    t1 = v1 & t1;                                               // 0x006ddb8c: and $t1, $v1, $t1
    goto label_0x6ddc7c;                                        // 0x006ddb90: b 0x6ddc7c
    ra = *(int64_t*)(sp);                                       // 0x006ddb94: ld $ra, 0($sp)
label_0x6ddb98:
    v0 = (a3 < t0) ? 1 : 0;                                     // 0x006ddb98: slt $v0, $a3, $t0
    if (v0 == 0) goto label_0x6ddc74;                           // 0x006ddb9c: beqz $v0, 0x6ddc74
    v0 = (a3 < 0xa) ? 1 : 0;                                    // 0x006ddba0: slti $v0, $a3, 0xa
    if (v0 != 0) goto label_0x6ddc78;                           // 0x006ddba4: bnez $v0, 0x6ddc78
    v0 = 2;                                                     // 0x006ddba8: addiu $v0, $zero, 2
    t0 = a2;                                                    // 0x006ddbac: move $t0, $a2
    v1 = 2;                                                     // 0x006ddbb0: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(t0);                                       // 0x006ddbb4: lbu $v0, 0($t0)
    if (v0 != v1) goto label_0x6ddc74;                          // 0x006ddbb8: bne $v0, $v1, 0x6ddc74
    t2 = t0 + a3;                                               // 0x006ddbbc: addu $t2, $t0, $a3
    t1 = 1;                                                     // 0x006ddbc0: addiu $t1, $zero, 1
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006ddbc4: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6ddbfc;                           // 0x006ddbc8: beqz $v0, 0x6ddbfc
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006ddbcc: slti $v0, $t1, 9
    v0 = *(uint8_t*)((t0) + 1);                                 // 0x006ddbd0: lbu $v0, 1($t0)
    if (v0 == 0) goto label_0x6ddbfc;                           // 0x006ddbd4: beqz $v0, 0x6ddbfc
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006ddbd8: slti $v0, $t1, 9
    t1 = t1 + 1;                                                // 0x006ddbdc: addiu $t1, $t1, 1
label_0x6ddbe0:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006ddbe0: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6ddbf8;                           // 0x006ddbe4: beqz $v0, 0x6ddbf8
    v0 = a2 + t1;                                               // 0x006ddbe8: addu $v0, $a2, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006ddbec: lbu $v1, 0($v0)
    if (v1 != 0) { t1 = t1 + 1; goto label_0x6ddbe0; }          // 0x006ddbf0: bnezl $v1, 0x6ddbe0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ddbf4: addiu $t1, $t1, 1
label_0x6ddbf8:
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006ddbf8: slti $v0, $t1, 9
label_0x6ddbfc:
    if (v0 != 0) goto label_0x6ddc78;                           // 0x006ddbfc: bnez $v0, 0x6ddc78
    v0 = 2;                                                     // 0x006ddc00: addiu $v0, $zero, 2
    if (t1 == a3) goto label_0x6ddc78;                          // 0x006ddc04: beq $t1, $a3, 0x6ddc78
    a3 = t1 + -8;                                               // 0x006ddc08: addiu $a3, $t1, -8
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x006ddc0c: slt $v0, $a3, $t1
    if (v0 == 0) goto label_0x6ddc38;                           // 0x006ddc10: beqz $v0, 0x6ddc38
    t0 = 3;                                                     // 0x006ddc14: addiu $t0, $zero, 3
    v0 = a2 + a3;                                               // 0x006ddc18: addu $v0, $a2, $a3
    /* nop */                                                   // 0x006ddc1c: nop 
label_0x6ddc20:
    v1 = *(uint8_t*)(v0);                                       // 0x006ddc20: lbu $v1, 0($v0)
    if (v1 != t0) goto label_0x6ddc74;                          // 0x006ddc24: bne $v1, $t0, 0x6ddc74
    a3 = a3 + 1;                                                // 0x006ddc28: addiu $a3, $a3, 1
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x006ddc2c: slt $v0, $a3, $t1
    if (v0 != 0) goto label_0x6ddc20;                           // 0x006ddc30: bnez $v0, 0x6ddc20
    v0 = a2 + a3;                                               // 0x006ddc34: addu $v0, $a2, $a3
label_0x6ddc38:
    v0 = t1 + 1;                                                // 0x006ddc38: addiu $v0, $t1, 1
    t0 = a2 + v0;                                               // 0x006ddc3c: addu $t0, $a2, $v0
    v1 = t2 - t0;                                               // 0x006ddc40: subu $v1, $t2, $t0
    if (t0 == t2) goto label_0x6ddc6c;                          // 0x006ddc44: beq $t0, $t2, 0x6ddc6c
    *(uint32_t*)(a1) = v1;                                      // 0x006ddc48: sw $v1, 0($a1)
    /* nop */                                                   // 0x006ddc4c: nop 
label_0x6ddc50:
    v0 = *(uint8_t*)(t0);                                       // 0x006ddc50: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x006ddc54: addiu $t0, $t0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006ddc58: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x006ddc5c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006ddc60: nop 
    if (t0 != t2) goto label_0x6ddc50;                          // 0x006ddc64: bne $t0, $t2, 0x6ddc50
    /* nop */                                                   // 0x006ddc68: nop 
label_0x6ddc6c:
    goto label_0x6ddc78;                                        // 0x006ddc6c: b 0x6ddc78
    v0 = 0;                                                     // 0x006ddc70: move $v0, $zero
label_0x6ddc74:
    v0 = 2;                                                     // 0x006ddc74: addiu $v0, $zero, 2
label_0x6ddc78:
    ra = *(int64_t*)(sp);                                       // 0x006ddc78: ld $ra, 0($sp)
label_0x6ddc7c:
    return;                                                     // 0x006ddc7c: jr $ra
    sp = sp + 0x10;                                             // 0x006ddc80: addiu $sp, $sp, 0x10
}