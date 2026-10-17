void func_006bde70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006bde70: addiu $sp, $sp, -0x60
    v1 = 1;                                                     // 0x006bde74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006bde78: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006bde7c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006bde80: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006bde84: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006bde88: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bde8c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bde90: sq $s0, 0($sp)
    a1 = g_0024ada8;  // Global at 0x0024ada8 (gp-0x6348)       // 0x006bde94: lh $a1, -0x6348($gp)
    if (a1 == v1) goto label_0x6be308;                          // 0x006bde98: beq $a1, $v1, 0x6be308
    /* nop */                                                   // 0x006bde9c: nop 
    at = 0x49 << 16;                                            // 0x006bdea0: lui $at, 0x49
    v1 = 0xffff << 16;                                          // 0x006bdea4: lui $v1, 0xffff
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006bdea8: lbu $a2, 0x12bd($at)
    v1 = a0 & v1;                                               // 0x006bdeac: and $v1, $a0, $v1
    s0 = a0 & 0xffff;                                           // 0x006bdeb0: andi $s0, $a0, 0xffff
    s2 = (unsigned)v1 >> 0x10;                                  // 0x006bdeb4: srl $s2, $v1, 0x10
    a0 = 0x48 << 16;                                            // 0x006bdeb8: lui $a0, 0x48
    s3 = 0x76 << 16;                                            // 0x006bdebc: lui $s3, 0x76
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006bdec0: addiu $a0, $a0, -0x42d0
    v1 = 4;                                                     // 0x006bdec4: addiu $v1, $zero, 4
    s3 = 0x00767250;  // s3 + 0x7250                            // 0x006bdec8: addiu $s3, $s3, 0x7250
    a1 = a2 << 4;                                               // 0x006bdecc: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006bded0: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006bded4: sll $a1, $a1, 8
    if (s0 == v1) goto label_0x6bdf88;                          // 0x006bded8: beq $s0, $v1, 0x6bdf88
    s1 = a0 + a1;                                               // 0x006bdedc: addu $s1, $a0, $a1
    a0 = g_00767254;  // Global at 0x00767254                   // 0x006bdee0: lbu $a0, 4($s3)
    v1 = 2;                                                     // 0x006bdee4: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6bdf00;                          // 0x006bdee8: bne $a0, $v1, 0x6bdf00
    /* nop */                                                   // 0x006bdeec: nop 
    if (s0 != 0) goto label_0x6bdf00;                           // 0x006bdef0: bnez $s0, 0x6bdf00
    /* nop */                                                   // 0x006bdef4: nop 
    func_006be350();  // 6be350                                 // 0x006bdef8: jal 0x6be350
    /* nop */                                                   // 0x006bdefc: nop 
label_0x6bdf00:
    at = 0x49 << 16;                                            // 0x006bdf00: lui $at, 0x49
    v1 = g_0049135c;  // Global at 0x0049135c                   // 0x006bdf04: lbu $v1, 0x135c($at)
    if (v1 != 0) goto label_0x6bdf1c;                           // 0x006bdf08: bnez $v1, 0x6bdf1c
    /* nop */                                                   // 0x006bdf0c: nop 
    at = 0x49 << 16;                                            // 0x006bdf10: lui $at, 0x49
    goto label_0x6be308;                                        // 0x006bdf14: b 0x6be308
    g_004912be = 0;  // Global at 0x004912be                    // 0x006bdf18: sb $zero, 0x12be($at)
label_0x6bdf1c:
    at = 0x49 << 16;                                            // 0x006bdf1c: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x006bdf20: lbu $v1, 0x1359($at)
    v1 = v1 & 1;                                                // 0x006bdf24: andi $v1, $v1, 1
    if (v1 != 0) goto label_0x6be308;                           // 0x006bdf28: bnez $v1, 0x6be308
    /* nop */                                                   // 0x006bdf2c: nop 
    at = 0x49 << 16;                                            // 0x006bdf30: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x006bdf34: lbu $v1, 0x135d($at)
    if (v1 == 0) goto label_0x6bdf48;                           // 0x006bdf38: beqz $v1, 0x6bdf48
    /* nop */                                                   // 0x006bdf3c: nop 
    goto label_0x6be30c;                                        // 0x006bdf40: b 0x6be30c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006bdf44: ld $ra, 0x50($sp)
