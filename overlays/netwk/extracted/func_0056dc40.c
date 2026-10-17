void func_0056dc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056dc40: addiu $sp, $sp, -0x10
    at = 5 << 16;                                               // 0x0056dc44: lui $at, 5
    *(uint64_t*)(sp) = ra;                                      // 0x0056dc48: sd $ra, 0($sp)
    a3 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056dc4c: lw $a3, -0x5d98($gp)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056dc50: lw $v1, -0x5d90($gp)
    at = a3 + at;                                               // 0x0056dc54: addu $at, $a3, $at
    t2 = *(uint16_t*)((at) + -0x75c);                           // 0x0056dc58: lhu $t2, -0x75c($at)
    t1 = v1 + 2;                                                // 0x0056dc5c: addiu $t1, $v1, 2
    a1 = t2 & 4;                                                // 0x0056dc60: andi $a1, $t2, 4
    if (a1 != 0) goto label_0x56dcc4;                           // 0x0056dc64: bnez $a1, 0x56dcc4
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0056dc68: lbu $v1, 2($v1)
    a1 = t2 & 1;                                                // 0x0056dc6c: andi $a1, $t2, 1
    if (a1 != 0) goto label_0x56dcc4;                           // 0x0056dc70: bnez $a1, 0x56dcc4
    at = 5 << 16;                                               // 0x0056dc74: lui $at, 5
    at = a3 + at;                                               // 0x0056dc78: addu $at, $a3, $at
    t0 = *(uint8_t*)((at) + -0x758);                            // 0x0056dc7c: lbu $t0, -0x758($at)
    if (t0 == 0) goto label_0x56dca8;                           // 0x0056dc80: beqz $t0, 0x56dca8
    /* nop */                                                   // 0x0056dc84: nop 
    at = 5 << 16;                                               // 0x0056dc88: lui $at, 5
    at = a3 + at;                                               // 0x0056dc8c: addu $at, $a3, $at
    a2 = *(uint8_t*)((at) + -0x757);                            // 0x0056dc90: lbu $a2, -0x757($at)
    a1 = (a2 < 8) ? 1 : 0;                                      // 0x0056dc94: slti $a1, $a2, 8
    if (a1 != 0) goto label_0x56dca8;                           // 0x0056dc98: bnez $a1, 0x56dca8
    at = (a2 < 0x10) ? 1 : 0;                                   // 0x0056dc9c: slti $at, $a2, 0x10
    if (at != 0) goto label_0x56dcc4;                           // 0x0056dca0: bnez $at, 0x56dcc4
    /* nop */                                                   // 0x0056dca4: nop 
label_0x56dca8:
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0056dca8: lw $a2, -0x5ddc($gp)
    a1 = 0x50;                                                  // 0x0056dcac: addiu $a1, $zero, 0x50
    a2 = *(uint8_t*)((a2) + 0x660);                             // 0x0056dcb0: lbu $a2, 0x660($a2)
    if (a2 == a1) goto label_0x56dcc4;                          // 0x0056dcb4: beq $a2, $a1, 0x56dcc4
    a1 = 0x52;                                                  // 0x0056dcb8: addiu $a1, $zero, 0x52
    if (a2 != a1) goto label_0x56dcd4;                          // 0x0056dcbc: bne $a2, $a1, 0x56dcd4
    /* nop */                                                   // 0x0056dcc0: nop 
label_0x56dcc4:
    a1 = *(uint8_t*)(t1);                                       // 0x0056dcc4: lbu $a1, 0($t1)
    a1 = a1 + -1;                                               // 0x0056dcc8: addiu $a1, $a1, -1
    goto label_0x56dd2c;                                        // 0x0056dccc: b 0x56dd2c
    *(uint8_t*)(t1) = a1;                                       // 0x0056dcd0: sb $a1, 0($t1)
