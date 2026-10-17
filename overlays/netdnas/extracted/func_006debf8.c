void func_006debf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006debf8: addiu $sp, $sp, -0x60
    v1 = t1;                                                    // 0x006debfc: move $v1, $t1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dec00: sd $s4, 0x40($sp)
    t2 = a2;                                                    // 0x006dec04: move $t2, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dec08: sd $ra, 0x50($sp)
    s4 = a0;                                                    // 0x006dec0c: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dec10: sd $s3, 0x30($sp)
    v0 = v1 & 0x800;                                            // 0x006dec14: andi $v0, $v1, 0x800
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dec18: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dec1c: sd $s1, 0x10($sp)
    if (v0 != 0) goto label_0x6dec3c;                           // 0x006dec20: bnez $v0, 0x6dec3c
    *(uint64_t*)(sp) = s0;                                      // 0x006dec24: sd $s0, 0($sp)
    t1 = -0x801;                                                // 0x006dec28: addiu $t1, $zero, -0x801
    func_006dea28();  // 6dea28                                 // 0x006dec2c: jal 0x6dea28
    t1 = v1 & t1;                                               // 0x006dec30: and $t1, $v1, $t1
    goto label_0x6ded24;                                        // 0x006dec34: b 0x6ded24
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dec38: ld $ra, 0x50($sp)
label_0x6dec3c:
    if (s4 == 0) goto label_0x6ded20;                           // 0x006dec3c: beqz $s4, 0x6ded20
    v0 = 2;                                                     // 0x006dec40: addiu $v0, $zero, 2
    v0 = t0 + 0xb;                                              // 0x006dec44: addiu $v0, $t0, 0xb
    v0 = (t2 < v0) ? 1 : 0;                                     // 0x006dec48: slt $v0, $t2, $v0
    if (v0 != 0) goto label_0x6ded20;                           // 0x006dec4c: bnez $v0, 0x6ded20
    v0 = 1;                                                     // 0x006dec50: addiu $v0, $zero, 1
    v0 = a1 + t2;                                               // 0x006dec54: addu $v0, $a1, $t2
    s0 = t0 + -1;                                               // 0x006dec58: addiu $s0, $t0, -1
    if (s0 < 0) goto label_0x6dec8c;                            // 0x006dec5c: bltz $s0, 0x6dec8c
    s1 = v0 - t0;                                               // 0x006dec60: subu $s1, $v0, $t0
    a2 = t0 + 3;                                                // 0x006dec64: addiu $a2, $t0, 3
label_0x6dec68:
    v0 = a3 + s0;                                               // 0x006dec68: addu $v0, $a3, $s0
    a0 = s1 + s0;                                               // 0x006dec6c: addu $a0, $s1, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006dec70: lbu $v1, 0($v0)
    s0 = s0 + -1;                                               // 0x006dec74: addiu $s0, $s0, -1
    *(uint8_t*)(a0) = v1;                                       // 0x006dec78: sb $v1, 0($a0)
    if (s0 >= 0) goto label_0x6dec68;                           // 0x006dec7c: bgez $s0, 0x6dec68
    /* nop */                                                   // 0x006dec80: nop 
    goto label_0x6dec94;                                        // 0x006dec84: b 0x6dec94
    s1 = a1;                                                    // 0x006dec88: move $s1, $a1
label_0x6dec8c:
    a2 = t0 + 3;                                                // 0x006dec8c: addiu $a2, $t0, 3
    s1 = a1;                                                    // 0x006dec90: move $s1, $a1
label_0x6dec94:
    v1 = 2;                                                     // 0x006dec94: addiu $v1, $zero, 2
    *(uint8_t*)(s1) = 0;                                        // 0x006dec98: sb $zero, 0($s1)
    v0 = t2 - a2;                                               // 0x006dec9c: subu $v0, $t2, $a2
    s1 = s1 + 1;                                                // 0x006deca0: addiu $s1, $s1, 1
    s2 = v0 + -8;                                               // 0x006deca4: addiu $s2, $v0, -8
    *(uint8_t*)(s1) = v1;                                       // 0x006deca8: sb $v1, 0($s1)
    a0 = s4;                                                    // 0x006decac: move $a0, $s4
    s1 = s1 + 1;                                                // 0x006decb0: addiu $s1, $s1, 1
    a2 = s2;                                                    // 0x006decb4: move $a2, $s2
    a1 = s1;                                                    // 0x006decb8: move $a1, $s1
    func_006e0558();  // 6e0558                                 // 0x006decbc: jal 0x6e0558
    s0 = 0;                                                     // 0x006decc0: move $s0, $zero
    if (s2 <= 0) goto label_0x6ded04;                           // 0x006decc4: blez $s2, 0x6ded04
    s3 = s1 + s2;                                               // 0x006decc8: addu $s3, $s1, $s2
    a1 = s1 + s0;                                               // 0x006deccc: addu $a1, $s1, $s0
label_0x6decd0:
    v0 = *(uint8_t*)(a1);                                       // 0x006decd0: lbu $v0, 0($a1)
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6decf0; }          // 0x006decd4: bnezl $v0, 0x6decf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006decd8: addiu $s0, $s0, 1
    a0 = s4;                                                    // 0x006decdc: move $a0, $s4
    a2 = 1;                                                     // 0x006dece0: addiu $a2, $zero, 1
    func_006e0558();  // 6e0558                                 // 0x006dece4: jal 0x6e0558
    s0 = s0 + -1;                                               // 0x006dece8: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006decec: addiu $s0, $s0, 1
label_0x6decf0:
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006decf0: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6decd0;                           // 0x006decf4: bnez $v0, 0x6decd0
    a1 = s1 + s0;                                               // 0x006decf8: addu $a1, $s1, $s0
    goto label_0x6ded08;                                        // 0x006decfc: b 0x6ded08
    s1 = s3;                                                    // 0x006ded00: move $s1, $s3
label_0x6ded04:
    s1 = s3;                                                    // 0x006ded04: move $s1, $s3
label_0x6ded08:
    a1 = 3;                                                     // 0x006ded08: addiu $a1, $zero, 3
    a0 = s1;                                                    // 0x006ded0c: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006ded10: jal 0x107c70
    a2 = 8;                                                     // 0x006ded14: addiu $a2, $zero, 8
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006ded18: sb $zero, 8($s1)
    v0 = 0;                                                     // 0x006ded1c: move $v0, $zero
label_0x6ded20:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ded20: ld $ra, 0x50($sp)
label_0x6ded24:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ded24: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ded28: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ded2c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ded30: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ded34: ld $s0, 0($sp)
    return;                                                     // 0x006ded38: jr $ra
    sp = sp + 0x60;                                             // 0x006ded3c: addiu $sp, $sp, 0x60
}