label_0x6bdf48:
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006bdf48: lbu $v1, 4($s3)
    if (v1 != 0) goto label_0x6be308;                           // 0x006bdf4c: bnez $v1, 0x6be308
    /* nop */                                                   // 0x006bdf50: nop 
    func_001b43e0();  // 1b43e0                                 // 0x006bdf54: jal 0x1b43e0
    /* nop */                                                   // 0x006bdf58: nop 
    at = 0x31 << 16;                                            // 0x006bdf5c: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x006bdf60: lhu $v1, 0x37ba($at)
    v0 = v1 << 2;                                               // 0x006bdf64: sll $v0, $v1, 2
    at = 0x77 << 16;                                            // 0x006bdf68: lui $at, 0x77
    v1 = v0 + v1;                                               // 0x006bdf6c: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x006bdf70: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x006bdf74: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006bdf78: sll $v0, $v0, 2
    v0 = v0 + 0x2710;                                           // 0x006bdf7c: addiu $v0, $v0, 0x2710
    func_006bc190();  // 6bc190                                 // 0x006bdf80: jal 0x6bc190
    g_0076a534 = v0;  // Global at 0x0076a534                   // 0x006bdf84: sw $v0, -0x5acc($at)
label_0x6bdf88:
    at = ((unsigned)s0 < (unsigned)6) ? 1 : 0;                  // 0x006bdf88: sltiu $at, $s0, 6
    if (at == 0) goto label_0x6be2e4;                           // 0x006bdf8c: beqz $at, 0x6be2e4
    /* nop */                                                   // 0x006bdf90: nop 
    a0 = 0x75 << 16;                                            // 0x006bdf94: lui $a0, 0x75
    v1 = s0 << 2;                                               // 0x006bdf98: sll $v1, $s0, 2
    a0 = 0x007550d0;  // a0 + 0x50d0                            // 0x006bdf9c: addiu $a0, $a0, 0x50d0
    v1 = v1 + a0;                                               // 0x006bdfa0: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006bdfa4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006bdfa8: jr $v1
    /* nop */                                                   // 0x006bdfac: nop 
label_0x6bdfb0:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x006bdfb0: lbu $v1, 0x54b($s1)
    v0 = 9;                                                     // 0x006bdfb4: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x6be00c;                          // 0x006bdfb8: bne $v1, $v0, 0x6be00c
    a0 = s0;                                                    // 0x006bdfbc: move $a0, $s0
    goto label_0x6bdfe8;                                        // 0x006bdfc0: b 0x6bdfe8
    v1 = 0;                                                     // 0x006bdfc4: move $v1, $zero
    v0 = s1 + v1;                                               // 0x006bdfc8: addu $v0, $s1, $v1
label_0x6bdfcc:
    v0 = *(uint8_t*)((v0) + 0xc94);                             // 0x006bdfcc: lbu $v0, 0xc94($v0)
    if (v0 != 0) goto label_0x6bdfe4;                           // 0x006bdfd0: bnez $v0, 0x6bdfe4
    /* nop */                                                   // 0x006bdfd4: nop 
    at = 0x39 << 16;                                            // 0x006bdfd8: lui $at, 0x39
    goto label_0x6bdff4;                                        // 0x006bdfdc: b 0x6bdff4
    g_0038ae30 = v1;  // Global at 0x0038ae30                   // 0x006bdfe0: sb $v1, -0x51d0($at)
label_0x6bdfe4:
    v1 = v1 + 1;                                                // 0x006bdfe4: addiu $v1, $v1, 1
label_0x6bdfe8:
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x006bdfe8: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x6bdfcc;                           // 0x006bdfec: bnez $v0, 0x6bdfcc
    v0 = s1 + v1;                                               // 0x006bdff0: addu $v0, $s1, $v1
label_0x6bdff4:
    v0 = 4;                                                     // 0x006bdff4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6be008;                          // 0x006bdff8: bne $v1, $v0, 0x6be008
    /* nop */                                                   // 0x006bdffc: nop 
    at = 0x39 << 16;                                            // 0x006be000: lui $at, 0x39
    g_0038ae30 = 0;  // Global at 0x0038ae30                    // 0x006be004: sb $zero, -0x51d0($at)
