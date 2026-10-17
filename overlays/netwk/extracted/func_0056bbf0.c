void func_0056bbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0056bbf0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056bbf4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056bbf8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056bbfc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0056bc00: sq $s0, 0($sp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056bc04: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 0x38);                              // 0x0056bc08: lbu $v1, 0x38($v1)
    if (v1 != 0) goto label_0x56c648;                           // 0x0056bc0c: bnez $v1, 0x56c648
    /* nop */                                                   // 0x0056bc10: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bc14: lw $v0, -0x5d98($gp)
    s2 = a0 << 2;                                               // 0x0056bc18: sll $s2, $a0, 2
    at = 6 << 16;                                               // 0x0056bc1c: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056bc20: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056bc24: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bc28: lw $v0, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056bc2c: jal 0x10ae00
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bc30: lw $a0, 0x60($v0)
    if (v0 == 0) goto label_0x56c648;                           // 0x0056bc34: beqz $v0, 0x56c648
    /* nop */                                                   // 0x0056bc38: nop 
    a0 = 0x5f << 16;                                            // 0x0056bc3c: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056bc40: jal 0x10ae00
    a0 = 0x005f19f8;  // a0 + 0x19f8                            // 0x0056bc44: addiu $a0, $a0, 0x19f8
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bc48: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056bc4c: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056bc50: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056bc54: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056bc58: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056bc5c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bc60: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bc64: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056bc68: jal 0x107a20
    a1 = 0x005f19f8;  // a1 + 0x19f8                            // 0x0056bc6c: addiu $a1, $a1, 0x19f8
    if (v0 != 0) goto label_0x56bdac;                           // 0x0056bc70: bnez $v0, 0x56bdac
    /* nop */                                                   // 0x0056bc74: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056bc78: lw $a0, -0x5d94($gp)
    v1 = 8;                                                     // 0x0056bc7c: addiu $v1, $zero, 8
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x0056bc80: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x56c648;                          // 0x0056bc84: beq $a0, $v1, 0x56c648
    /* nop */                                                   // 0x0056bc88: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bc8c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056bc90: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056bc94: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056bc98: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bc9c: lw $v0, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056bca0: jal 0x10ae00
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bca4: lw $a0, 0x60($v0)
    s0 = v0;                                                    // 0x0056bca8: move $s0, $v0
    a0 = 0x5f << 16;                                            // 0x0056bcac: lui $a0, 0x5f
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bcb0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056bcb4: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056bcb8: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056bcbc: addu $at, $v0, $at
    s1 = *(int32_t*)((at) + -0x40);                             // 0x0056bcc0: lw $s1, -0x40($at)
    func_0010ae00();  // 10ae00                                 // 0x0056bcc4: jal 0x10ae00
    a0 = 0x005f19f8;  // a0 + 0x19f8                            // 0x0056bcc8: addiu $a0, $a0, 0x19f8
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x0056bccc: lw $v1, 0x60($s1)
    s1 = 0;                                                     // 0x0056bcd0: move $s1, $zero
    goto label_0x56bd18;                                        // 0x0056bcd4: b 0x56bd18
    a0 = v1 + v0;                                               // 0x0056bcd8: addu $a0, $v1, $v0
label_0x56bcdc:
    a1 = 0x5f << 16;                                            // 0x0056bcdc: lui $a1, 0x5f
    func_0010b4b0();  // 10b4b0                                 // 0x0056bce0: jal 0x10b4b0
    a1 = 0x005f1a08;  // a1 + 0x1a08                            // 0x0056bce4: addiu $a1, $a1, 0x1a08
    if (v0 != 0) goto label_0x56bd14;                           // 0x0056bce8: bnez $v0, 0x56bd14
    a0 = v0 + 1;                                                // 0x0056bcec: addiu $a0, $v0, 1
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bcf0: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056bcf4: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056bcf8: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056bcfc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bd00: lw $v0, -0x40($at)
    v0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bd04: lw $v0, 0x60($v0)
    goto label_0x56bdac;                                        // 0x0056bd08: b 0x56bdac
    *(uint8_t*)(v0) = 0;                                        // 0x0056bd0c: sb $zero, 0($v0)
    a0 = v0 + 1;                                                // 0x0056bd10: addiu $a0, $v0, 1
label_0x56bd14:
    s1 = s1 + 1;                                                // 0x0056bd14: addiu $s1, $s1, 1
label_0x56bd18:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bd18: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x0056bd1c: lui $at, 5
    at = v0 + at;                                               // 0x0056bd20: addu $at, $v0, $at
    v0 = *(uint8_t*)((at) + -0x747);                            // 0x0056bd24: lbu $v0, -0x747($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x0056bd28: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x56bcdc;                           // 0x0056bd2c: bnez $v0, 0x56bcdc
    /* nop */                                                   // 0x0056bd30: nop 
    v0 = 5 << 16;                                               // 0x0056bd34: lui $v0, 5
    a3 = 0;                                                     // 0x0056bd38: move $a3, $zero
    a1 = 0x3b;                                                  // 0x0056bd3c: addiu $a1, $zero, 0x3b
    goto label_0x56bd80;                                        // 0x0056bd40: b 0x56bd80
    v1 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0056bd44: ori $v1, $v0, 0xffc0
    v0 = a0 + a3;                                               // 0x0056bd48: addu $v0, $a0, $a3
label_0x56bd4c:
    a2 = *(uint8_t*)(v0);                                       // 0x0056bd4c: lbu $a2, 0($v0)
    if (a2 == a1) goto label_0x56bd8c;                          // 0x0056bd50: beq $a2, $a1, 0x56bd8c
    /* nop */                                                   // 0x0056bd54: nop 
    if (a2 == 0) goto label_0x56bd8c;                           // 0x0056bd58: beqz $a2, 0x56bd8c
    /* nop */                                                   // 0x0056bd5c: nop 
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bd60: lw $v0, -0x5d98($gp)
    v0 = s2 + v0;                                               // 0x0056bd64: addu $v0, $s2, $v0
    v0 = v0 + v1;                                               // 0x0056bd68: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0056bd6c: lw $v0, 0($v0)
    v0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bd70: lw $v0, 0x60($v0)
    v0 = v0 + a3;                                               // 0x0056bd74: addu $v0, $v0, $a3
    *(uint8_t*)(v0) = a2;                                       // 0x0056bd78: sb $a2, 0($v0)
    a3 = a3 + 1;                                                // 0x0056bd7c: addiu $a3, $a3, 1
