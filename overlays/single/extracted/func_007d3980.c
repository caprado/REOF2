void func_007d3980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3980: addiu $sp, $sp, -0x20
    if (a0 != 0) goto label_0x7d3b28;                           // 0x007d3984: bnez $a0, 0x7d3b28
    *(uint64_t*)(sp) = ra;                                      // 0x007d3988: sd $ra, 0($sp)
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d398c: slti $at, $a0, 4
    if (at == 0) goto label_0x7d3b28;                           // 0x007d3990: beqz $at, 0x7d3b28
    /* nop */                                                   // 0x007d3994: nop 
    if (a2 != 0) goto label_0x7d3a10;                           // 0x007d3998: bnez $a2, 0x7d3a10
    at = 0x80 << 16;                                            // 0x007d399c: lui $at, 0x80
    a1 = a0 << 4;                                               // 0x007d39a0: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x007d39a4: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x007d39a8: addu $a1, $a1, $a0
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d39ac: addiu $v1, $v1, -0x40ee
    a1 = a1 << 8;                                               // 0x007d39b0: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d39b4: addu $v1, $v1, $a1
    a1 = *(uint16_t*)(v1);                                      // 0x007d39b8: lhu $a1, 0($v1)
    at = (a1 < 0x80) ? 1 : 0;                                   // 0x007d39bc: slti $at, $a1, 0x80
    if (at == 0) goto label_0x7d3b28;                           // 0x007d39c0: beqz $at, 0x7d3b28
    at = 0x49 << 16;                                            // 0x007d39c4: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d39c8: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d3b28;                          // 0x007d39cc: bne $a0, $v1, 0x7d3b28
    a3 = 4;                                                     // 0x007d39d0: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x16) = a1;                              // 0x007d39d4: sb $a1, 0x16($sp)
    v0 = 8;                                                     // 0x007d39d8: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x10) = a3;                              // 0x007d39dc: sb $a3, 0x10($sp)
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d39e0: sb $v0, 0x11($sp)
    a0 = 7;                                                     // 0x007d39e4: addiu $a0, $zero, 7
    *(uint8_t*)((sp) + 0x12) = v1;                              // 0x007d39e8: sb $v1, 0x12($sp)
    a1 = sp + 0x10;                                             // 0x007d39ec: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x15) = v1;                              // 0x007d39f0: sb $v1, 0x15($sp)
    a2 = 0;                                                     // 0x007d39f4: move $a2, $zero
    *(uint8_t*)((sp) + 0x13) = a3;                              // 0x007d39f8: sb $a3, 0x13($sp)
    *(uint8_t*)((sp) + 0x14) = 0;                               // 0x007d39fc: sb $zero, 0x14($sp)
    func_007d2940();  // 7d2940                                 // 0x007d3a00: jal 0x7d2940
    *(uint8_t*)((sp) + 0x17) = 0;                               // 0x007d3a04: sb $zero, 0x17($sp)
    goto label_0x7d3b2c;                                        // 0x007d3a08: b 0x7d3b2c
    ra = *(int64_t*)(sp);                                       // 0x007d3a0c: ld $ra, 0($sp)
label_0x7d3a10:
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d3a10: lb $v1, 0x54c5($at)
    if (v1 == 0) goto label_0x7d3b28;                           // 0x007d3a14: beqz $v1, 0x7d3b28
    a2 = 0x7f << 16;                                            // 0x007d3a18: lui $a2, 0x7f
    a3 = a1 << 2;                                               // 0x007d3a1c: sll $a3, $a1, 2
    a2 = 0x007f2de0;  // a2 + 0x2de0                            // 0x007d3a20: addiu $a2, $a2, 0x2de0
    t0 = 0;                                                     // 0x007d3a24: move $t0, $zero
    t1 = a2 + a3;                                               // 0x007d3a28: addu $t1, $a2, $a3
    v1 = a0 & 0xff;                                             // 0x007d3a2c: andi $v1, $a0, 0xff
    goto label_0x7d3a4c;                                        // 0x007d3a30: b 0x7d3a4c
    a3 = t1;                                                    // 0x007d3a34: move $a3, $t1
label_0x7d3a38:
    a2 = *(uint8_t*)(a3);                                       // 0x007d3a38: lbu $a2, 0($a3)
    if (a2 == v1) goto label_0x7d3b28;                          // 0x007d3a3c: beq $a2, $v1, 0x7d3b28
    /* nop */                                                   // 0x007d3a40: nop 
    t0 = t0 + 1;                                                // 0x007d3a44: addiu $t0, $t0, 1
    a3 = a3 + 1;                                                // 0x007d3a48: addiu $a3, $a3, 1
label_0x7d3a4c:
    a2 = (t0 < 4) ? 1 : 0;                                      // 0x007d3a4c: slti $a2, $t0, 4
    if (a2 != 0) goto label_0x7d3a38;                           // 0x007d3a50: bnez $a2, 0x7d3a38
    /* nop */                                                   // 0x007d3a54: nop 
    t0 = 0;                                                     // 0x007d3a58: move $t0, $zero
    goto label_0x7d3a80;                                        // 0x007d3a5c: b 0x7d3a80
    a3 = 0xff;                                                  // 0x007d3a60: addiu $a3, $zero, 0xff
label_0x7d3a64:
    a2 = *(uint8_t*)(t1);                                       // 0x007d3a64: lbu $a2, 0($t1)
    if (a2 != a3) goto label_0x7d3a78;                          // 0x007d3a68: bne $a2, $a3, 0x7d3a78
    /* nop */                                                   // 0x007d3a6c: nop 
    goto label_0x7d3a8c;                                        // 0x007d3a70: b 0x7d3a8c
    *(uint8_t*)(t1) = a0;                                       // 0x007d3a74: sb $a0, 0($t1)
