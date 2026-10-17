void func_0059ed20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0059ed20: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0059ed24: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059ed28: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059ed2c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0059ed30: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059ed34: sq $s3, 0x30($sp)
    a0 = 0x69 << 16;                                            // 0x0059ed38: lui $a0, 0x69
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059ed3c: sq $s2, 0x20($sp)
    a0 = 0x00695200;  // a0 + 0x5200                            // 0x0059ed40: addiu $a0, $a0, 0x5200
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059ed44: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059ed48: sq $s0, 0($sp)
    s4 = g_0024b454;  // Global at 0x0024b454 (gp-0x5c9c)       // 0x0059ed4c: lw $s4, -0x5c9c($gp)
    s0 = 0;                                                     // 0x0059ed50: move $s0, $zero
    s3 = g_0024b448;  // Global at 0x0024b448 (gp-0x5ca8)       // 0x0059ed54: lw $s3, -0x5ca8($gp)
    s2 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059ed58: lw $s2, -0x5ca4($gp)
    func_0059eed0();  // 59eed0                                 // 0x0059ed5c: jal 0x59eed0
    a1 = s4;                                                    // 0x0059ed60: move $a1, $s4
    goto label_0x59ee80;                                        // 0x0059ed64: b 0x59ee80
    s1 = v0;                                                    // 0x0059ed68: move $s1, $v0
label_0x59ed6c:
    if (s0 == 0) goto label_0x59ede8;                           // 0x0059ed6c: beqz $s0, 0x59ede8
    v1 = s0 & 0xffff;                                           // 0x0059ed70: andi $v1, $s0, 0xffff
    v0 = a0 & 0xff;                                             // 0x0059ed74: andi $v0, $a0, 0xff
    v1 = v1 << 8;                                               // 0x0059ed78: sll $v1, $v1, 8
    v0 = v1 | v0;                                               // 0x0059ed7c: or $v0, $v1, $v0
    func_0059d5b0();  // 59d5b0                                 // 0x0059ed80: jal 0x59d5b0
    a0 = v0 & 0xffff;                                           // 0x0059ed84: andi $a0, $v0, 0xffff
    a0 = v0 & 0xffff;                                           // 0x0059ed88: andi $a0, $v0, 0xffff
    if (a0 == 0) goto label_0x59ede0;                           // 0x0059ed8c: beqz $a0, 0x59ede0
    s0 = 0;                                                     // 0x0059ed90: move $s0, $zero
    at = (s2 < 0x24) ? 1 : 0;                                   // 0x0059ed94: slti $at, $s2, 0x24
    if (at == 0) goto label_0x59edb0;                           // 0x0059ed98: beqz $at, 0x59edb0
    v0 = -1;                                                    // 0x0059ed9c: addiu $v0, $zero, -1
    v0 = (s1 < 0x4e) ? 1 : 0;                                   // 0x0059eda0: slti $v0, $s1, 0x4e
    if (v0 != 0) goto label_0x59edb8;                           // 0x0059eda4: bnez $v0, 0x59edb8
    /* nop */                                                   // 0x0059eda8: nop 
    v0 = -1;                                                    // 0x0059edac: addiu $v0, $zero, -1
label_0x59edb0:
    goto label_0x59eea8;                                        // 0x0059edb0: b 0x59eea8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059edb4: ld $ra, 0x60($sp)
label_0x59edb8:
    *(uint16_t*)(s4) = a0;                                      // 0x0059edb8: sh $a0, 0($s4)
    v0 = 2;                                                     // 0x0059edbc: addiu $v0, $zero, 2
    *(uint32_t*)((s4) + 4) = v0;                                // 0x0059edc0: sw $v0, 4($s4)
    func_0059d370();  // 59d370                                 // 0x0059edc4: jal 0x59d370
    s4 = s4 + 8;                                                // 0x0059edc8: addiu $s4, $s4, 8
    *(uint8_t*)(s3) = v0;                                       // 0x0059edcc: sb $v0, 0($s3)
    s2 = s2 + 1;                                                // 0x0059edd0: addiu $s2, $s2, 1
    s3 = s3 + 1;                                                // 0x0059edd4: addiu $s3, $s3, 1
    s1 = s1 + 2;                                                // 0x0059edd8: addiu $s1, $s1, 2
    s0 = 0;                                                     // 0x0059eddc: move $s0, $zero
label_0x59ede0:
    goto label_0x59ee80;                                        // 0x0059ede0: b 0x59ee80
    s5 = s5 + 1;                                                // 0x0059ede4: addiu $s5, $s5, 1
label_0x59ede8:
    func_0059d030();  // 59d030                                 // 0x0059ede8: jal 0x59d030
    /* nop */                                                   // 0x0059edec: nop 
    if (v0 == 0) goto label_0x59ee00;                           // 0x0059edf0: beqz $v0, 0x59ee00
    /* nop */                                                   // 0x0059edf4: nop 
    goto label_0x59ee7c;                                        // 0x0059edf8: b 0x59ee7c
    s0 = *(uint8_t*)(s5);                                       // 0x0059edfc: lbu $s0, 0($s5)
