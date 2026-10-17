void func_005cfc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cfc50: addiu $sp, $sp, -0x10
    v1 = 0x49 << 16;                                            // 0x005cfc54: lui $v1, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x005cfc58: sd $ra, 0($sp)
    v1 = 0x004912a0;  // v1 + 0x12a0                            // 0x005cfc5c: addiu $v1, $v1, 0x12a0
    g_0024b0ec = v1;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfc60: sw $v1, -0x6004($gp)
    a2 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfc64: lw $a2, -0x6004($gp)
    a1 = *(int8_t*)((a2) + 1);                                  // 0x005cfc68: lb $a1, 1($a2)
    at = ((unsigned)a1 < (unsigned)8) ? 1 : 0;                  // 0x005cfc6c: sltiu $at, $a1, 8
    if (at == 0) goto label_0x5cfe2c;                           // 0x005cfc70: beqz $at, 0x5cfe2c
    a3 = a2 + 1;                                                // 0x005cfc74: addiu $a3, $a2, 1
    a0 = 0x75 << 16;                                            // 0x005cfc78: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x005cfc7c: sll $v1, $a1, 2
    a0 = 0x00752400;  // a0 + 0x2400                            // 0x005cfc80: addiu $a0, $a0, 0x2400
    v1 = v1 + a0;                                               // 0x005cfc84: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005cfc88: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005cfc8c: jr $v1
    /* nop */                                                   // 0x005cfc90: nop 