label_0x6be008:
    a0 = s0;                                                    // 0x006be008: move $a0, $s0
label_0x6be00c:
    func_006bb0f0();  // 6bb0f0                                 // 0x006be00c: jal 0x6bb0f0
    /* nop */                                                   // 0x006be010: nop 
    at = 0x76 << 16;                                            // 0x006be014: lui $at, 0x76
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be018: lw $v0, -0x5ec4($gp)
    g_00767253 = 0;  // Global at 0x00767253                    // 0x006be01c: sb $zero, 0x7253($at)
    a0 = s3 + 0x10;                                             // 0x006be020: addiu $a0, $s3, 0x10
    at = 0x76 << 16;                                            // 0x006be024: lui $at, 0x76
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006be028: sb $zero, 0x7252($at)
    at = 0x76 << 16;                                            // 0x006be02c: lui $at, 0x76
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006be030: sb $zero, 0x7251($at)
    at = 0x76 << 16;                                            // 0x006be034: lui $at, 0x76
    g_00767250 = 0;  // Global at 0x00767250                    // 0x006be038: sb $zero, 0x7250($at)
    at = 0x77 << 16;                                            // 0x006be03c: lui $at, 0x77
    g_0076a60e = 0;  // Global at 0x0076a60e                    // 0x006be040: sb $zero, -0x59f2($at)
    *(uint8_t*)(v0) = 0;                                        // 0x006be044: sb $zero, 0($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be048: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 5) = s4;                                 // 0x006be04c: sb $s4, 5($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be050: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3073) = 0;                             // 0x006be054: sb $zero, 0x3073($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be058: lw $v0, -0x5ec4($gp)
    a1 = *(uint8_t*)((v0) + 5);                                 // 0x006be05c: lbu $a1, 5($v0)
    func_006bd3c0();  // 6bd3c0                                 // 0x006be060: jal 0x6bd3c0
    a2 = 1;                                                     // 0x006be064: addiu $a2, $zero, 1
    func_006bddd0();  // 6bddd0                                 // 0x006be068: jal 0x6bddd0
    a0 = 0;                                                     // 0x006be06c: move $a0, $zero
    v0 = 1;                                                     // 0x006be070: addiu $v0, $zero, 1
    func_006bc0c0();  // 6bc0c0                                 // 0x006be074: jal 0x6bc0c0
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be078: sb $v0, 4($s3)
    func_001b7ff0();  // 1b7ff0                                 // 0x006be07c: jal 0x1b7ff0
    /* nop */                                                   // 0x006be080: nop 
    func_006ba270();  // 6ba270                                 // 0x006be084: jal 0x6ba270
    /* nop */                                                   // 0x006be088: nop 
    goto label_0x6be2e4;                                        // 0x006be08c: b 0x6be2e4
    /* nop */                                                   // 0x006be090: nop 
label_0x6be094:
    func_001b7a70();  // 1b7a70                                 // 0x006be094: jal 0x1b7a70
    a0 = 0x5a;                                                  // 0x006be098: addiu $a0, $zero, 0x5a
    if (v0 == 0) goto label_0x6be0bc;                           // 0x006be09c: beqz $v0, 0x6be0bc
    /* nop */                                                   // 0x006be0a0: nop 
    v1 = 1;                                                     // 0x006be0a4: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x006be0a8: lui $at, 0x49
    g_00491301 = v1;  // Global at 0x00491301                   // 0x006be0ac: sb $v1, 0x1301($at)
    v0 = 0x3f;                                                  // 0x006be0b0: addiu $v0, $zero, 0x3f
    at = 0x49 << 16;                                            // 0x006be0b4: lui $at, 0x49
    g_00491144 = v0;  // Global at 0x00491144                   // 0x006be0b8: sh $v0, 0x1144($at)