label_0x59ee00:
    v1 = *(uint8_t*)(s5);                                       // 0x0059ee00: lbu $v1, 0($s5)
    v0 = (v1 < 0x20) ? 1 : 0;                                   // 0x0059ee04: slti $v0, $v1, 0x20
    if (v0 != 0) goto label_0x59ee20;                           // 0x0059ee08: bnez $v0, 0x59ee20
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x0059ee0c: slti $v0, $v1, 0xa0
    v0 = (v1 < 0x7f) ? 1 : 0;                                   // 0x0059ee10: slti $v0, $v1, 0x7f
    if (v0 != 0) goto label_0x59ee34;                           // 0x0059ee14: bnez $v0, 0x59ee34
    at = (s2 < 0x24) ? 1 : 0;                                   // 0x0059ee18: slti $at, $s2, 0x24
    v0 = (v1 < 0xa0) ? 1 : 0;                                   // 0x0059ee1c: slti $v0, $v1, 0xa0
label_0x59ee20:
    if (v0 != 0) goto label_0x59ee7c;                           // 0x0059ee20: bnez $v0, 0x59ee7c
    at = (v1 < 0xe0) ? 1 : 0;                                   // 0x0059ee24: slti $at, $v1, 0xe0
    if (at == 0) goto label_0x59ee7c;                           // 0x0059ee28: beqz $at, 0x59ee7c
    /* nop */                                                   // 0x0059ee2c: nop 
    at = (s2 < 0x24) ? 1 : 0;                                   // 0x0059ee30: slti $at, $s2, 0x24
label_0x59ee34:
    if (at == 0) goto label_0x59ee4c;                           // 0x0059ee34: beqz $at, 0x59ee4c
    v0 = -1;                                                    // 0x0059ee38: addiu $v0, $zero, -1
    v0 = (s1 < 0x4f) ? 1 : 0;                                   // 0x0059ee3c: slti $v0, $s1, 0x4f
    if (v0 != 0) goto label_0x59ee54;                           // 0x0059ee40: bnez $v0, 0x59ee54
    /* nop */                                                   // 0x0059ee44: nop 
    v0 = -1;                                                    // 0x0059ee48: addiu $v0, $zero, -1
label_0x59ee4c:
    goto label_0x59eea4;                                        // 0x0059ee4c: b 0x59eea4
    /* nop */                                                   // 0x0059ee50: nop 
label_0x59ee54:
    v1 = v1 & 0xff;                                             // 0x0059ee54: andi $v1, $v1, 0xff
    v0 = 1;                                                     // 0x0059ee58: addiu $v0, $zero, 1
    *(uint16_t*)(s4) = v1;                                      // 0x0059ee5c: sh $v1, 0($s4)
    s2 = s2 + 1;                                                // 0x0059ee60: addiu $s2, $s2, 1
    *(uint32_t*)((s4) + 4) = v0;                                // 0x0059ee64: sw $v0, 4($s4)
    s1 = s1 + 1;                                                // 0x0059ee68: addiu $s1, $s1, 1
    *(uint8_t*)(s3) = 0;                                        // 0x0059ee6c: sb $zero, 0($s3)
    s4 = s4 + 8;                                                // 0x0059ee70: addiu $s4, $s4, 8
    s3 = s3 + 1;                                                // 0x0059ee74: addiu $s3, $s3, 1
    s0 = 0;                                                     // 0x0059ee78: move $s0, $zero
label_0x59ee7c:
    s5 = s5 + 1;                                                // 0x0059ee7c: addiu $s5, $s5, 1
label_0x59ee80:
    a0 = *(uint8_t*)(s5);                                       // 0x0059ee80: lbu $a0, 0($s5)
    if (a0 != 0) goto label_0x59ed6c;                           // 0x0059ee84: bnez $a0, 0x59ed6c
    /* nop */                                                   // 0x0059ee88: nop 
    g_0024b454 = s4;  // Global at 0x0024b454 (gp-0x5c9c)       // 0x0059ee8c: sw $s4, -0x5c9c($gp)
    v0 = s2;                                                    // 0x0059ee90: move $v0, $s2
    g_0024b450 = s4;  // Global at 0x0024b450 (gp-0x5ca0)       // 0x0059ee94: sw $s4, -0x5ca0($gp)
    g_0024b44c = s2;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059ee98: sw $s2, -0x5ca4($gp)
    g_0024b448 = s3;  // Global at 0x0024b448 (gp-0x5ca8)       // 0x0059ee9c: sw $s3, -0x5ca8($gp)
    g_0024b444 = s3;  // Global at 0x0024b444 (gp-0x5cac)       // 0x0059eea0: sw $s3, -0x5cac($gp)
label_0x59eea4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0059eea4: ld $ra, 0x60($sp)
label_0x59eea8:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059eea8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059eeac: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059eeb0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059eeb4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059eeb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059eebc: lq $s0, 0($sp)
    return;                                                     // 0x0059eec0: jr $ra
    sp = sp + 0x70;                                             // 0x0059eec4: addiu $sp, $sp, 0x70
}