label_0x56bd80:
    v0 = (a3 < s0) ? 1 : 0;                                     // 0x0056bd80: slt $v0, $a3, $s0
    if (v0 != 0) goto label_0x56bd4c;                           // 0x0056bd84: bnez $v0, 0x56bd4c
    v0 = a0 + a3;                                               // 0x0056bd88: addu $v0, $a0, $a3
label_0x56bd8c:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bd8c: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056bd90: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056bd94: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056bd98: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bd9c: lw $v0, -0x40($at)
    v0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bda0: lw $v0, 0x60($v0)
    v0 = v0 + a3;                                               // 0x0056bda4: addu $v0, $v0, $a3
    *(uint8_t*)(v0) = 0;                                        // 0x0056bda8: sb $zero, 0($v0)
label_0x56bdac:
    a0 = 0x5f << 16;                                            // 0x0056bdac: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056bdb0: jal 0x10ae00
    a0 = 0x005f1a10;  // a0 + 0x1a10                            // 0x0056bdb4: addiu $a0, $a0, 0x1a10
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bdb8: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056bdbc: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056bdc0: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056bdc4: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056bdc8: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056bdcc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bdd0: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bdd4: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056bdd8: jal 0x107a20
    a1 = 0x005f1a10;  // a1 + 0x1a10                            // 0x0056bddc: addiu $a1, $a1, 0x1a10
    if (v0 != 0) goto label_0x56be18;                           // 0x0056bde0: bnez $v0, 0x56be18
    /* nop */                                                   // 0x0056bde4: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056bde8: lw $a0, -0x5d94($gp)
    v1 = 8;                                                     // 0x0056bdec: addiu $v1, $zero, 8
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x0056bdf0: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x56c648;                          // 0x0056bdf4: beq $a0, $v1, 0x56c648
    /* nop */                                                   // 0x0056bdf8: nop 
    a0 = 0x5f << 16;                                            // 0x0056bdfc: lui $a0, 0x5f
    func_0056da90();  // 56da90                                 // 0x0056be00: jal 0x56da90
    a0 = 0x005f1a30;  // a0 + 0x1a30                            // 0x0056be04: addiu $a0, $a0, 0x1a30
    func_0056d840();  // 56d840                                 // 0x0056be08: jal 0x56d840
    /* nop */                                                   // 0x0056be0c: nop 
    goto label_0x56c64c;                                        // 0x0056be10: b 0x56c64c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056be14: ld $ra, 0x30($sp)
label_0x56be18:
    a0 = 0x5f << 16;                                            // 0x0056be18: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056be1c: jal 0x10ae00
    a0 = 0x005f1a50;  // a0 + 0x1a50                            // 0x0056be20: addiu $a0, $a0, 0x1a50
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056be24: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056be28: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056be2c: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056be30: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056be34: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056be38: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056be3c: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056be40: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056be44: jal 0x107a20
    a1 = 0x005f1a50;  // a1 + 0x1a50                            // 0x0056be48: addiu $a1, $a1, 0x1a50
    if (v0 != 0) goto label_0x56bf14;                           // 0x0056be4c: bnez $v0, 0x56bf14
    /* nop */                                                   // 0x0056be50: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056be54: lw $a0, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x0056be58: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x0056be5c: lbu $a0, 0x2e($a0)
    if (a0 != v1) goto label_0x56c648;                          // 0x0056be60: bne $a0, $v1, 0x56c648
    /* nop */                                                   // 0x0056be64: nop 
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x0056be68: lw $a0, -0x5d88($gp)
    v1 = *(int8_t*)(a0);                                        // 0x0056be6c: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x56beb4;                           // 0x0056be70: beqz $v1, 0x56beb4
    /* nop */                                                   // 0x0056be74: nop 
    v1 = *(int8_t*)((a0) + 0x14e);                              // 0x0056be78: lb $v1, 0x14e($a0)
    if (v1 == 0) goto label_0x56beb4;                           // 0x0056be7c: beqz $v1, 0x56beb4
    /* nop */                                                   // 0x0056be80: nop 
    v1 = *(int8_t*)((a0) + 0x41);                               // 0x0056be84: lb $v1, 0x41($a0)
    if (v1 == 0) goto label_0x56beb4;                           // 0x0056be88: beqz $v1, 0x56beb4
    /* nop */                                                   // 0x0056be8c: nop 
    v1 = *(int8_t*)((a0) + 0x4c);                               // 0x0056be90: lb $v1, 0x4c($a0)
    if (v1 == 0) goto label_0x56beb4;                           // 0x0056be94: beqz $v1, 0x56beb4
    /* nop */                                                   // 0x0056be98: nop 
    v1 = *(int8_t*)((a0) + 0xcd);                               // 0x0056be9c: lb $v1, 0xcd($a0)
    if (v1 == 0) goto label_0x56beb4;                           // 0x0056bea0: beqz $v1, 0x56beb4
    /* nop */                                                   // 0x0056bea4: nop 
    v1 = *(int8_t*)((a0) + 0x14f);                              // 0x0056bea8: lb $v1, 0x14f($a0)
    if (v1 != 0) goto label_0x56bee4;                           // 0x0056beac: bnez $v1, 0x56bee4
    /* nop */                                                   // 0x0056beb0: nop 