label_0x6be0bc:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be0bc: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 5) = s4;                                 // 0x006be0c0: sb $s4, 5($v0)
    func_006bde30();  // 6bde30                                 // 0x006be0c4: jal 0x6bde30
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006be0c8: lw $a0, -0x5ec8($gp)
    func_006bb0f0();  // 6bb0f0                                 // 0x006be0cc: jal 0x6bb0f0
    a0 = s0;                                                    // 0x006be0d0: move $a0, $s0
    v0 = 2;                                                     // 0x006be0d4: addiu $v0, $zero, 2
    v1 = 0x3f80 << 16;                                          // 0x006be0d8: lui $v1, 0x3f80
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be0dc: sb $v0, 4($s3)
    v0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006be0e0: lw $v0, -0x5ec8($gp)
    func_006b6a80();  // 6b6a80                                 // 0x006be0e4: jal 0x6b6a80
    *(uint32_t*)((v0) + 0x6c) = v1;                             // 0x006be0e8: sw $v1, 0x6c($v0)
    if (v0 == 0) goto label_0x6be104;                           // 0x006be0ec: beqz $v0, 0x6be104
    /* nop */                                                   // 0x006be0f0: nop 
    func_006be350();  // 6be350                                 // 0x006be0f4: jal 0x6be350
    /* nop */                                                   // 0x006be0f8: nop 
    goto label_0x6be308;                                        // 0x006be0fc: b 0x6be308
    /* nop */                                                   // 0x006be100: nop 
label_0x6be104:
    func_001b7ff0();  // 1b7ff0                                 // 0x006be104: jal 0x1b7ff0
    /* nop */                                                   // 0x006be108: nop 
    goto label_0x6be2e4;                                        // 0x006be10c: b 0x6be2e4
    /* nop */                                                   // 0x006be110: nop 
label_0x6be114:
    func_006bb0f0();  // 6bb0f0                                 // 0x006be114: jal 0x6bb0f0
    a0 = 0;                                                     // 0x006be118: move $a0, $zero
    v0 = 3;                                                     // 0x006be11c: addiu $v0, $zero, 3
    v1 = 0x96;                                                  // 0x006be120: addiu $v1, $zero, 0x96
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be124: sb $v0, 4($s3)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be128: lw $v0, -0x5ec4($gp)
    func_006c9110();  // 6c9110                                 // 0x006be12c: jal 0x6c9110
    *(uint16_t*)((v0) + 8) = v1;                                // 0x006be130: sh $v1, 8($v0)
    goto label_0x6be2e4;                                        // 0x006be134: b 0x6be2e4
    /* nop */                                                   // 0x006be138: nop 
label_0x6be13c:
    func_006bb0f0();  // 6bb0f0                                 // 0x006be13c: jal 0x6bb0f0
    a0 = s0;                                                    // 0x006be140: move $a0, $s0
    at = 0x76 << 16;                                            // 0x006be144: lui $at, 0x76
    v0 = 3;                                                     // 0x006be148: addiu $v0, $zero, 3
    g_00767253 = 0;  // Global at 0x00767253                    // 0x006be14c: sb $zero, 0x7253($at)
    at = 0x76 << 16;                                            // 0x006be150: lui $at, 0x76
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be154: lw $v1, -0x5ec4($gp)
    g_00767250 = v0;  // Global at 0x00767250                   // 0x006be158: sb $v0, 0x7250($at)
    v0 = 2;                                                     // 0x006be15c: addiu $v0, $zero, 2
    at = 0x77 << 16;                                            // 0x006be160: lui $at, 0x77
    g_0076a60e = v0;  // Global at 0x0076a60e                   // 0x006be164: sb $v0, -0x59f2($at)
    at = 0x76 << 16;                                            // 0x006be168: lui $at, 0x76
    v0 = 1;                                                     // 0x006be16c: addiu $v0, $zero, 1
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006be170: sb $zero, 0x7252($at)
    at = 0x76 << 16;                                            // 0x006be174: lui $at, 0x76
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006be178: sb $zero, 0x7251($at)
    *(uint8_t*)(v1) = 0;                                        // 0x006be17c: sb $zero, 0($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be180: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 5) = s4;                                 // 0x006be184: sb $s4, 5($v1)
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be188: lw $v1, -0x5ec4($gp)
    *(uint8_t*)((v1) + 0x3073) = 0;                             // 0x006be18c: sb $zero, 0x3073($v1)
    func_006ba270();  // 6ba270                                 // 0x006be190: jal 0x6ba270
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be194: sb $v0, 4($s3)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be198: lw $v0, -0x5ec4($gp)
    v1 = 1;                                                     // 0x006be19c: addiu $v1, $zero, 1
    at = 0x76 << 16;                                            // 0x006be1a0: lui $at, 0x76
    g_00767214 = v1;  // Global at 0x00767214                   // 0x006be1a4: sb $v1, 0x7214($at)
    *(uint8_t*)((v0) + 0x3074) = 0;                             // 0x006be1a8: sb $zero, 0x3074($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be1ac: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3075) = 0;                             // 0x006be1b0: sb $zero, 0x3075($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be1b4: lw $v0, -0x5ec4($gp)
    func_006c67b0();  // 6c67b0                                 // 0x006be1b8: jal 0x6c67b0
    *(uint8_t*)((v0) + 0x3076) = 0;                             // 0x006be1bc: sb $zero, 0x3076($v0)
    v1 = v0 & 0xff;                                             // 0x006be1c0: andi $v1, $v0, 0xff
    a0 = s2;                                                    // 0x006be1c4: move $a0, $s2
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be1c8: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x307a) = v1;                           // 0x006be1cc: sh $v1, 0x307a($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be1d0: lw $v0, -0x5ec4($gp)
    *(uint16_t*)((v0) + 0x307c) = 0;                            // 0x006be1d4: sh $zero, 0x307c($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be1d8: lw $v0, -0x5ec4($gp)
    func_006c66a0();  // 6c66a0                                 // 0x006be1dc: jal 0x6c66a0
    *(uint8_t*)((v0) + 0x307f) = 0;                             // 0x006be1e0: sb $zero, 0x307f($v0)
    if (v0 != 0) goto label_0x6be1fc;                           // 0x006be1e4: bnez $v0, 0x6be1fc
    /* nop */                                                   // 0x006be1e8: nop 
    func_006be350();  // 6be350                                 // 0x006be1ec: jal 0x6be350
    /* nop */                                                   // 0x006be1f0: nop 
    goto label_0x6be308;                                        // 0x006be1f4: b 0x6be308
    /* nop */                                                   // 0x006be1f8: nop 
