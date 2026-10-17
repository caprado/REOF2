void func_006dda28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dda28: addiu $sp, $sp, -0x60
    v1 = t1;                                                    // 0x006dda2c: move $v1, $t1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dda30: sd $s4, 0x40($sp)
    t2 = a2;                                                    // 0x006dda34: move $t2, $a2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dda38: sd $ra, 0x50($sp)
    s4 = a0;                                                    // 0x006dda3c: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dda40: sd $s3, 0x30($sp)
    v0 = v1 & 0x800;                                            // 0x006dda44: andi $v0, $v1, 0x800
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dda48: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dda4c: sd $s1, 0x10($sp)
    if (v0 != 0) goto label_0x6dda6c;                           // 0x006dda50: bnez $v0, 0x6dda6c
    *(uint64_t*)(sp) = s0;                                      // 0x006dda54: sd $s0, 0($sp)
    t1 = -0x801;                                                // 0x006dda58: addiu $t1, $zero, -0x801
    func_006dd858();  // 6dd858                                 // 0x006dda5c: jal 0x6dd858
    t1 = v1 & t1;                                               // 0x006dda60: and $t1, $v1, $t1
    goto label_0x6ddb54;                                        // 0x006dda64: b 0x6ddb54
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dda68: ld $ra, 0x50($sp)
label_0x6dda6c:
    if (s4 == 0) goto label_0x6ddb50;                           // 0x006dda6c: beqz $s4, 0x6ddb50
    v0 = 2;                                                     // 0x006dda70: addiu $v0, $zero, 2
    v0 = t0 + 0xb;                                              // 0x006dda74: addiu $v0, $t0, 0xb
    v0 = (t2 < v0) ? 1 : 0;                                     // 0x006dda78: slt $v0, $t2, $v0
    if (v0 != 0) goto label_0x6ddb50;                           // 0x006dda7c: bnez $v0, 0x6ddb50
    v0 = 1;                                                     // 0x006dda80: addiu $v0, $zero, 1
    v0 = a1 + t2;                                               // 0x006dda84: addu $v0, $a1, $t2
    s0 = t0 + -1;                                               // 0x006dda88: addiu $s0, $t0, -1
    if (s0 < 0) goto label_0x6ddabc;                            // 0x006dda8c: bltz $s0, 0x6ddabc
    s1 = v0 - t0;                                               // 0x006dda90: subu $s1, $v0, $t0
    a2 = t0 + 3;                                                // 0x006dda94: addiu $a2, $t0, 3
label_0x6dda98:
    v0 = a3 + s0;                                               // 0x006dda98: addu $v0, $a3, $s0
    a0 = s1 + s0;                                               // 0x006dda9c: addu $a0, $s1, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006ddaa0: lbu $v1, 0($v0)
    s0 = s0 + -1;                                               // 0x006ddaa4: addiu $s0, $s0, -1
    *(uint8_t*)(a0) = v1;                                       // 0x006ddaa8: sb $v1, 0($a0)
    if (s0 >= 0) goto label_0x6dda98;                           // 0x006ddaac: bgez $s0, 0x6dda98
    /* nop */                                                   // 0x006ddab0: nop 
    goto label_0x6ddac4;                                        // 0x006ddab4: b 0x6ddac4
    s1 = a1;                                                    // 0x006ddab8: move $s1, $a1
label_0x6ddabc:
    a2 = t0 + 3;                                                // 0x006ddabc: addiu $a2, $t0, 3
    s1 = a1;                                                    // 0x006ddac0: move $s1, $a1
label_0x6ddac4:
    v1 = 2;                                                     // 0x006ddac4: addiu $v1, $zero, 2
    *(uint8_t*)(s1) = 0;                                        // 0x006ddac8: sb $zero, 0($s1)
    v0 = t2 - a2;                                               // 0x006ddacc: subu $v0, $t2, $a2
    s1 = s1 + 1;                                                // 0x006ddad0: addiu $s1, $s1, 1
    s2 = v0 + -8;                                               // 0x006ddad4: addiu $s2, $v0, -8
    *(uint8_t*)(s1) = v1;                                       // 0x006ddad8: sb $v1, 0($s1)
    a0 = s4;                                                    // 0x006ddadc: move $a0, $s4
    s1 = s1 + 1;                                                // 0x006ddae0: addiu $s1, $s1, 1
    a2 = s2;                                                    // 0x006ddae4: move $a2, $s2
    a1 = s1;                                                    // 0x006ddae8: move $a1, $s1
    func_006df388();  // 6df388                                 // 0x006ddaec: jal 0x6df388
    s0 = 0;                                                     // 0x006ddaf0: move $s0, $zero
    if (s2 <= 0) goto label_0x6ddb34;                           // 0x006ddaf4: blez $s2, 0x6ddb34
    s3 = s1 + s2;                                               // 0x006ddaf8: addu $s3, $s1, $s2
    a1 = s1 + s0;                                               // 0x006ddafc: addu $a1, $s1, $s0
label_0x6ddb00:
    v0 = *(uint8_t*)(a1);                                       // 0x006ddb00: lbu $v0, 0($a1)
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6ddb20; }          // 0x006ddb04: bnezl $v0, 0x6ddb20
    /* (delay slot executed only when the branch above is taken) */  // 0x006ddb08: addiu $s0, $s0, 1
    a0 = s4;                                                    // 0x006ddb0c: move $a0, $s4
    a2 = 1;                                                     // 0x006ddb10: addiu $a2, $zero, 1
    func_006df388();  // 6df388                                 // 0x006ddb14: jal 0x6df388
    s0 = s0 + -1;                                               // 0x006ddb18: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006ddb1c: addiu $s0, $s0, 1
label_0x6ddb20:
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006ddb20: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6ddb00;                           // 0x006ddb24: bnez $v0, 0x6ddb00
    a1 = s1 + s0;                                               // 0x006ddb28: addu $a1, $s1, $s0
    goto label_0x6ddb38;                                        // 0x006ddb2c: b 0x6ddb38
    s1 = s3;                                                    // 0x006ddb30: move $s1, $s3
label_0x6ddb34:
    s1 = s3;                                                    // 0x006ddb34: move $s1, $s3
label_0x6ddb38:
    a1 = 3;                                                     // 0x006ddb38: addiu $a1, $zero, 3
    a0 = s1;                                                    // 0x006ddb3c: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006ddb40: jal 0x107c70
    a2 = 8;                                                     // 0x006ddb44: addiu $a2, $zero, 8
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006ddb48: sb $zero, 8($s1)
    v0 = 0;                                                     // 0x006ddb4c: move $v0, $zero
label_0x6ddb50:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ddb50: ld $ra, 0x50($sp)
label_0x6ddb54:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ddb54: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ddb58: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ddb5c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ddb60: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ddb64: ld $s0, 0($sp)
    return;                                                     // 0x006ddb68: jr $ra
    sp = sp + 0x60;                                             // 0x006ddb6c: addiu $sp, $sp, 0x60
}