label_0x7d3a78:
    t0 = t0 + 1;                                                // 0x007d3a78: addiu $t0, $t0, 1
    t1 = t1 + 1;                                                // 0x007d3a7c: addiu $t1, $t1, 1
label_0x7d3a80:
    a2 = (t0 < 4) ? 1 : 0;                                      // 0x007d3a80: slti $a2, $t0, 4
    if (a2 != 0) goto label_0x7d3a64;                           // 0x007d3a84: bnez $a2, 0x7d3a64
    /* nop */                                                   // 0x007d3a88: nop 
label_0x7d3a8c:
    t0 = 0x7f << 16;                                            // 0x007d3a8c: lui $t0, 0x7f
    t1 = 0;                                                     // 0x007d3a90: move $t1, $zero
    t0 = 0x007f2de0;  // t0 + 0x2de0                            // 0x007d3a94: addiu $t0, $t0, 0x2de0
    a3 = t0;                                                    // 0x007d3a98: move $a3, $t0
    a2 = 0xff;                                                  // 0x007d3a9c: addiu $a2, $zero, 0xff
label_0x7d3aa0:
    if (t1 >= 0) goto label_0x7d3ab0;                           // 0x007d3aa0: bgez $t1, 0x7d3ab0
    t2 = t1 >> 2;                                               // 0x007d3aa4: sra $t2, $t1, 2
    a0 = t1 + 3;                                                // 0x007d3aa8: addiu $a0, $t1, 3
    t2 = a0 >> 2;                                               // 0x007d3aac: sra $t2, $a0, 2
label_0x7d3ab0:
    if (t2 == a1) goto label_0x7d3b18;                          // 0x007d3ab0: beq $t2, $a1, 0x7d3b18
    /* nop */                                                   // 0x007d3ab4: nop 
    a0 = *(uint8_t*)(t0);                                       // 0x007d3ab8: lbu $a0, 0($t0)
    if (a0 != v1) goto label_0x7d3b18;                          // 0x007d3abc: bne $a0, $v1, 0x7d3b18
    a0 = t2 << 2;                                               // 0x007d3ac0: sll $a0, $t2, 2
    t3 = 0;                                                     // 0x007d3ac4: move $t3, $zero
    goto label_0x7d3ae4;                                        // 0x007d3ac8: b 0x7d3ae4
    t2 = a3 + a0;                                               // 0x007d3acc: addu $t2, $a3, $a0
label_0x7d3ad0:
    a0 = *(uint8_t*)(t2);                                       // 0x007d3ad0: lbu $a0, 0($t2)
    if (a0 == v1) goto label_0x7d3b0c;                          // 0x007d3ad4: beq $a0, $v1, 0x7d3b0c
    a0 = (t3 < 3) ? 1 : 0;                                      // 0x007d3ad8: slti $a0, $t3, 3
    t3 = t3 + 1;                                                // 0x007d3adc: addiu $t3, $t3, 1
    t2 = t2 + 1;                                                // 0x007d3ae0: addiu $t2, $t2, 1
label_0x7d3ae4:
    a0 = (t3 < 4) ? 1 : 0;                                      // 0x007d3ae4: slti $a0, $t3, 4
    if (a0 != 0) goto label_0x7d3ad0;                           // 0x007d3ae8: bnez $a0, 0x7d3ad0
    /* nop */                                                   // 0x007d3aec: nop 
    goto label_0x7d3b08;                                        // 0x007d3af0: b 0x7d3b08
    /* nop */                                                   // 0x007d3af4: nop 
label_0x7d3af8:
    a0 = *(uint8_t*)((t2) + 1);                                 // 0x007d3af8: lbu $a0, 1($t2)
    t3 = t3 + 1;                                                // 0x007d3afc: addiu $t3, $t3, 1
    *(uint8_t*)(t2) = a0;                                       // 0x007d3b00: sb $a0, 0($t2)
    t2 = t2 + 1;                                                // 0x007d3b04: addiu $t2, $t2, 1
label_0x7d3b08:
    a0 = (t3 < 3) ? 1 : 0;                                      // 0x007d3b08: slti $a0, $t3, 3
label_0x7d3b0c:
    if (a0 != 0) goto label_0x7d3af8;                           // 0x007d3b0c: bnez $a0, 0x7d3af8
    /* nop */                                                   // 0x007d3b10: nop 
    *(uint8_t*)(t2) = a2;                                       // 0x007d3b14: sb $a2, 0($t2)
label_0x7d3b18:
    t1 = t1 + 1;                                                // 0x007d3b18: addiu $t1, $t1, 1
    a0 = (t1 < 0x200) ? 1 : 0;                                  // 0x007d3b1c: slti $a0, $t1, 0x200
    if (a0 != 0) goto label_0x7d3aa0;                           // 0x007d3b20: bnez $a0, 0x7d3aa0
    t0 = t0 + 1;                                                // 0x007d3b24: addiu $t0, $t0, 1
label_0x7d3b28:
    ra = *(int64_t*)(sp);                                       // 0x007d3b28: ld $ra, 0($sp)
label_0x7d3b2c:
    return;                                                     // 0x007d3b2c: jr $ra
    sp = sp + 0x20;                                             // 0x007d3b30: addiu $sp, $sp, 0x20
}