label_0x6be1fc:
    func_001b7ff0();  // 1b7ff0                                 // 0x006be1fc: jal 0x1b7ff0
    /* nop */                                                   // 0x006be200: nop 
    func_006c9110();  // 6c9110                                 // 0x006be204: jal 0x6c9110
    /* nop */                                                   // 0x006be208: nop 
    v1 = 1;                                                     // 0x006be20c: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x006be210: lui $at, 0x49
    goto label_0x6be2e4;                                        // 0x006be214: b 0x6be2e4
    g_004912be = v1;  // Global at 0x004912be                   // 0x006be218: sb $v1, 0x12be($at)
label_0x6be21c:
    a0 = *(uint8_t*)((s3) + 4);                                 // 0x006be21c: lbu $a0, 4($s3)
    v1 = 5;                                                     // 0x006be220: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x6be308;                          // 0x006be224: beq $a0, $v1, 0x6be308
    /* nop */                                                   // 0x006be228: nop 
    v1 = 4;                                                     // 0x006be22c: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x6be240;                          // 0x006be230: bne $a0, $v1, 0x6be240
    /* nop */                                                   // 0x006be234: nop 
    goto label_0x6be308;                                        // 0x006be238: b 0x6be308
    /* nop */                                                   // 0x006be23c: nop 