label_0x56dcd4:
    a1 = t2 & 8;                                                // 0x0056dcd4: andi $a1, $t2, 8
    if (a1 != 0) goto label_0x56dd20;                           // 0x0056dcd8: bnez $a1, 0x56dd20
    a1 = t2 & 2;                                                // 0x0056dcdc: andi $a1, $t2, 2
    if (a1 != 0) goto label_0x56dd20;                           // 0x0056dce0: bnez $a1, 0x56dd20
    /* nop */                                                   // 0x0056dce4: nop 
    if (t0 == 0) goto label_0x56dd10;                           // 0x0056dce8: beqz $t0, 0x56dd10
    a1 = 0x4f;                                                  // 0x0056dcec: addiu $a1, $zero, 0x4f
    at = 5 << 16;                                               // 0x0056dcf0: lui $at, 5
    at = a3 + at;                                               // 0x0056dcf4: addu $at, $a3, $at
    a1 = *(uint8_t*)((at) + -0x757);                            // 0x0056dcf8: lbu $a1, -0x757($at)
    if (a1 <= 0) goto label_0x56dd0c;                           // 0x0056dcfc: blez $a1, 0x56dd0c
    at = (a1 < 8) ? 1 : 0;                                      // 0x0056dd00: slti $at, $a1, 8
    if (at != 0) goto label_0x56dd20;                           // 0x0056dd04: bnez $at, 0x56dd20
    /* nop */                                                   // 0x0056dd08: nop 
label_0x56dd0c:
    a1 = 0x4f;                                                  // 0x0056dd0c: addiu $a1, $zero, 0x4f
label_0x56dd10:
    if (a2 == a1) goto label_0x56dd20;                          // 0x0056dd10: beq $a2, $a1, 0x56dd20
    a1 = 0x51;                                                  // 0x0056dd14: addiu $a1, $zero, 0x51
    if (a2 != a1) goto label_0x56dd2c;                          // 0x0056dd18: bne $a2, $a1, 0x56dd2c
    /* nop */                                                   // 0x0056dd1c: nop 
label_0x56dd20:
    a1 = *(uint8_t*)(t1);                                       // 0x0056dd20: lbu $a1, 0($t1)
    a1 = a1 + 1;                                                // 0x0056dd24: addiu $a1, $a1, 1
    *(uint8_t*)(t1) = a1;                                       // 0x0056dd28: sb $a1, 0($t1)
label_0x56dd2c:
    a1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056dd2c: lw $a1, -0x5d90($gp)
    a2 = *(uint8_t*)((a1) + 2);                                 // 0x0056dd30: lbu $a2, 2($a1)
    if (a2 > 0) goto label_0x56dd48;                            // 0x0056dd34: bgtz $a2, 0x56dd48
    a3 = a1 + 2;                                                // 0x0056dd38: addiu $a3, $a1, 2
    a0 = 1;                                                     // 0x0056dd3c: addiu $a0, $zero, 1
    goto label_0x56dd5c;                                        // 0x0056dd40: b 0x56dd5c
    *(uint8_t*)(a3) = a0;                                       // 0x0056dd44: sb $a0, 0($a3)
label_0x56dd48:
    a1 = a0 & 0xff;                                             // 0x0056dd48: andi $a1, $a0, 0xff
    at = (a1 < a2) ? 1 : 0;                                     // 0x0056dd4c: slt $at, $a1, $a2
    if (at == 0) goto label_0x56dd5c;                           // 0x0056dd50: beqz $at, 0x56dd5c
    /* nop */                                                   // 0x0056dd54: nop 
    *(uint8_t*)(a3) = a0;                                       // 0x0056dd58: sb $a0, 0($a3)
label_0x56dd5c:
    a0 = v1 & 0xff;                                             // 0x0056dd5c: andi $a0, $v1, 0xff
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056dd60: lw $v1, -0x5d90($gp)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0056dd64: lbu $v1, 2($v1)
    if (a0 == v1) goto label_0x56dd78;                          // 0x0056dd68: beq $a0, $v1, 0x56dd78
    /* nop */                                                   // 0x0056dd6c: nop 
    func_0058d380();  // 58d380                                 // 0x0056dd70: jal 0x58d380
    /* nop */                                                   // 0x0056dd74: nop 
label_0x56dd78:
    ra = *(int64_t*)(sp);                                       // 0x0056dd78: ld $ra, 0($sp)
    return;                                                     // 0x0056dd7c: jr $ra
    sp = sp + 0x10;                                             // 0x0056dd80: addiu $sp, $sp, 0x10
}