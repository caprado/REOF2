void func_006ded40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ded40: addiu $sp, $sp, -0x10
    v1 = t1;                                                    // 0x006ded44: move $v1, $t1
    v0 = v1 & 0x800;                                            // 0x006ded48: andi $v0, $v1, 0x800
    if (v0 != 0) goto label_0x6ded68;                           // 0x006ded4c: bnez $v0, 0x6ded68
    *(uint64_t*)(sp) = ra;                                      // 0x006ded50: sd $ra, 0($sp)
    t1 = -0x801;                                                // 0x006ded54: addiu $t1, $zero, -0x801
    func_006deb40();  // 6deb40                                 // 0x006ded58: jal 0x6deb40
    t1 = v1 & t1;                                               // 0x006ded5c: and $t1, $v1, $t1
    goto label_0x6dee4c;                                        // 0x006ded60: b 0x6dee4c
    ra = *(int64_t*)(sp);                                       // 0x006ded64: ld $ra, 0($sp)
label_0x6ded68:
    v0 = (a3 < t0) ? 1 : 0;                                     // 0x006ded68: slt $v0, $a3, $t0
    if (v0 == 0) goto label_0x6dee44;                           // 0x006ded6c: beqz $v0, 0x6dee44
    v0 = (a3 < 0xa) ? 1 : 0;                                    // 0x006ded70: slti $v0, $a3, 0xa
    if (v0 != 0) goto label_0x6dee48;                           // 0x006ded74: bnez $v0, 0x6dee48
    v0 = 2;                                                     // 0x006ded78: addiu $v0, $zero, 2
    t0 = a2;                                                    // 0x006ded7c: move $t0, $a2
    v1 = 2;                                                     // 0x006ded80: addiu $v1, $zero, 2
    v0 = *(uint8_t*)(t0);                                       // 0x006ded84: lbu $v0, 0($t0)
    if (v0 != v1) goto label_0x6dee44;                          // 0x006ded88: bne $v0, $v1, 0x6dee44
    t2 = t0 + a3;                                               // 0x006ded8c: addu $t2, $t0, $a3
    t1 = 1;                                                     // 0x006ded90: addiu $t1, $zero, 1
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006ded94: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6dedcc;                           // 0x006ded98: beqz $v0, 0x6dedcc
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006ded9c: slti $v0, $t1, 9
    v0 = *(uint8_t*)((t0) + 1);                                 // 0x006deda0: lbu $v0, 1($t0)
    if (v0 == 0) goto label_0x6dedcc;                           // 0x006deda4: beqz $v0, 0x6dedcc
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006deda8: slti $v0, $t1, 9
    t1 = t1 + 1;                                                // 0x006dedac: addiu $t1, $t1, 1
label_0x6dedb0:
    v0 = (t1 < a3) ? 1 : 0;                                     // 0x006dedb0: slt $v0, $t1, $a3
    if (v0 == 0) goto label_0x6dedc8;                           // 0x006dedb4: beqz $v0, 0x6dedc8
    v0 = a2 + t1;                                               // 0x006dedb8: addu $v0, $a2, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006dedbc: lbu $v1, 0($v0)
    if (v1 != 0) { t1 = t1 + 1; goto label_0x6dedb0; }          // 0x006dedc0: bnezl $v1, 0x6dedb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dedc4: addiu $t1, $t1, 1
label_0x6dedc8:
    v0 = (t1 < 9) ? 1 : 0;                                      // 0x006dedc8: slti $v0, $t1, 9
label_0x6dedcc:
    if (v0 != 0) goto label_0x6dee48;                           // 0x006dedcc: bnez $v0, 0x6dee48
    v0 = 2;                                                     // 0x006dedd0: addiu $v0, $zero, 2
    if (t1 == a3) goto label_0x6dee48;                          // 0x006dedd4: beq $t1, $a3, 0x6dee48
    a3 = t1 + -8;                                               // 0x006dedd8: addiu $a3, $t1, -8
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x006deddc: slt $v0, $a3, $t1
    if (v0 == 0) goto label_0x6dee08;                           // 0x006dede0: beqz $v0, 0x6dee08
    t0 = 3;                                                     // 0x006dede4: addiu $t0, $zero, 3
    v0 = a2 + a3;                                               // 0x006dede8: addu $v0, $a2, $a3
    /* nop */                                                   // 0x006dedec: nop 
label_0x6dedf0:
    v1 = *(uint8_t*)(v0);                                       // 0x006dedf0: lbu $v1, 0($v0)
    if (v1 != t0) goto label_0x6dee44;                          // 0x006dedf4: bne $v1, $t0, 0x6dee44
    a3 = a3 + 1;                                                // 0x006dedf8: addiu $a3, $a3, 1
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x006dedfc: slt $v0, $a3, $t1
    if (v0 != 0) goto label_0x6dedf0;                           // 0x006dee00: bnez $v0, 0x6dedf0
    v0 = a2 + a3;                                               // 0x006dee04: addu $v0, $a2, $a3
label_0x6dee08:
    v0 = t1 + 1;                                                // 0x006dee08: addiu $v0, $t1, 1
    t0 = a2 + v0;                                               // 0x006dee0c: addu $t0, $a2, $v0
    v1 = t2 - t0;                                               // 0x006dee10: subu $v1, $t2, $t0
    if (t0 == t2) goto label_0x6dee3c;                          // 0x006dee14: beq $t0, $t2, 0x6dee3c
    *(uint32_t*)(a1) = v1;                                      // 0x006dee18: sw $v1, 0($a1)
    /* nop */                                                   // 0x006dee1c: nop 
label_0x6dee20:
    v0 = *(uint8_t*)(t0);                                       // 0x006dee20: lbu $v0, 0($t0)
    t0 = t0 + 1;                                                // 0x006dee24: addiu $t0, $t0, 1
    *(uint8_t*)(a0) = v0;                                       // 0x006dee28: sb $v0, 0($a0)
    a0 = a0 + 1;                                                // 0x006dee2c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006dee30: nop 
    if (t0 != t2) goto label_0x6dee20;                          // 0x006dee34: bne $t0, $t2, 0x6dee20
    /* nop */                                                   // 0x006dee38: nop 
label_0x6dee3c:
    goto label_0x6dee48;                                        // 0x006dee3c: b 0x6dee48
    v0 = 0;                                                     // 0x006dee40: move $v0, $zero
label_0x6dee44:
    v0 = 2;                                                     // 0x006dee44: addiu $v0, $zero, 2
label_0x6dee48:
    ra = *(int64_t*)(sp);                                       // 0x006dee48: ld $ra, 0($sp)
label_0x6dee4c:
    return;                                                     // 0x006dee4c: jr $ra
    sp = sp + 0x10;                                             // 0x006dee50: addiu $sp, $sp, 0x10
}