label_0x6be240:
    func_001b43e0();  // 1b43e0                                 // 0x006be240: jal 0x1b43e0
    /* nop */                                                   // 0x006be244: nop 
    func_006bb0f0();  // 6bb0f0                                 // 0x006be248: jal 0x6bb0f0
    a0 = 0;                                                     // 0x006be24c: move $a0, $zero
    at = 0x76 << 16;                                            // 0x006be250: lui $at, 0x76
    v1 = 1;                                                     // 0x006be254: addiu $v1, $zero, 1
    g_00767253 = 0;  // Global at 0x00767253                    // 0x006be258: sb $zero, 0x7253($at)
    at = 0x49 << 16;                                            // 0x006be25c: lui $at, 0x49
    g_004912be = v1;  // Global at 0x004912be                   // 0x006be260: sb $v1, 0x12be($at)
    at = 0x76 << 16;                                            // 0x006be264: lui $at, 0x76
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006be268: sb $zero, 0x7252($at)
    at = 0x76 << 16;                                            // 0x006be26c: lui $at, 0x76
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006be270: sb $zero, 0x7251($at)
    at = 0x76 << 16;                                            // 0x006be274: lui $at, 0x76
    g_00767250 = 0;  // Global at 0x00767250                    // 0x006be278: sb $zero, 0x7250($at)
    at = 0x49 << 16;                                            // 0x006be27c: lui $at, 0x49
    v0 = g_00491367;  // Global at 0x00491367                   // 0x006be280: lbu $v0, 0x1367($at)
    if (v0 != v1) goto label_0x6be29c;                          // 0x006be284: bne $v0, $v1, 0x6be29c
    v0 = 4;                                                     // 0x006be288: addiu $v0, $zero, 4
    v0 = 5;                                                     // 0x006be28c: addiu $v0, $zero, 5
    goto label_0x6be2a0;                                        // 0x006be290: b 0x6be2a0
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be294: sb $v0, 4($s3)
    v0 = 4;                                                     // 0x006be298: addiu $v0, $zero, 4
label_0x6be29c:
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be29c: sb $v0, 4($s3)
label_0x6be2a0:
    func_001b7ff0();  // 1b7ff0                                 // 0x006be2a0: jal 0x1b7ff0
    /* nop */                                                   // 0x006be2a4: nop 
    goto label_0x6be2e4;                                        // 0x006be2a8: b 0x6be2e4
    /* nop */                                                   // 0x006be2ac: nop 
label_0x6be2b0:
    func_006bb0f0();  // 6bb0f0                                 // 0x006be2b0: jal 0x6bb0f0
    a0 = 0;                                                     // 0x006be2b4: move $a0, $zero
    at = 0x76 << 16;                                            // 0x006be2b8: lui $at, 0x76
    v0 = 5;                                                     // 0x006be2bc: addiu $v0, $zero, 5
    g_00767253 = 0;  // Global at 0x00767253                    // 0x006be2c0: sb $zero, 0x7253($at)
    at = 0x76 << 16;                                            // 0x006be2c4: lui $at, 0x76
    g_00767252 = 0;  // Global at 0x00767252                    // 0x006be2c8: sb $zero, 0x7252($at)
    at = 0x76 << 16;                                            // 0x006be2cc: lui $at, 0x76
    g_00767251 = 0;  // Global at 0x00767251                    // 0x006be2d0: sb $zero, 0x7251($at)
    at = 0x76 << 16;                                            // 0x006be2d4: lui $at, 0x76
    g_00767250 = 0;  // Global at 0x00767250                    // 0x006be2d8: sb $zero, 0x7250($at)
    func_006c9110();  // 6c9110                                 // 0x006be2dc: jal 0x6c9110
    *(uint8_t*)((s3) + 4) = v0;                                 // 0x006be2e0: sb $v0, 4($s3)
label_0x6be2e4:
    at = 0x31 << 16;                                            // 0x006be2e4: lui $at, 0x31
    v1 = g_003137af;  // Global at 0x003137af                   // 0x006be2e8: lb $v1, 0x37af($at)
    if (v1 != 0) goto label_0x6be300;                           // 0x006be2ec: bnez $v1, 0x6be300
    /* nop */                                                   // 0x006be2f0: nop 
    v1 = 0x3f80 << 16;                                          // 0x006be2f4: lui $v1, 0x3f80
    goto label_0x6be308;                                        // 0x006be2f8: b 0x6be308
    *(uint32_t*)((s3) + 0x32bc) = v1;                           // 0x006be2fc: sw $v1, 0x32bc($s3)
label_0x6be300:
    FPU_F0 = *(float*)((gp) + -0x7f58);  // Load float          // 0x006be300: lwc1 $f0, -0x7f58($gp)
    *(float*)((s3) + 0x32bc) = FPU_F0;  // Store float          // 0x006be304: swc1 $f0, 0x32bc($s3)
label_0x6be308:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006be308: ld $ra, 0x50($sp)
label_0x6be30c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006be30c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006be310: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006be314: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006be318: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006be31c: lq $s0, 0($sp)
    return;                                                     // 0x006be320: jr $ra
    sp = sp + 0x60;                                             // 0x006be324: addiu $sp, $sp, 0x60
}