label_0x56beb4:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056beb4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056beb8: lui $at, 7
    a2 = 8;                                                     // 0x0056bebc: addiu $a2, $zero, 8
    a1 = 6;                                                     // 0x0056bec0: addiu $a1, $zero, 6
    a0 = 1;                                                     // 0x0056bec4: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x0056bec8: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a2;                           // 0x0056becc: sb $a2, -0x717b($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bed0: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0056bed4: sb $a1, 1($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bed8: lw $v1, -0x5d90($gp)
    goto label_0x56c648;                                        // 0x0056bedc: b 0x56c648
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056bee0: sb $a0, 2($v1)
label_0x56bee4:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bee4: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056bee8: lui $at, 7
    a2 = 7;                                                     // 0x0056beec: addiu $a2, $zero, 7
    a1 = 5;                                                     // 0x0056bef0: addiu $a1, $zero, 5
    a0 = 1;                                                     // 0x0056bef4: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x0056bef8: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a2;                           // 0x0056befc: sb $a2, -0x717b($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bf00: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0056bf04: sb $a1, 1($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bf08: lw $v1, -0x5d90($gp)
    goto label_0x56c648;                                        // 0x0056bf0c: b 0x56c648
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056bf10: sb $a0, 2($v1)
label_0x56bf14:
    a0 = 0x5f << 16;                                            // 0x0056bf14: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056bf18: jal 0x10ae00
    a0 = 0x005f1a70;  // a0 + 0x1a70                            // 0x0056bf1c: addiu $a0, $a0, 0x1a70
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bf20: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056bf24: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056bf28: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056bf2c: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056bf30: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056bf34: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bf38: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bf3c: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056bf40: jal 0x107a20
    a1 = 0x005f1a70;  // a1 + 0x1a70                            // 0x0056bf44: addiu $a1, $a1, 0x1a70
    if (v0 != 0) goto label_0x56bf9c;                           // 0x0056bf48: bnez $v0, 0x56bf9c
    /* nop */                                                   // 0x0056bf4c: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056bf50: lw $a0, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x0056bf54: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x0056bf58: lbu $a0, 0x2e($a0)
    if (a0 != v1) goto label_0x56c648;                          // 0x0056bf5c: bne $a0, $v1, 0x56c648
    /* nop */                                                   // 0x0056bf60: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bf64: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056bf68: lui $at, 7
    a2 = 9;                                                     // 0x0056bf6c: addiu $a2, $zero, 9
    a1 = 8;                                                     // 0x0056bf70: addiu $a1, $zero, 8
    a0 = 1;                                                     // 0x0056bf74: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x0056bf78: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a2;                           // 0x0056bf7c: sb $a2, -0x717b($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bf80: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0056bf84: sb $a1, 1($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bf88: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056bf8c: sb $a0, 2($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056bf90: lw $v1, -0x5d90($gp)
    goto label_0x56c648;                                        // 0x0056bf94: b 0x56c648
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056bf98: sb $a0, 2($v1)
label_0x56bf9c:
    a0 = 0x5f << 16;                                            // 0x0056bf9c: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056bfa0: jal 0x10ae00
    a0 = 0x005f1a90;  // a0 + 0x1a90                            // 0x0056bfa4: addiu $a0, $a0, 0x1a90
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bfa8: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056bfac: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056bfb0: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056bfb4: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056bfb8: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056bfbc: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056bfc0: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056bfc4: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056bfc8: jal 0x107a20
    a1 = 0x005f1a90;  // a1 + 0x1a90                            // 0x0056bfcc: addiu $a1, $a1, 0x1a90
    if (v0 != 0) goto label_0x56c020;                           // 0x0056bfd0: bnez $v0, 0x56c020
    /* nop */                                                   // 0x0056bfd4: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056bfd8: lw $v1, -0x5d94($gp)
    a2 = 0xa;                                                   // 0x0056bfdc: addiu $a2, $zero, 0xa
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056bfe0: lbu $v1, 0x2e($v1)
    if (v1 != a2) goto label_0x56c648;                          // 0x0056bfe4: bne $v1, $a2, 0x56c648
    /* nop */                                                   // 0x0056bfe8: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056bfec: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x0056bff0: lui $at, 7
    a1 = 8;                                                     // 0x0056bff4: addiu $a1, $zero, 8
    a0 = 1;                                                     // 0x0056bff8: addiu $a0, $zero, 1
    at = v1 + at;                                               // 0x0056bffc: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a2;                           // 0x0056c000: sb $a2, -0x717b($at)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c004: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 1) = a1;                                 // 0x0056c008: sb $a1, 1($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c00c: lw $v1, -0x5d90($gp)
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056c010: sb $a0, 2($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c014: lw $v1, -0x5d90($gp)
    goto label_0x56c648;                                        // 0x0056c018: b 0x56c648
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056c01c: sb $a0, 2($v1)
label_0x56c020:
    a0 = 0x5f << 16;                                            // 0x0056c020: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056c024: jal 0x10ae00
    a0 = 0x005f1ab0;  // a0 + 0x1ab0                            // 0x0056c028: addiu $a0, $a0, 0x1ab0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c02c: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056c030: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056c034: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056c038: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056c03c: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056c040: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c044: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c048: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056c04c: jal 0x107a20
    a1 = 0x005f1ab0;  // a1 + 0x1ab0                            // 0x0056c050: addiu $a1, $a1, 0x1ab0
    if (v0 != 0) goto label_0x56c100;                           // 0x0056c054: bnez $v0, 0x56c100
    /* nop */                                                   // 0x0056c058: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c05c: lw $a0, -0x5d94($gp)
    v1 = 8;                                                     // 0x0056c060: addiu $v1, $zero, 8
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x0056c064: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x56c648;                          // 0x0056c068: beq $a0, $v1, 0x56c648
    /* nop */                                                   // 0x0056c06c: nop 
    a0 = 0x5f << 16;                                            // 0x0056c070: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056c074: jal 0x10ae00
    a0 = 0x005f1ab0;  // a0 + 0x1ab0                            // 0x0056c078: addiu $a0, $a0, 0x1ab0
    v1 = 5 << 16;                                               // 0x0056c07c: lui $v1, 5
    goto label_0x56c0b4;                                        // 0x0056c080: b 0x56c0b4
    a0 = 0x0005ffc0;  // v1 | 0xffc0                            // 0x0056c084: ori $a0, $v1, 0xffc0
    at = 6 << 16;                                               // 0x0056c088: lui $at, 6
label_0x56c08c:
    v1 = a2 + -0x30;                                            // 0x0056c08c: addiu $v1, $a2, -0x30
    at = at | 0xdc9;                                            // 0x0056c090: ori $at, $at, 0xdc9
    v0 = v0 + 1;                                                // 0x0056c094: addiu $v0, $v0, 1
    a3 = a1 + at;                                               // 0x0056c098: addu $a3, $a1, $at
    a2 = *(int8_t*)(a3);                                        // 0x0056c09c: lb $a2, 0($a3)
    a1 = a2 << 2;                                               // 0x0056c0a0: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x0056c0a4: addu $a1, $a1, $a2
    a1 = a1 << 1;                                               // 0x0056c0a8: sll $a1, $a1, 1
    v1 = a1 + v1;                                               // 0x0056c0ac: addu $v1, $a1, $v1
    *(uint8_t*)(a3) = v1;                                       // 0x0056c0b0: sb $v1, 0($a3)
label_0x56c0b4:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c0b4: lw $a1, -0x5d98($gp)
    v1 = s2 + a1;                                               // 0x0056c0b8: addu $v1, $s2, $a1
    v1 = v1 + a0;                                               // 0x0056c0bc: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0056c0c0: lw $v1, 0($v1)
    v1 = *(int32_t*)((v1) + 0x60);                              // 0x0056c0c4: lw $v1, 0x60($v1)
    v1 = v1 + v0;                                               // 0x0056c0c8: addu $v1, $v1, $v0
    a2 = *(uint8_t*)(v1);                                       // 0x0056c0cc: lbu $a2, 0($v1)
    v1 = (a2 < 0x30) ? 1 : 0;                                   // 0x0056c0d0: slti $v1, $a2, 0x30
    if (v1 != 0) goto label_0x56c0e8;                           // 0x0056c0d4: bnez $v1, 0x56c0e8
    /* nop */                                                   // 0x0056c0d8: nop 
    at = (a2 < 0x3a) ? 1 : 0;                                   // 0x0056c0dc: slti $at, $a2, 0x3a
    if (at != 0) goto label_0x56c08c;                           // 0x0056c0e0: bnez $at, 0x56c08c
    at = 6 << 16;                                               // 0x0056c0e4: lui $at, 6
label_0x56c0e8:
    v0 = 1;                                                     // 0x0056c0e8: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x0056c0ec: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x0056c0f0: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x0056c0f4: sb $v0, -0x5d60($gp)
    goto label_0x56c648;                                        // 0x0056c0f8: b 0x56c648
    /* nop */                                                   // 0x0056c0fc: nop 
label_0x56c100:
    a0 = 0x5f << 16;                                            // 0x0056c100: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056c104: jal 0x10ae00
    a0 = 0x005f1ad0;  // a0 + 0x1ad0                            // 0x0056c108: addiu $a0, $a0, 0x1ad0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c10c: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056c110: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056c114: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056c118: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056c11c: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056c120: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c124: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c128: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056c12c: jal 0x107a20
    a1 = 0x005f1ad0;  // a1 + 0x1ad0                            // 0x0056c130: addiu $a1, $a1, 0x1ad0
    if (v0 != 0) goto label_0x56c18c;                           // 0x0056c134: bnez $v0, 0x56c18c
    /* nop */                                                   // 0x0056c138: nop 
    a1 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x0056c13c: lw $a1, -0x5d88($gp)
    a0 = 0x86 << 16;                                            // 0x0056c140: lui $a0, 0x86
    a0 = 0x00867c60;  // a0 + 0x7c60                            // 0x0056c144: addiu $a0, $a0, 0x7c60
    func_00107ab8();  // 107ab8                                 // 0x0056c148: jal 0x107ab8
    a2 = 0x1d0;                                                 // 0x0056c14c: addiu $a2, $zero, 0x1d0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c150: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x0056c154: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056c158: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56c178;                          // 0x0056c15c: bne $v1, $v0, 0x56c178
    v0 = 1;                                                     // 0x0056c160: addiu $v0, $zero, 1
    func_0056da00();  // 56da00                                 // 0x0056c164: jal 0x56da00
    a0 = 0xb;                                                   // 0x0056c168: addiu $a0, $zero, 0xb
    goto label_0x56c648;                                        // 0x0056c16c: b 0x56c648
    /* nop */                                                   // 0x0056c170: nop 
    v0 = 1;                                                     // 0x0056c174: addiu $v0, $zero, 1
label_0x56c178:
    a0 = 0;                                                     // 0x0056c178: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x0056c17c: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x0056c180: sb $v0, -0x5d60($gp)
    goto label_0x56c648;                                        // 0x0056c184: b 0x56c648
    /* nop */                                                   // 0x0056c188: nop 
label_0x56c18c:
    a0 = 0x5f << 16;                                            // 0x0056c18c: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056c190: jal 0x10ae00
    a0 = 0x005f1970;  // a0 + 0x1970                            // 0x0056c194: addiu $a0, $a0, 0x1970
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c198: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056c19c: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056c1a0: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056c1a4: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056c1a8: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056c1ac: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c1b0: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c1b4: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056c1b8: jal 0x107a20
    a1 = 0x005f1970;  // a1 + 0x1970                            // 0x0056c1bc: addiu $a1, $a1, 0x1970
    if (v0 != 0) goto label_0x56c218;                           // 0x0056c1c0: bnez $v0, 0x56c218
    /* nop */                                                   // 0x0056c1c4: nop 
    a0 = g_0024b368;  // Global at 0x0024b368 (gp-0x5d88)       // 0x0056c1c8: lw $a0, -0x5d88($gp)
    a1 = 0x86 << 16;                                            // 0x0056c1cc: lui $a1, 0x86
    a1 = 0x00867c60;  // a1 + 0x7c60                            // 0x0056c1d0: addiu $a1, $a1, 0x7c60
    func_00107ab8();  // 107ab8                                 // 0x0056c1d4: jal 0x107ab8
    a2 = 0x1d0;                                                 // 0x0056c1d8: addiu $a2, $zero, 0x1d0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c1dc: lw $v1, -0x5d94($gp)
    v0 = 8;                                                     // 0x0056c1e0: addiu $v0, $zero, 8
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056c1e4: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56c204;                          // 0x0056c1e8: bne $v1, $v0, 0x56c204
    v0 = 2;                                                     // 0x0056c1ec: addiu $v0, $zero, 2
    func_0056da00();  // 56da00                                 // 0x0056c1f0: jal 0x56da00
    a0 = 0xc;                                                   // 0x0056c1f4: addiu $a0, $zero, 0xc
    goto label_0x56c648;                                        // 0x0056c1f8: b 0x56c648
    /* nop */                                                   // 0x0056c1fc: nop 
    v0 = 2;                                                     // 0x0056c200: addiu $v0, $zero, 2
label_0x56c204:
    a0 = 0;                                                     // 0x0056c204: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x0056c208: jal 0x56d970
    g_0024b390 = v0;  // Global at 0x0024b390 (gp-0x5d60)       // 0x0056c20c: sb $v0, -0x5d60($gp)
    goto label_0x56c648;                                        // 0x0056c210: b 0x56c648
    /* nop */                                                   // 0x0056c214: nop 
label_0x56c218:
    a0 = 0x5f << 16;                                            // 0x0056c218: lui $a0, 0x5f
    func_0010ae00();  // 10ae00                                 // 0x0056c21c: jal 0x10ae00
    a0 = 0x005f1af0;  // a0 + 0x1af0                            // 0x0056c220: addiu $a0, $a0, 0x1af0
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c224: lw $v1, -0x5d98($gp)
    a2 = v0;                                                    // 0x0056c228: move $a2, $v0
    a1 = 0x5f << 16;                                            // 0x0056c22c: lui $a1, 0x5f
    at = 6 << 16;                                               // 0x0056c230: lui $at, 6
    v0 = s2 + v1;                                               // 0x0056c234: addu $v0, $s2, $v1
    at = v0 + at;                                               // 0x0056c238: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c23c: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c240: lw $a0, 0x60($v0)
    func_00107a20();  // 107a20                                 // 0x0056c244: jal 0x107a20
    a1 = 0x005f1af0;  // a1 + 0x1af0                            // 0x0056c248: addiu $a1, $a1, 0x1af0
    if (v0 != 0) goto label_0x56c36c;                           // 0x0056c24c: bnez $v0, 0x56c36c
    /* nop */                                                   // 0x0056c250: nop 
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c254: lw $v1, -0x5d90($gp)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x0056c258: sw $zero, 0x20($v1)
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056c25c: lw $a1, -0x5d8c($gp)
    v1 = *(uint8_t*)((a1) + 0x11d);                             // 0x0056c260: lbu $v1, 0x11d($a1)
    if (v1 == 0) goto label_0x56c648;                           // 0x0056c264: beqz $v1, 0x56c648
    a0 = a1 + 0x11d;                                            // 0x0056c268: addiu $a0, $a1, 0x11d
    v1 = *(uint8_t*)((a1) + 0x11);                              // 0x0056c26c: lbu $v1, 0x11($a1)
    if (v1 == 0) goto label_0x56c648;                           // 0x0056c270: beqz $v1, 0x56c648
    /* nop */                                                   // 0x0056c274: nop 
    func_0056da90();  // 56da90                                 // 0x0056c278: jal 0x56da90
    /* nop */                                                   // 0x0056c27c: nop 
    func_00567d50();  // 567d50                                 // 0x0056c280: jal 0x567d50
    /* nop */                                                   // 0x0056c284: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c288: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x55d;                                            // 0x0056c28c: addiu $a0, $v0, 0x55d
    v0 = *(uint8_t*)((v0) + 0x55d);                             // 0x0056c290: lbu $v0, 0x55d($v0)
    if (v0 == 0) goto label_0x56c2c8;                           // 0x0056c294: beqz $v0, 0x56c2c8
    /* nop */                                                   // 0x0056c298: nop 
    func_0010ab20();  // 10ab20                                 // 0x0056c29c: jal 0x10ab20
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056c2a0: lw $a1, -0x5d8c($gp)
    if (v0 == 0) goto label_0x56c2c8;                           // 0x0056c2a4: beqz $v0, 0x56c2c8
    /* nop */                                                   // 0x0056c2a8: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c2ac: lw $v0, -0x5d94($gp)
    a0 = 0x5f << 16;                                            // 0x0056c2b0: lui $a0, 0x5f
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056c2b4: addiu $a0, $a0, 0x1848
    func_0056f110();  // 56f110                                 // 0x0056c2b8: jal 0x56f110
    a1 = v0 + 0x55d;                                            // 0x0056c2bc: addiu $a1, $v0, 0x55d
    goto label_0x56c2dc;                                        // 0x0056c2c0: b 0x56c2dc
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056c2c4: lw $v0, -0x5d8c($gp)
label_0x56c2c8:
    a1 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056c2c8: lw $a1, -0x5d8c($gp)
    a0 = 0x5f << 16;                                            // 0x0056c2cc: lui $a0, 0x5f
    func_0056f110();  // 56f110                                 // 0x0056c2d0: jal 0x56f110
    a0 = 0x005f1848;  // a0 + 0x1848                            // 0x0056c2d4: addiu $a0, $a0, 0x1848
    v0 = g_0024b364;  // Global at 0x0024b364 (gp-0x5d8c)       // 0x0056c2d8: lw $v0, -0x5d8c($gp)
label_0x56c2dc:
    a0 = 0x5f << 16;                                            // 0x0056c2dc: lui $a0, 0x5f
    a0 = 0x005f1850;  // a0 + 0x1850                            // 0x0056c2e0: addiu $a0, $a0, 0x1850
    func_0056f110();  // 56f110                                 // 0x0056c2e4: jal 0x56f110
    a1 = v0 + 0x11;                                             // 0x0056c2e8: addiu $a1, $v0, 0x11
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c2ec: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c2f0: lui $at, 6
    a0 = 1;                                                     // 0x0056c2f4: addiu $a0, $zero, 1
    v0 = 8;                                                     // 0x0056c2f8: addiu $v0, $zero, 8
    at = v1 + at;                                               // 0x0056c2fc: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdc8) = a0;                             // 0x0056c300: sb $a0, 0xdc8($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c304: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c308: lui $at, 6
    at = v1 + at;                                               // 0x0056c30c: addu $at, $v1, $at
    *(uint8_t*)((at) + 0xdc7) = a0;                             // 0x0056c310: sb $a0, 0xdc7($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c314: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x34) = a0;                              // 0x0056c318: sb $a0, 0x34($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c31c: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x30) = 0;                               // 0x0056c320: sb $zero, 0x30($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c324: lw $v1, -0x5d94($gp)
    v1 = *(uint8_t*)((v1) + 0x2e);                              // 0x0056c328: lbu $v1, 0x2e($v1)
    if (v1 != v0) goto label_0x56c344;                          // 0x0056c32c: bne $v1, $v0, 0x56c344
    /* nop */                                                   // 0x0056c330: nop 
    func_0056da00();  // 56da00                                 // 0x0056c334: jal 0x56da00
    a0 = 9;                                                     // 0x0056c338: addiu $a0, $zero, 9
    goto label_0x56c648;                                        // 0x0056c33c: b 0x56c648
    /* nop */                                                   // 0x0056c340: nop 
label_0x56c344:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c344: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x0056c348: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056c34c: ori $at, $at, 0xf97c
    func_0056f080();  // 56f080                                 // 0x0056c350: jal 0x56f080
    a0 = v0 + at;                                               // 0x0056c354: addu $a0, $v0, $at
    v0 = 1;                                                     // 0x0056c358: addiu $v0, $zero, 1
    func_0056d880();  // 56d880                                 // 0x0056c35c: jal 0x56d880
    g_0024b328 = v0;  // Global at 0x0024b328 (gp-0x5dc8)       // 0x0056c360: sb $v0, -0x5dc8($gp)
    goto label_0x56c648;                                        // 0x0056c364: b 0x56c648
    /* nop */                                                   // 0x0056c368: nop 
label_0x56c36c:
    a2 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c36c: lw $a2, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c370: lui $at, 6
    v1 = 0x23;                                                  // 0x0056c374: addiu $v1, $zero, 0x23
    a0 = s2 + a2;                                               // 0x0056c378: addu $a0, $s2, $a2
    at = a0 + at;                                               // 0x0056c37c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056c380: lw $a0, -0x40($at)
    a0 = *(int32_t*)((a0) + 0x60);                              // 0x0056c384: lw $a0, 0x60($a0)
    a0 = *(uint8_t*)(a0);                                       // 0x0056c388: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x56c510;                          // 0x0056c38c: bne $a0, $v1, 0x56c510
    at = 6 << 16;                                               // 0x0056c390: lui $at, 6
    goto label_0x56c4f8;                                        // 0x0056c394: b 0x56c4f8
    s0 = 0;                                                     // 0x0056c398: move $s0, $zero
label_0x56c39c:
    a1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c39c: lw $a1, -0x5d98($gp)
    s1 = s0 << 2;                                               // 0x0056c3a0: sll $s1, $s0, 2
    at = 6 << 16;                                               // 0x0056c3a4: lui $at, 6
    v1 = a1 + s1;                                               // 0x0056c3a8: addu $v1, $a1, $s1
    at = v1 + at;                                               // 0x0056c3ac: addu $at, $v1, $at
    a2 = *(int32_t*)((at) + -0x40);                             // 0x0056c3b0: lw $a2, -0x40($at)
    if (a2 == 0) goto label_0x56c648;                           // 0x0056c3b4: beqz $a2, 0x56c648
    /* nop */                                                   // 0x0056c3b8: nop 
    v1 = *(uint8_t*)(a2);                                       // 0x0056c3bc: lbu $v1, 0($a2)
    if (v1 == 0) goto label_0x56c4f4;                           // 0x0056c3c0: beqz $v1, 0x56c4f4
    /* nop */                                                   // 0x0056c3c4: nop 
    a0 = *(uint8_t*)((a2) + 2);                                 // 0x0056c3c8: lbu $a0, 2($a2)
    v1 = 0xe;                                                   // 0x0056c3cc: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x56c4f4;                          // 0x0056c3d0: bne $a0, $v1, 0x56c4f4
    /* nop */                                                   // 0x0056c3d4: nop 
    v0 = 5 << 16;                                               // 0x0056c3d8: lui $v0, 5
    v1 = s2 + a1;                                               // 0x0056c3dc: addu $v1, $s2, $a1
    v0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0056c3e0: ori $v0, $v0, 0xffc0
    v0 = v1 + v0;                                               // 0x0056c3e4: addu $v0, $v1, $v0
    v0 = *(int32_t*)(v0);                                       // 0x0056c3e8: lw $v0, 0($v0)
    a1 = *(int32_t*)((v0) + 0x60);                              // 0x0056c3ec: lw $a1, 0x60($v0)
    func_0010ab20();  // 10ab20                                 // 0x0056c3f0: jal 0x10ab20
    a0 = *(int32_t*)((a2) + 0x60);                              // 0x0056c3f4: lw $a0, 0x60($a2)
    if (v0 != 0) goto label_0x56c4f4;                           // 0x0056c3f8: bnez $v0, 0x56c4f4
    /* nop */                                                   // 0x0056c3fc: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c400: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c404: lui $at, 6
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c408: lw $v1, -0x5d94($gp)
    a0 = s1 + a0;                                               // 0x0056c40c: addu $a0, $s1, $a0
    at = a0 + at;                                               // 0x0056c410: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056c414: lw $a0, -0x40($at)
    FPU_F0 = *(float*)((a0) + 0x34);  // Load float             // 0x0056c418: lwc1 $f0, 0x34($a0)
    at = 6 << 16;                                               // 0x0056c41c: lui $at, 6
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056c420: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056c424: mfc1 $a0, $f0
    /* nop */                                                   // 0x0056c428: nop 
    *(uint32_t*)((v1) + 4) = a0;                                // 0x0056c42c: sw $a0, 4($v1)
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c430: lw $a0, -0x5d98($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c434: lw $v1, -0x5d94($gp)
    a0 = s1 + a0;                                               // 0x0056c438: addu $a0, $s1, $a0
    at = a0 + at;                                               // 0x0056c43c: addu $at, $a0, $at
    a0 = *(int32_t*)((at) + -0x40);                             // 0x0056c440: lw $a0, -0x40($at)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x0056c444: lwc1 $f0, 0x38($a0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0056c448: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0056c44c: mfc1 $a0, $f0
    /* nop */                                                   // 0x0056c450: nop 
    *(uint32_t*)((v1) + 8) = a0;                                // 0x0056c454: sw $a0, 8($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c458: lw $v1, -0x5d94($gp)
    a0 = v1 + 4;                                                // 0x0056c45c: addiu $a0, $v1, 4
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0056c460: lw $v1, 4($v1)
    if (v1 >= 0) goto label_0x56c470;                           // 0x0056c464: bgez $v1, 0x56c470
    /* nop */                                                   // 0x0056c468: nop 
    *(uint32_t*)(a0) = 0;                                       // 0x0056c46c: sw $zero, 0($a0)
label_0x56c470:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c470: lw $v1, -0x5d94($gp)
    a0 = *(int32_t*)((v1) + 0xc);                               // 0x0056c474: lw $a0, 0xc($v1)
    a1 = v1 + 4;                                                // 0x0056c478: addiu $a1, $v1, 4
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0056c47c: lw $v1, 4($v1)
    a0 = a0 + -0x280;                                           // 0x0056c480: addiu $a0, $a0, -0x280
    at = (a0 < v1) ? 1 : 0;                                     // 0x0056c484: slt $at, $a0, $v1
    if (at == 0) goto label_0x56c498;                           // 0x0056c488: beqz $at, 0x56c498
    /* nop */                                                   // 0x0056c48c: nop 
    goto label_0x56c4a0;                                        // 0x0056c490: b 0x56c4a0
    *(uint32_t*)(a1) = a0;                                      // 0x0056c494: sw $a0, 0($a1)
label_0x56c498:
    v1 = v1 + -0x14;                                            // 0x0056c498: addiu $v1, $v1, -0x14
    *(uint32_t*)(a1) = v1;                                      // 0x0056c49c: sw $v1, 0($a1)
label_0x56c4a0:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c4a0: lw $v1, -0x5d94($gp)
    a0 = v1 + 8;                                                // 0x0056c4a4: addiu $a0, $v1, 8
    v1 = *(int32_t*)((v1) + 8);                                 // 0x0056c4a8: lw $v1, 8($v1)
    if (v1 >= 0) goto label_0x56c4b8;                           // 0x0056c4ac: bgez $v1, 0x56c4b8
    /* nop */                                                   // 0x0056c4b0: nop 
    *(uint32_t*)(a0) = 0;                                       // 0x0056c4b4: sw $zero, 0($a0)
label_0x56c4b8:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c4b8: lw $v1, -0x5d94($gp)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x0056c4bc: lw $a0, 8($v1)
    a1 = v1 + 8;                                                // 0x0056c4c0: addiu $a1, $v1, 8
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x0056c4c4: lw $v1, 0x10($v1)
    v1 = v1 + -0x1c0;                                           // 0x0056c4c8: addiu $v1, $v1, -0x1c0
    at = (v1 < a0) ? 1 : 0;                                     // 0x0056c4cc: slt $at, $v1, $a0
    if (at == 0) goto label_0x56c4e8;                           // 0x0056c4d0: beqz $at, 0x56c4e8
    v1 = a0 + -0x28;                                            // 0x0056c4d4: addiu $v1, $a0, -0x28
    v1 = a0 + -0x184;                                           // 0x0056c4d8: addiu $v1, $a0, -0x184
    goto label_0x56c4ec;                                        // 0x0056c4dc: b 0x56c4ec
    *(uint32_t*)(a1) = v1;                                      // 0x0056c4e0: sw $v1, 0($a1)
    v1 = a0 + -0x28;                                            // 0x0056c4e4: addiu $v1, $a0, -0x28
label_0x56c4e8:
    *(uint32_t*)(a1) = v1;                                      // 0x0056c4e8: sw $v1, 0($a1)
label_0x56c4ec:
    goto label_0x56c648;                                        // 0x0056c4ec: b 0x56c648
    /* nop */                                                   // 0x0056c4f0: nop 
label_0x56c4f4:
    s0 = s0 + 1;                                                // 0x0056c4f4: addiu $s0, $s0, 1
label_0x56c4f8:
    v1 = (s0 < 0x1f4) ? 1 : 0;                                  // 0x0056c4f8: slti $v1, $s0, 0x1f4
    if (v1 != 0) goto label_0x56c39c;                           // 0x0056c4fc: bnez $v1, 0x56c39c
    /* nop */                                                   // 0x0056c500: nop 
    goto label_0x56c648;                                        // 0x0056c504: b 0x56c648
    /* nop */                                                   // 0x0056c508: nop 
    at = 6 << 16;                                               // 0x0056c50c: lui $at, 6
label_0x56c510:
    a1 = 0x5f << 16;                                            // 0x0056c510: lui $a1, 0x5f
    v0 = 1;                                                     // 0x0056c514: addiu $v0, $zero, 1
    at = a2 + at;                                               // 0x0056c518: addu $at, $a2, $at
    *(uint8_t*)((at) + 0xdce) = v0;                             // 0x0056c51c: sb $v0, 0xdce($at)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c520: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c524: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056c528: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056c52c: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c530: lw $v0, -0x40($at)
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c534: lw $a0, 0x60($v0)
    func_0010b4b0();  // 10b4b0                                 // 0x0056c538: jal 0x10b4b0
    a1 = 0x005f1b08;  // a1 + 0x1b08                            // 0x0056c53c: addiu $a1, $a1, 0x1b08
    if (v0 == 0) goto label_0x56c5f8;                           // 0x0056c540: beqz $v0, 0x56c5f8
    s0 = v0;                                                    // 0x0056c544: move $s0, $v0
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c548: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x0056c54c: move $a1, $zero
    a2 = 0x100;                                                 // 0x0056c550: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x0056c554: jal 0x107c70
    a0 = v0 + 0x3b;                                             // 0x0056c558: addiu $a0, $v0, 0x3b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c55c: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x0056c560: move $a1, $zero
    a2 = 0x100;                                                 // 0x0056c564: addiu $a2, $zero, 0x100
    func_00107c70();  // 107c70                                 // 0x0056c568: jal 0x107c70
    a0 = v0 + 0x43b;                                            // 0x0056c56c: addiu $a0, $v0, 0x43b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c570: lw $v0, -0x5d94($gp)
    a1 = s0;                                                    // 0x0056c574: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x0056c578: jal 0x10ac68
    a0 = v0 + 0x43b;                                            // 0x0056c57c: addiu $a0, $v0, 0x43b
    v0 = 5 << 16;                                               // 0x0056c580: lui $v0, 5
    a1 = 0;                                                     // 0x0056c584: move $a1, $zero
    a0 = 0x0005ffc0;  // v0 | 0xffc0                            // 0x0056c588: ori $a0, $v0, 0xffc0
    goto label_0x56c5a4;                                        // 0x0056c58c: b 0x56c5a4
    v0 = 0x23;                                                  // 0x0056c590: addiu $v0, $zero, 0x23
label_0x56c594:
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c594: lw $v1, -0x5d94($gp)
    v1 = v1 + a1;                                               // 0x0056c598: addu $v1, $v1, $a1
    *(uint8_t*)((v1) + 0x3b) = a2;                              // 0x0056c59c: sb $a2, 0x3b($v1)
    a1 = a1 + 1;                                                // 0x0056c5a0: addiu $a1, $a1, 1
label_0x56c5a4:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c5a4: lw $v1, -0x5d98($gp)
    v1 = s2 + v1;                                               // 0x0056c5a8: addu $v1, $s2, $v1
    v1 = v1 + a0;                                               // 0x0056c5ac: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0056c5b0: lw $v1, 0($v1)
    v1 = *(int32_t*)((v1) + 0x60);                              // 0x0056c5b4: lw $v1, 0x60($v1)
    v1 = v1 + a1;                                               // 0x0056c5b8: addu $v1, $v1, $a1
    a2 = *(uint8_t*)(v1);                                       // 0x0056c5bc: lbu $a2, 0($v1)
    if (a2 != v0) goto label_0x56c594;                          // 0x0056c5c0: bne $a2, $v0, 0x56c594
    /* nop */                                                   // 0x0056c5c4: nop 
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c5c8: lw $v0, -0x5d94($gp)
    at = 4 << 16;                                               // 0x0056c5cc: lui $at, 4
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056c5d0: ori $at, $at, 0xf97c
    v0 = a1 + v0;                                               // 0x0056c5d4: addu $v0, $a1, $v0
    *(uint8_t*)((v0) + 0x3b) = 0;                               // 0x0056c5d8: sb $zero, 0x3b($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c5dc: lw $v1, -0x5d98($gp)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c5e0: lw $v0, -0x5d94($gp)
    a0 = v1 + at;                                               // 0x0056c5e4: addu $a0, $v1, $at
    func_005763e0();  // 5763e0                                 // 0x0056c5e8: jal 0x5763e0
    a1 = v0 + 0x3b;                                             // 0x0056c5ec: addiu $a1, $v0, 0x3b
    goto label_0x56c618;                                        // 0x0056c5f0: b 0x56c618
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c5f4: lw $v0, -0x5d90($gp)
label_0x56c5f8:
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056c5f8: lw $v0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056c5fc: lui $at, 6
    v0 = s2 + v0;                                               // 0x0056c600: addu $v0, $s2, $v0
    at = v0 + at;                                               // 0x0056c604: addu $at, $v0, $at
    v0 = *(int32_t*)((at) + -0x40);                             // 0x0056c608: lw $v0, -0x40($at)
    func_0056da90();  // 56da90                                 // 0x0056c60c: jal 0x56da90
    a0 = *(int32_t*)((v0) + 0x60);                              // 0x0056c610: lw $a0, 0x60($v0)
    v0 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056c614: lw $v0, -0x5d90($gp)
label_0x56c618:
    a0 = 8;                                                     // 0x0056c618: addiu $a0, $zero, 8
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x0056c61c: sw $zero, 0x20($v0)
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056c620: lw $v0, -0x5d94($gp)
    v0 = *(uint8_t*)((v0) + 0x2e);                              // 0x0056c624: lbu $v0, 0x2e($v0)
    if (v0 != a0) goto label_0x56c640;                          // 0x0056c628: bne $v0, $a0, 0x56c640
    /* nop */                                                   // 0x0056c62c: nop 
    func_0056da00();  // 56da00                                 // 0x0056c630: jal 0x56da00
    /* nop */                                                   // 0x0056c634: nop 
    goto label_0x56c648;                                        // 0x0056c638: b 0x56c648
    /* nop */                                                   // 0x0056c63c: nop 
label_0x56c640:
    func_0056d840();  // 56d840                                 // 0x0056c640: jal 0x56d840
    /* nop */                                                   // 0x0056c644: nop 
label_0x56c648:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056c648: ld $ra, 0x30($sp)
label_0x56c64c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056c64c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056c650: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056c654: lq $s0, 0($sp)
    return;                                                     // 0x0056c658: jr $ra
    sp = sp + 0x40;                                             // 0x0056c65c: addiu $sp, $sp, 0x40
}