label_0x5cfc94:
    func_007d4370();  // 7d4370                                 // 0x005cfc94: jal 0x7d4370
    /* nop */                                                   // 0x005cfc98: nop 
    a0 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfc9c: lw $a0, -0x6004($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005cfca0: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005cfca4: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005cfca8: sb $v1, 1($a0)
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfcac: lw $v1, -0x6004($gp)
    goto label_0x5cfe2c;                                        // 0x005cfcb0: b 0x5cfe2c
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x005cfcb4: sb $zero, 2($v1)
label_0x5cfcb8:
    func_007d43a0();  // 7d43a0                                 // 0x005cfcb8: jal 0x7d43a0
    /* nop */                                                   // 0x005cfcbc: nop 
    if (v0 == 0) goto label_0x5cfe2c;                           // 0x005cfcc0: beqz $v0, 0x5cfe2c
    /* nop */                                                   // 0x005cfcc4: nop 
    a0 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfcc8: lw $a0, -0x6004($gp)
    a1 = 0xff;                                                  // 0x005cfccc: addiu $a1, $zero, 0xff
    g_0024b0e8 = 0;  // Global at 0x0024b0e8 (gp-0x6008)        // 0x005cfcd0: sw $zero, -0x6008($gp)
    t0 = 0;                                                     // 0x005cfcd4: move $t0, $zero
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005cfcd8: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005cfcdc: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005cfce0: sb $v1, 1($a0)
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfce4: lw $v1, -0x6004($gp)
    *(uint8_t*)((v1) + 0xb6) = 0;                               // 0x005cfce8: sb $zero, 0xb6($v1)
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfcec: lw $v1, -0x6004($gp)
    *(uint8_t*)((v1) + 0x62) = a1;                              // 0x005cfcf0: sb $a1, 0x62($v1)
    a0 = 0x7d << 16;                                            // 0x005cfcf4: lui $a0, 0x7d
    a0 = 0x007d7680;  // a0 + 0x7680                            // 0x005cfcf8: addiu $a0, $a0, 0x7680
    v1 = t0 << 1;                                               // 0x005cfcfc: sll $v1, $t0, 1
label_0x5cfd00:
    a3 = 2;                                                     // 0x005cfd00: addiu $a3, $zero, 2
    v1 = v1 + t0;                                               // 0x005cfd04: addu $v1, $v1, $t0
    a2 = a0 + v1;                                               // 0x005cfd08: addu $a2, $a0, $v1
label_0x5cfd0c:
    v1 = a2 + a3;                                               // 0x005cfd0c: addu $v1, $a2, $a3
    a3 = a3 + -1;                                               // 0x005cfd10: addiu $a3, $a3, -1
    *(uint8_t*)(v1) = a1;                                       // 0x005cfd14: sb $a1, 0($v1)
    /* nop */                                                   // 0x005cfd18: nop 
    /* nop */                                                   // 0x005cfd1c: nop 
    if (a3 >= 0) goto label_0x5cfd0c;                           // 0x005cfd20: bgez $a3, 0x5cfd0c
    /* nop */                                                   // 0x005cfd24: nop 
    t0 = t0 + 1;                                                // 0x005cfd28: addiu $t0, $t0, 1
    v1 = (t0 < 4) ? 1 : 0;                                      // 0x005cfd2c: slti $v1, $t0, 4
    if (v1 != 0) goto label_0x5cfd00;                           // 0x005cfd30: bnez $v1, 0x5cfd00
    v1 = t0 << 1;                                               // 0x005cfd34: sll $v1, $t0, 1
    goto label_0x5cfe30;                                        // 0x005cfd38: b 0x5cfe30
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfd3c: lw $v1, -0x6004($gp)
label_0x5cfd40:
    func_007d4a40();  // 7d4a40                                 // 0x005cfd40: jal 0x7d4a40
    /* nop */                                                   // 0x005cfd44: nop 
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfd48: lw $v1, -0x6004($gp)
    *(uint8_t*)((v1) + 0x62) = v0;                              // 0x005cfd4c: sb $v0, 0x62($v1)
    a0 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfd50: lw $a0, -0x6004($gp)
    v1 = *(uint8_t*)((a0) + 0x62);                              // 0x005cfd54: lbu $v1, 0x62($a0)
    if (v1 == 0) goto label_0x5cfe2c;                           // 0x005cfd58: beqz $v1, 0x5cfe2c
    /* nop */                                                   // 0x005cfd5c: nop 
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005cfd60: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005cfd64: addiu $v1, $v1, 1
    goto label_0x5cfe2c;                                        // 0x005cfd68: b 0x5cfe2c
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005cfd6c: sb $v1, 1($a0)
label_0x5cfd70:
    v0 = a1 + 1;                                                // 0x005cfd70: addiu $v0, $a1, 1
    func_005cfb70();  // 5cfb70                                 // 0x005cfd74: jal 0x5cfb70
    *(uint8_t*)(a3) = v0;                                       // 0x005cfd78: sb $v0, 0($a3)
    func_001b3830();  // 1b3830                                 // 0x005cfd7c: jal 0x1b3830
    /* nop */                                                   // 0x005cfd80: nop 
    goto label_0x5cfe2c;                                        // 0x005cfd84: b 0x5cfe2c
    /* nop */                                                   // 0x005cfd88: nop 
label_0x5cfd8c:
    func_007d39f0();  // 7d39f0                                 // 0x005cfd8c: jal 0x7d39f0
    /* nop */                                                   // 0x005cfd90: nop 
    a0 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfd94: lw $a0, -0x6004($gp)
    v1 = *(uint8_t*)((a0) + 0x62);                              // 0x005cfd98: lbu $v1, 0x62($a0)
    if (v0 != v1) goto label_0x5cfdb4;                          // 0x005cfd9c: bne $v0, $v1, 0x5cfdb4
    /* nop */                                                   // 0x005cfda0: nop 
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005cfda4: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005cfda8: addiu $v1, $v1, 1
    goto label_0x5cfe2c;                                        // 0x005cfdac: b 0x5cfe2c
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005cfdb0: sb $v1, 1($a0)
label_0x5cfdb4:
    v1 = *(int16_t*)((a0) + 0xa);                               // 0x005cfdb4: lh $v1, 0xa($a0)
    v1 = v1 + 1;                                                // 0x005cfdb8: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xa) = v1;                              // 0x005cfdbc: sh $v1, 0xa($a0)
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfdc0: lw $v1, -0x6004($gp)
    v1 = *(int16_t*)((v1) + 0xa);                               // 0x005cfdc4: lh $v1, 0xa($v1)
    v1 = v1 & 0x1f;                                             // 0x005cfdc8: andi $v1, $v1, 0x1f
    if (v1 != 0) goto label_0x5cfe2c;                           // 0x005cfdcc: bnez $v1, 0x5cfe2c
    /* nop */                                                   // 0x005cfdd0: nop 
    func_005cfb70();  // 5cfb70                                 // 0x005cfdd4: jal 0x5cfb70
    /* nop */                                                   // 0x005cfdd8: nop 
    goto label_0x5cfe2c;                                        // 0x005cfddc: b 0x5cfe2c
    /* nop */                                                   // 0x005cfde0: nop 
label_0x5cfde4:
    func_005cfbe0();  // 5cfbe0                                 // 0x005cfde4: jal 0x5cfbe0
    /* nop */                                                   // 0x005cfde8: nop 
    a0 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfdec: lw $a0, -0x6004($gp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x005cfdf0: lb $v1, 1($a0)
    v1 = v1 + 1;                                                // 0x005cfdf4: addiu $v1, $v1, 1
    goto label_0x5cfe2c;                                        // 0x005cfdf8: b 0x5cfe2c
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x005cfdfc: sb $v1, 1($a0)
label_0x5cfe00:
    v1 = *(int8_t*)((a2) + 2);                                  // 0x005cfe00: lb $v1, 2($a2)
    if (v1 == 0) goto label_0x5cfe2c;                           // 0x005cfe04: beqz $v1, 0x5cfe2c
    v1 = a1 + 1;                                                // 0x005cfe08: addiu $v1, $a1, 1
    goto label_0x5cfe2c;                                        // 0x005cfe0c: b 0x5cfe2c
    *(uint8_t*)(a3) = v1;                                       // 0x005cfe10: sb $v1, 0($a3)
label_0x5cfe14:
    func_007d3a40();  // 7d3a40                                 // 0x005cfe14: jal 0x7d3a40
    a0 = *(uint8_t*)((a2) + 0x62);                              // 0x005cfe18: lbu $a0, 0x62($a2)
    func_001ba2a0();  // 1ba2a0                                 // 0x005cfe1c: jal 0x1ba2a0
    a0 = 3;                                                     // 0x005cfe20: addiu $a0, $zero, 3
    func_005cfa60();  // 5cfa60                                 // 0x005cfe24: jal 0x5cfa60
    a0 = 0xe;                                                   // 0x005cfe28: addiu $a0, $zero, 0xe
label_0x5cfe2c:
    v1 = g_0024b0ec;  // Global at 0x0024b0ec (gp-0x6004)       // 0x005cfe2c: lw $v1, -0x6004($gp)
label_0x5cfe30:
    a0 = *(int8_t*)((v1) + 1);                                  // 0x005cfe30: lb $a0, 1($v1)
    v1 = (a0 < 2) ? 1 : 0;                                      // 0x005cfe34: slti $v1, $a0, 2
    if (v1 != 0) goto label_0x5cfe74;                           // 0x005cfe38: bnez $v1, 0x5cfe74
    /* nop */                                                   // 0x005cfe3c: nop 
    at = (a0 < 7) ? 1 : 0;                                      // 0x005cfe40: slti $at, $a0, 7
    if (at == 0) goto label_0x5cfe74;                           // 0x005cfe44: beqz $at, 0x5cfe74
    /* nop */                                                   // 0x005cfe48: nop 
    v1 = g_0024b0e8;  // Global at 0x0024b0e8 (gp-0x6008)       // 0x005cfe4c: lw $v1, -0x6008($gp)
    v1 = v1 + 1;                                                // 0x005cfe50: addiu $v1, $v1, 1
    g_0024b0e8 = v1;  // Global at 0x0024b0e8 (gp-0x6008)       // 0x005cfe54: sw $v1, -0x6008($gp)
    v1 = g_0024b0e8;  // Global at 0x0024b0e8 (gp-0x6008)       // 0x005cfe58: lw $v1, -0x6008($gp)
    v1 = (v1 < 0xe10) ? 1 : 0;                                  // 0x005cfe5c: slti $v1, $v1, 0xe10
    if (v1 != 0) goto label_0x5cfe74;                           // 0x005cfe60: bnez $v1, 0x5cfe74
    /* nop */                                                   // 0x005cfe64: nop 
    v1 = -2;                                                    // 0x005cfe68: addiu $v1, $zero, -2
    at = 0x49 << 16;                                            // 0x005cfe6c: lui $at, 0x49
    g_0049136d = v1;  // Global at 0x0049136d                   // 0x005cfe70: sb $v1, 0x136d($at)
label_0x5cfe74:
    at = 0x49 << 16;                                            // 0x005cfe74: lui $at, 0x49
    v1 = g_0049136d;  // Global at 0x0049136d                   // 0x005cfe78: lb $v1, 0x136d($at)
    if (v1 >= 0) goto label_0x5cfea4;                           // 0x005cfe7c: bgez $v1, 0x5cfea4
    /* nop */                                                   // 0x005cfe80: nop 
    v0 = 1;                                                     // 0x005cfe84: addiu $v0, $zero, 1
    v1 = -2;                                                    // 0x005cfe88: addiu $v1, $zero, -2
    at = 0x49 << 16;                                            // 0x005cfe8c: lui $at, 0x49
    g_0024b548 = v0;  // Global at 0x0024b548 (gp-0x5ba8)       // 0x005cfe90: sb $v0, -0x5ba8($gp)
    func_001af470();  // 1af470                                 // 0x005cfe94: jal 0x1af470
    g_0049136d = v1;  // Global at 0x0049136d                   // 0x005cfe98: sb $v1, 0x136d($at)
    func_005cfa60();  // 5cfa60                                 // 0x005cfe9c: jal 0x5cfa60
    a0 = 0xc;                                                   // 0x005cfea0: addiu $a0, $zero, 0xc
label_0x5cfea4:
    ra = *(int64_t*)(sp);                                       // 0x005cfea4: ld $ra, 0($sp)
    return;                                                     // 0x005cfea8: jr $ra
    sp = sp + 0x10;                                             // 0x005cfeac: addiu $sp, $sp, 0x10
}