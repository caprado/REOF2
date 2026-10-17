void func_0057dca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0057dca0: addiu $sp, $sp, -0x70
    t0 = 0x5e << 16;                                            // 0x0057dca4: lui $t0, 0x5e
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0057dca8: sd $ra, 0x40($sp)
    t3 = 0;                                                     // 0x0057dcac: move $t3, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057dcb0: sq $s3, 0x30($sp)
    t0 = 0x005e2960;  // t0 + 0x2960                            // 0x0057dcb4: addiu $t0, $t0, 0x2960
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057dcb8: sq $s2, 0x20($sp)
    a3 = 0x3e;                                                  // 0x0057dcbc: addiu $a3, $zero, 0x3e
    s2 = a1;                                                    // 0x0057dcc0: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057dcc4: sq $s1, 0x10($sp)
    a1 = 0x5e << 16;                                            // 0x0057dcc8: lui $a1, 0x5e
    *(vec128_t*)(sp) = s0;                                      // 0x0057dccc: sq $s0, 0($sp)
    goto label_0x57dd38;                                        // 0x0057dcd0: b 0x57dd38
    a1 = 0x005e2a60;  // a1 + 0x2a60                            // 0x0057dcd4: addiu $a1, $a1, 0x2a60
label_0x57dcd8:
    v0 = a0 + t2;                                               // 0x0057dcd8: addu $v0, $a0, $t2
    t1 = *(uint8_t*)(v0);                                       // 0x0057dcdc: lbu $t1, 0($v0)
    if (t1 == 0) goto label_0x57dd4c;                           // 0x0057dce0: beqz $t1, 0x57dd4c
    v1 = t3 & 0xffff;                                           // 0x0057dce4: andi $v1, $t3, 0xffff
    v0 = t0 + t1;                                               // 0x0057dce8: addu $v0, $t0, $t1
    v0 = *(uint8_t*)(v0);                                       // 0x0057dcec: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x0057dcf0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57dd1c;                           // 0x0057dcf4: beqz $v0, 0x57dd1c
    v1 = t2 + sp;                                               // 0x0057dcf8: addu $v1, $t2, $sp
    v0 = t3 + 1;                                                // 0x0057dcfc: addiu $v0, $t3, 1
    t3 = v0 & 0xffff;                                           // 0x0057dd00: andi $t3, $v0, 0xffff
    *(uint8_t*)((v1) + 0x50) = t1;                              // 0x0057dd04: sb $t1, 0x50($v1)
    v1 = a0 + t3;                                               // 0x0057dd08: addu $v1, $a0, $t3
    v0 = t3 + sp;                                               // 0x0057dd0c: addu $v0, $t3, $sp
    v1 = *(uint8_t*)(v1);                                       // 0x0057dd10: lbu $v1, 0($v1)
    goto label_0x57dd30;                                        // 0x0057dd14: b 0x57dd30
    *(uint8_t*)((v0) + 0x50) = v1;                              // 0x0057dd18: sb $v1, 0x50($v0)
label_0x57dd1c:
    if (t1 == a3) goto label_0x57dd48;                          // 0x0057dd1c: beq $t1, $a3, 0x57dd48
    v1 = a1 + t1;                                               // 0x0057dd20: addu $v1, $a1, $t1
    v0 = t2 + sp;                                               // 0x0057dd24: addu $v0, $t2, $sp
    v1 = *(uint8_t*)(v1);                                       // 0x0057dd28: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 0x50) = v1;                              // 0x0057dd2c: sb $v1, 0x50($v0)
label_0x57dd30:
    v0 = t3 + 1;                                                // 0x0057dd30: addiu $v0, $t3, 1
    t3 = v0 & 0xffff;                                           // 0x0057dd34: andi $t3, $v0, 0xffff
label_0x57dd38:
    v0 = t3 & 0xffff;                                           // 0x0057dd38: andi $v0, $t3, 0xffff
    v0 = (v0 < 0x1e) ? 1 : 0;                                   // 0x0057dd3c: slti $v0, $v0, 0x1e
    if (v0 != 0) goto label_0x57dcd8;                           // 0x0057dd40: bnez $v0, 0x57dcd8
    t2 = t3 & 0xffff;                                           // 0x0057dd44: andi $t2, $t3, 0xffff
label_0x57dd48:
    v1 = t3 & 0xffff;                                           // 0x0057dd48: andi $v1, $t3, 0xffff
label_0x57dd4c:
    v0 = (unsigned)a2 >> 3;                                     // 0x0057dd4c: srl $v0, $a2, 3
    v1 = v1 + sp;                                               // 0x0057dd50: addu $v1, $v1, $sp
    s1 = v0 & 0xffff;                                           // 0x0057dd54: andi $s1, $v0, 0xffff
    *(uint8_t*)((v1) + 0x50) = 0;                               // 0x0057dd58: sb $zero, 0x50($v1)
    goto label_0x57dd9c;                                        // 0x0057dd5c: b 0x57dd9c
    s0 = 0;                                                     // 0x0057dd60: move $s0, $zero
label_0x57dd64:
    a0 = sp + 0x50;                                             // 0x0057dd64: addiu $a0, $sp, 0x50
    s3 = v0 << 3;                                               // 0x0057dd68: sll $s3, $v0, 3
    v1 = s2 + s3;                                               // 0x0057dd6c: addu $v1, $s2, $s3
    v0 = *(uint8_t*)((v1) + 4);                                 // 0x0057dd70: lbu $v0, 4($v1)
    a1 = *(int32_t*)(v1);                                       // 0x0057dd74: lw $a1, 0($v1)
    func_0010b0e8();  // 10b0e8                                 // 0x0057dd78: jal 0x10b0e8
    a2 = v0 + -1;                                               // 0x0057dd7c: addiu $a2, $v0, -1
    if (v0 != 0) goto label_0x57dd94;                           // 0x0057dd80: bnez $v0, 0x57dd94
    /* nop */                                                   // 0x0057dd84: nop 
    v0 = s3 + s2;                                               // 0x0057dd88: addu $v0, $s3, $s2
    goto label_0x57ddb0;                                        // 0x0057dd8c: b 0x57ddb0
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x0057dd90: lbu $v0, 5($v0)
label_0x57dd94:
    v0 = s0 + 1;                                                // 0x0057dd94: addiu $v0, $s0, 1
    s0 = v0 & 0xffff;                                           // 0x0057dd98: andi $s0, $v0, 0xffff
label_0x57dd9c:
    v0 = s0 & 0xffff;                                           // 0x0057dd9c: andi $v0, $s0, 0xffff
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x0057dda0: slt $v0, $v0, $s1
    if (v0 != 0) goto label_0x57dd64;                           // 0x0057dda4: bnez $v0, 0x57dd64
    v0 = s0 & 0xffff;                                           // 0x0057dda8: andi $v0, $s0, 0xffff
    v0 = 0;                                                     // 0x0057ddac: move $v0, $zero
label_0x57ddb0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057ddb0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0057ddb4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057ddb8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057ddbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057ddc0: lq $s0, 0($sp)
    return;                                                     // 0x0057ddc4: jr $ra
    sp = sp + 0x70;                                             // 0x0057ddc8: addiu $sp, $sp, 0x70
}