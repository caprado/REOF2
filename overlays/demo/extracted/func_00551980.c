/** @category game/ui @status complete @author caprado */
void func_00551980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x70;                                            // 0x00551980: addiu $sp, $sp, -0x70
    a1 = 0x31 << 16;                                            // 0x00551984: lui $a1, 0x31
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00551988: sd $ra, 0x60($sp)
    at = 0x31 << 16;                                            // 0x0055198c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00551990: sq $s5, 0x50($sp)
    a1 = 0x00308070;  // a1 + -0x7f90                           // 0x00551994: addiu $a1, $a1, -0x7f90
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00551998: sq $s4, 0x40($sp)
    a0 = 0;                                                     // 0x0055199c: move $a0, $zero
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005519a0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005519a4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005519a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005519ac: sq $s0, 0($sp)
    s5 = g_0024b080;  // Global at 0x0024b080 (gp-0x6070)       // 0x005519b0: lw $s5, -0x6070($gp)
    g_00308073 = 0;  // Global at 0x00308073                    // 0x005519b4: sb $zero, -0x7f8d($at)
label_0x5519b8:
    v1 = a1 + a0;                                               // 0x005519b8: addu $v1, $a1, $a0
    v0 = a0 << 1;                                               // 0x005519bc: sll $v0, $a0, 1
    v0 = a1 + v0;                                               // 0x005519c0: addu $v0, $a1, $v0
    *(uint8_t*)((v1) + 8) = 0;                                  // 0x005519c4: sb $zero, 8($v1)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x005519c8: sh $zero, 0x10($v0)
    a0 = a0 + 1;                                                // 0x005519cc: addiu $a0, $a0, 1
    v0 = (a0 < 4) ? 1 : 0;                                      // 0x005519d0: slti $v0, $a0, 4
    if (v0 != 0) goto label_0x5519b8;                           // 0x005519d4: bnez $v0, 0x5519b8
    *(uint8_t*)((v1) + 0xc) = 0;                                // 0x005519d8: sb $zero, 0xc($v1)
    v0 = 1;                                                     // 0x005519dc: addiu $v0, $zero, 1
    *(uint8_t*)((a1) + 4) = v0;                                 // 0x005519e0: sb $v0, 4($a1)
    *(uint8_t*)((a1) + 5) = 0;                                  // 0x005519e4: sb $zero, 5($a1)
    *(uint8_t*)((a1) + 0x20) = 0;                               // 0x005519e8: sb $zero, 0x20($a1)
    func_00551830();  // 551830                                 // 0x005519ec: jal 0x551830
    *(uint8_t*)((a1) + 0x21) = 0;                               // 0x005519f0: sb $zero, 0x21($a1)
    if (v0 == 0) goto label_0x551a08;                           // 0x005519f4: beqz $v0, 0x551a08
    /* nop */                                                   // 0x005519f8: nop 
    v0 = 1;                                                     // 0x005519fc: addiu $v0, $zero, 1
    goto label_0x551a0c;                                        // 0x00551a00: b 0x551a0c
    *(uint32_t*)((s5) + 0x759c) = v0;                           // 0x00551a04: sw $v0, 0x759c($s5)
label_0x551a08:
    *(uint32_t*)((s5) + 0x759c) = 0;                            // 0x00551a08: sw $zero, 0x759c($s5)
label_0x551a0c:
    func_00551810();  // 551810                                 // 0x00551a0c: jal 0x551810
    /* nop */                                                   // 0x00551a10: nop 
    if (v0 != 0) goto label_0x551a2c;                           // 0x00551a14: bnez $v0, 0x551a2c
    at = 1 << 16;                                               // 0x00551a18: lui $at, 1
    at = 1 << 16;                                               // 0x00551a1c: lui $at, 1
    at = s5 + at;                                               // 0x00551a20: addu $at, $s5, $at
    goto label_0x551a38;                                        // 0x00551a24: b 0x551a38
    *(uint32_t*)((at) + -0x5314) = 0;                           // 0x00551a28: sw $zero, -0x5314($at)
label_0x551a2c:
    v0 = 1;                                                     // 0x00551a2c: addiu $v0, $zero, 1
    at = s5 + at;                                               // 0x00551a30: addu $at, $s5, $at
    *(uint32_t*)((at) + -0x5314) = v0;                          // 0x00551a34: sw $v0, -0x5314($at)
label_0x551a38:
    func_00551820();  // 551820                                 // 0x00551a38: jal 0x551820
    /* nop */                                                   // 0x00551a3c: nop 
    if (v0 != 0) goto label_0x551a58;                           // 0x00551a40: bnez $v0, 0x551a58
    at = 1 << 16;                                               // 0x00551a44: lui $at, 1
    at = 1 << 16;                                               // 0x00551a48: lui $at, 1
    at = s5 + at;                                               // 0x00551a4c: addu $at, $s5, $at
    goto label_0x551a64;                                        // 0x00551a50: b 0x551a64
    *(uint32_t*)((at) + -0x5310) = 0;                           // 0x00551a54: sw $zero, -0x5310($at)
label_0x551a58:
    v0 = 1;                                                     // 0x00551a58: addiu $v0, $zero, 1
    at = s5 + at;                                               // 0x00551a5c: addu $at, $s5, $at
    *(uint32_t*)((at) + -0x5310) = v0;                          // 0x00551a60: sw $v0, -0x5310($at)
label_0x551a64:
    func_00552160();  // 552160                                 // 0x00551a64: jal 0x552160
    a0 = s5;                                                    // 0x00551a68: move $a0, $s5
    func_00552250();  // 552250                                 // 0x00551a6c: jal 0x552250
    a0 = s5;                                                    // 0x00551a70: move $a0, $s5
    func_00552340();  // 552340                                 // 0x00551a74: jal 0x552340
    a0 = s5;                                                    // 0x00551a78: move $a0, $s5
    a1 = 0x57 << 16;                                            // 0x00551a7c: lui $a1, 0x57
    a0 = s5 + 0x1370;                                           // 0x00551a80: addiu $a0, $s5, 0x1370
    a1 = 0x00568d74;  // a1 + -0x728c                           // 0x00551a84: addiu $a1, $a1, -0x728c
    goto label_0x551ab8;                                        // 0x00551a88: b 0x551ab8
    a3 = 0xc;                                                   // 0x00551a8c: addiu $a3, $zero, 0xc
label_0x551a90:
    v1 = *(uint8_t*)(a1);                                       // 0x00551a90: lbu $v1, 0($a1)
    v0 = 0xff;                                                  // 0x00551a94: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x551ac4;                          // 0x00551a98: beq $v1, $v0, 0x551ac4
    v0 = 1;                                                     // 0x00551a9c: addiu $v0, $zero, 1
    a2 = -1;                                                    // 0x00551aa0: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00551aa4: jal 0x5518f0
    *(uint16_t*)(a0) = v0;                                      // 0x00551aa8: sh $v0, 0($a0)
    a0 = a0 + 0x48;                                             // 0x00551aac: addiu $a0, $a0, 0x48
    a1 = a1 + 0x14;                                             // 0x00551ab0: addiu $a1, $a1, 0x14
    a3 = a3 + 1;                                                // 0x00551ab4: addiu $a3, $a3, 1
label_0x551ab8:
    v0 = (a3 < 0x80) ? 1 : 0;                                   // 0x00551ab8: slti $v0, $a3, 0x80
    if (v0 != 0) goto label_0x551a90;                           // 0x00551abc: bnez $v0, 0x551a90
    /* nop */                                                   // 0x00551ac0: nop 
label_0x551ac4:
    a1 = 0x57 << 16;                                            // 0x00551ac4: lui $a1, 0x57
    a0 = s5 + 0x2d98;                                           // 0x00551ac8: addiu $a0, $s5, 0x2d98
    a1 = 0x005692a0;  // a1 + -0x6d60                           // 0x00551acc: addiu $a1, $a1, -0x6d60
    goto label_0x551b00;                                        // 0x00551ad0: b 0x551b00
    a3 = 0;                                                     // 0x00551ad4: move $a3, $zero
label_0x551ad8:
    v1 = *(uint8_t*)(a1);                                       // 0x00551ad8: lbu $v1, 0($a1)
    v0 = 0xff;                                                  // 0x00551adc: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x551b0c;                          // 0x00551ae0: beq $v1, $v0, 0x551b0c
    v0 = 1;                                                     // 0x00551ae4: addiu $v0, $zero, 1
    a2 = -1;                                                    // 0x00551ae8: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00551aec: jal 0x5518f0
    *(uint16_t*)(a0) = v0;                                      // 0x00551af0: sh $v0, 0($a0)
    a0 = a0 + 0x48;                                             // 0x00551af4: addiu $a0, $a0, 0x48
    a1 = a1 + 0x14;                                             // 0x00551af8: addiu $a1, $a1, 0x14
    a3 = a3 + 1;                                                // 0x00551afc: addiu $a3, $a3, 1
label_0x551b00:
    v0 = (a3 < 0x5e) ? 1 : 0;                                   // 0x00551b00: slti $v0, $a3, 0x5e
    if (v0 != 0) goto label_0x551ad8;                           // 0x00551b04: bnez $v0, 0x551ad8
    /* nop */                                                   // 0x00551b08: nop 
label_0x551b0c:
    a1 = 0x57 << 16;                                            // 0x00551b0c: lui $a1, 0x57
    a3 = 0;                                                     // 0x00551b10: move $a3, $zero
    goto label_0x551b44;                                        // 0x00551b14: b 0x551b44
    a1 = 0x00569ac0;  // a1 + -0x6540                           // 0x00551b18: addiu $a1, $a1, -0x6540
label_0x551b1c:
    v1 = *(uint8_t*)(a1);                                       // 0x00551b1c: lbu $v1, 0($a1)
    v0 = 0xff;                                                  // 0x00551b20: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x551b50;                          // 0x00551b24: beq $v1, $v0, 0x551b50
    v0 = 1;                                                     // 0x00551b28: addiu $v0, $zero, 1
    a2 = -1;                                                    // 0x00551b2c: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00551b30: jal 0x5518f0
    *(uint16_t*)(a0) = v0;                                      // 0x00551b34: sh $v0, 0($a0)
    a0 = a0 + 0x48;                                             // 0x00551b38: addiu $a0, $a0, 0x48
    a1 = a1 + 0x14;                                             // 0x00551b3c: addiu $a1, $a1, 0x14
    a3 = a3 + 1;                                                // 0x00551b40: addiu $a3, $a3, 1
label_0x551b44:
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x00551b44: slti $v0, $a3, 4
    if (v0 != 0) goto label_0x551b1c;                           // 0x00551b48: bnez $v0, 0x551b1c
    /* nop */                                                   // 0x00551b4c: nop 
label_0x551b50:
    a1 = 0x57 << 16;                                            // 0x00551b50: lui $a1, 0x57
    v0 = 0xff;                                                  // 0x00551b54: addiu $v0, $zero, 0xff
    a1 = 0x00569a98;  // a1 + -0x6568                           // 0x00551b58: addiu $a1, $a1, -0x6568
    v1 = g_00569a98;  // Global at 0x00569a98                   // 0x00551b5c: lbu $v1, 0($a1)
    if (v1 == v0) goto label_0x551b78;                          // 0x00551b60: beq $v1, $v0, 0x551b78
    a0 = s5 + 0x4b68;                                           // 0x00551b64: addiu $a0, $s5, 0x4b68
    v0 = 1;                                                     // 0x00551b68: addiu $v0, $zero, 1
    a2 = -1;                                                    // 0x00551b6c: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00551b70: jal 0x5518f0
    *(uint16_t*)(a0) = v0;                                      // 0x00551b74: sh $v0, 0($a0)
label_0x551b78:
    a1 = 0x57 << 16;                                            // 0x00551b78: lui $a1, 0x57
    a0 = s5 + 0x5198;                                           // 0x00551b7c: addiu $a0, $s5, 0x5198
    a1 = 0x00569b90;  // a1 + -0x6470                           // 0x00551b80: addiu $a1, $a1, -0x6470
    goto label_0x551bb4;                                        // 0x00551b84: b 0x551bb4
    a3 = 0;                                                     // 0x00551b88: move $a3, $zero
label_0x551b8c:
    v1 = *(uint8_t*)(a1);                                       // 0x00551b8c: lbu $v1, 0($a1)
    v0 = 0xff;                                                  // 0x00551b90: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x551bc0;                          // 0x00551b94: beq $v1, $v0, 0x551bc0
    v0 = 1;                                                     // 0x00551b98: addiu $v0, $zero, 1
    a2 = -1;                                                    // 0x00551b9c: addiu $a2, $zero, -1
    func_005518f0();  // 5518f0                                 // 0x00551ba0: jal 0x5518f0
    *(uint16_t*)(a0) = v0;                                      // 0x00551ba4: sh $v0, 0($a0)
    a0 = a0 + 0x48;                                             // 0x00551ba8: addiu $a0, $a0, 0x48
    a1 = a1 + 0x14;                                             // 0x00551bac: addiu $a1, $a1, 0x14
    a3 = a3 + 1;                                                // 0x00551bb0: addiu $a3, $a3, 1
label_0x551bb4:
    v0 = (a3 < 0x1b) ? 1 : 0;                                   // 0x00551bb4: slti $v0, $a3, 0x1b
    if (v0 != 0) goto label_0x551b8c;                           // 0x00551bb8: bnez $v0, 0x551b8c
    /* nop */                                                   // 0x00551bbc: nop 
label_0x551bc0:
    a0 = 0;                                                     // 0x00551bc0: move $a0, $zero
    v1 = -1;                                                    // 0x00551bc4: addiu $v1, $zero, -1
label_0x551bc8:
    v0 = a0 << 2;                                               // 0x00551bc8: sll $v0, $a0, 2
    a1 = s5 + v0;                                               // 0x00551bcc: addu $a1, $s5, $v0
    a0 = a0 + 1;                                                // 0x00551bd0: addiu $a0, $a0, 1
    *(uint32_t*)((a1) + 0xbc) = v1;                             // 0x00551bd4: sw $v1, 0xbc($a1)
    v0 = (a0 < 0x23) ? 1 : 0;                                   // 0x00551bd8: slti $v0, $a0, 0x23
    *(uint32_t*)((a1) + 0x148) = 0;                             // 0x00551bdc: sw $zero, 0x148($a1)
    if (v0 != 0) goto label_0x551bc8;                           // 0x00551be0: bnez $v0, 0x551bc8
    *(uint32_t*)((a1) + 0x1d4) = v1;                            // 0x00551be4: sw $v1, 0x1d4($a1)
    s4 = 0;                                                     // 0x00551be8: move $s4, $zero
    s3 = 0;                                                     // 0x00551bec: move $s3, $zero
    s0 = 0;                                                     // 0x00551bf0: move $s0, $zero
label_0x551bf4:
    a0 = 1;                                                     // 0x00551bf4: addiu $a0, $zero, 1
    func_00551690();  // 551690                                 // 0x00551bf8: jal 0x551690
    a1 = s0;                                                    // 0x00551bfc: move $a1, $s0
    if (v0 == 0) goto label_0x551e30;                           // 0x00551c00: beqz $v0, 0x551e30
    a0 = s0 & 0xff;                                             // 0x00551c04: andi $a0, $s0, 0xff
    v0 = s4 << 2;                                               // 0x00551c08: sll $v0, $s4, 2
    a0 = s0;                                                    // 0x00551c0c: move $a0, $s0
    s1 = s5 + v0;                                               // 0x00551c10: addu $s1, $s5, $v0
    *(uint32_t*)((s1) + 0xbc) = s0;                             // 0x00551c14: sw $s0, 0xbc($s1)
    func_0034e4f0();  // 34e4f0                                 // 0x00551c18: jal 0x34e4f0
    s2 = s1 + 0xbc;                                             // 0x00551c1c: addiu $s2, $s1, 0xbc
    *(uint32_t*)((s1) + 0x1d4) = v0;                            // 0x00551c20: sw $v0, 0x1d4($s1)
    at = 0 | 0x83d0;                                            // 0x00551c24: ori $at, $zero, 0x83d0
    v0 = s3 << 2;                                               // 0x00551c28: sll $v0, $s3, 2
    *(uint32_t*)((s1) + 0x148) = 0;                             // 0x00551c2c: sw $zero, 0x148($s1)
    v0 = s5 + v0;                                               // 0x00551c30: addu $v0, $s5, $v0
    t0 = s1 + 0x148;                                            // 0x00551c34: addiu $t0, $s1, 0x148
    a3 = v0 + at;                                               // 0x00551c38: addu $a3, $v0, $at
    t1 = 0;                                                     // 0x00551c3c: move $t1, $zero
    t2 = 0;                                                     // 0x00551c40: move $t2, $zero
    *(uint32_t*)(a3) = 0;                                       // 0x00551c44: sw $zero, 0($a3)
    a0 = 1;                                                     // 0x00551c48: addiu $a0, $zero, 1
label_0x551c4c:
    a1 = s0;                                                    // 0x00551c4c: move $a1, $s0
    func_00551780();  // 551780                                 // 0x00551c50: jal 0x551780
    a2 = t2;                                                    // 0x00551c54: move $a2, $t2
    t1 = t1 + v0;                                               // 0x00551c58: addu $t1, $t1, $v0
    t2 = t2 + 1;                                                // 0x00551c5c: addiu $t2, $t2, 1
    v0 = (t2 < 4) ? 1 : 0;                                      // 0x00551c60: slti $v0, $t2, 4
    if (v0 != 0) goto label_0x551c4c;                           // 0x00551c64: bnez $v0, 0x551c4c
    a0 = 1;                                                     // 0x00551c68: addiu $a0, $zero, 1
    at = (t1 < 0x2710) ? 1 : 0;                                 // 0x00551c6c: slti $at, $t1, 0x2710
    if (at != 0) goto label_0x551c7c;                           // 0x00551c70: bnez $at, 0x551c7c
    /* nop */                                                   // 0x00551c74: nop 
    t1 = 0x270f;                                                // 0x00551c78: addiu $t1, $zero, 0x270f
label_0x551c7c:
    *(uint32_t*)(t0) = t1;                                      // 0x00551c7c: sw $t1, 0($t0)
    v0 = s3 << 6;                                               // 0x00551c80: sll $v0, $s3, 6
    a2 = 0;                                                     // 0x00551c84: move $a2, $zero
    *(uint32_t*)(a3) = 0;                                       // 0x00551c88: sw $zero, 0($a3)
    a1 = 0;                                                     // 0x00551c8c: move $a1, $zero
    t0 = s5 + v0;                                               // 0x00551c90: addu $t0, $s5, $v0
label_0x551c94:
    func_00551700();  // 551700                                 // 0x00551c94: jal 0x551700
    a0 = s0;                                                    // 0x00551c98: move $a0, $s0
    if (v0 == 0) goto label_0x551cbc;                           // 0x00551c9c: beqz $v0, 0x551cbc
    /* nop */                                                   // 0x00551ca0: nop 
    v0 = t0 + a2;                                               // 0x00551ca4: addu $v0, $t0, $a2
    *(uint8_t*)((v0) + 0x7a84) = a1;                            // 0x00551ca8: sb $a1, 0x7a84($v0)
    a2 = a2 + 1;                                                // 0x00551cac: addiu $a2, $a2, 1
    v0 = *(int32_t*)(a3);                                       // 0x00551cb0: lw $v0, 0($a3)
    v0 = v0 + 1;                                                // 0x00551cb4: addiu $v0, $v0, 1
    *(uint32_t*)(a3) = v0;                                      // 0x00551cb8: sw $v0, 0($a3)
label_0x551cbc:
    a1 = a1 + 1;                                                // 0x00551cbc: addiu $a1, $a1, 1
    v0 = (a1 < 0x40) ? 1 : 0;                                   // 0x00551cc0: slti $v0, $a1, 0x40
    if (v0 != 0) goto label_0x551c94;                           // 0x00551cc4: bnez $v0, 0x551c94
    /* nop */                                                   // 0x00551cc8: nop 
    a0 = *(int32_t*)(s2);                                       // 0x00551ccc: lw $a0, 0($s2)
    at = 1 << 16;                                               // 0x00551cd0: lui $at, 1
    v0 = a0 << 2;                                               // 0x00551cd4: sll $v0, $a0, 2
    v0 = s5 + v0;                                               // 0x00551cd8: addu $v0, $s5, $v0
    at = v0 + at;                                               // 0x00551cdc: addu $at, $v0, $at
    v1 = *(int32_t*)((at) + -0x7c30);                           // 0x00551ce0: lw $v1, -0x7c30($at)
    at = (v1 < 0xd) ? 1 : 0;                                    // 0x00551ce4: slti $at, $v1, 0xd
    if (at == 0) goto label_0x551cfc;                           // 0x00551ce8: beqz $at, 0x551cfc
    /* nop */                                                   // 0x00551cec: nop 
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00551cf0: mtc1 $zero, $f1
    goto label_0x551d18;                                        // 0x00551cf4: b 0x551d18
    v0 = v1 + -0xc;                                             // 0x00551cf8: addiu $v0, $v1, -0xc
label_0x551cfc:
    FPU_F1 = *(float*)(a3);  // Load float                      // 0x00551cfc: lwc1 $f1, 0($a3)
    v0 = 0x4140 << 16;                                          // 0x00551d00: lui $v0, 0x4140
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00551d04: mtc1 $v0, $f0
    /* nop */                                                   // 0x00551d08: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00551d0c: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x00551d10: div.s $f1, $f0, $f1
    v0 = v1 + -0xc;                                             // 0x00551d14: addiu $v0, $v1, -0xc
label_0x551d18:
    if (v0 > 0) goto label_0x551d4c;                            // 0x00551d18: bgtz $v0, 0x551d4c
    v0 = a0 << 1;                                               // 0x00551d1c: sll $v0, $a0, 1
    at = 1 << 16;                                               // 0x00551d20: lui $at, 1
    v0 = s5 + v0;                                               // 0x00551d24: addu $v0, $s5, $v0
    at = v0 + at;                                               // 0x00551d28: addu $at, $v0, $at
    *(uint16_t*)((at) + -0x7b5e) = 0;                           // 0x00551d2c: sh $zero, -0x7b5e($at)
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x00551d30: lw $v0, 0xbc($s1)
    at = 1 << 16;                                               // 0x00551d34: lui $at, 1
    v0 = v0 << 1;                                               // 0x00551d38: sll $v0, $v0, 1
    v0 = s5 + v0;                                               // 0x00551d3c: addu $v0, $s5, $v0
    at = v0 + at;                                               // 0x00551d40: addu $at, $v0, $at
    goto label_0x551e28;                                        // 0x00551d44: b 0x551e28
    *(uint16_t*)((at) + -0x7ba4) = 0;                           // 0x00551d48: sh $zero, -0x7ba4($at)
label_0x551d4c:
    v1 = 0x4348 << 16;                                          // 0x00551d4c: lui $v1, 0x4348
    v0 = a0 << 1;                                               // 0x00551d50: sll $v0, $a0, 1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00551d54: mtc1 $v1, $f0
    v0 = s5 + v0;                                               // 0x00551d58: addu $v0, $s5, $v0
    at = 1 << 16;                                               // 0x00551d5c: lui $at, 1
    a1 = 0xc8;                                                  // 0x00551d60: addiu $a1, $zero, 0xc8
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x00551d64: mul.s $f0, $f0, $f1
    at = v0 + at;                                               // 0x00551d68: addu $at, $v0, $at
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00551d6c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00551d70: mfc1 $v1, $f0
    /* nop */                                                   // 0x00551d74: nop 
    *(uint16_t*)((at) + -0x7ba4) = v1;                          // 0x00551d78: sh $v1, -0x7ba4($at)
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x00551d7c: lw $v0, 0xbc($s1)
    at = 1 << 16;                                               // 0x00551d80: lui $at, 1
    v1 = v0 << 1;                                               // 0x00551d84: sll $v1, $v0, 1
    v0 = v0 << 2;                                               // 0x00551d88: sll $v0, $v0, 2
    a0 = s5 + v1;                                               // 0x00551d8c: addu $a0, $s5, $v1
    v0 = s5 + v0;                                               // 0x00551d90: addu $v0, $s5, $v0
    at = v0 + at;                                               // 0x00551d94: addu $at, $v0, $at
    v1 = *(int32_t*)((at) + -0x7c30);                           // 0x00551d98: lw $v1, -0x7c30($at)
    at = 1 << 16;                                               // 0x00551d9c: lui $at, 1
    v1 = v1 + -0xc;                                             // 0x00551da0: addiu $v1, $v1, -0xc
    at = a0 + at;                                               // 0x00551da4: addu $at, $a0, $at
    v1 = (int64_t)v1 << 0x30;                                   // 0x00551da8: dsll32 $v1, $v1, 0x10
    v0 = *(int16_t*)((at) + -0x7ba4);                           // 0x00551dac: lh $v0, -0x7ba4($at)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00551db0: dsra32 $v1, $v1, 0x10
    v0 = a1 - v0;                                               // 0x00551db4: subu $v0, $a1, $v0
    at = 1 << 16;                                               // 0x00551db8: lui $at, 1
    lo = v0 / v1; hi = v0 % v1;                                 // 0x00551dbc: div $zero, $v0, $v1
    at = a0 + at;                                               // 0x00551dc0: addu $at, $a0, $at
    /* nop */                                                   // 0x00551dc4: nop 
    v0 = lo;                                                    // 0x00551dc8: mflo $v0
    *(uint16_t*)((at) + -0x7b5e) = v0;                          // 0x00551dcc: sh $v0, -0x7b5e($at)
    v0 = *(int32_t*)((s1) + 0xbc);                              // 0x00551dd0: lw $v0, 0xbc($s1)
    at = 1 << 16;                                               // 0x00551dd4: lui $at, 1
    v1 = v0 << 1;                                               // 0x00551dd8: sll $v1, $v0, 1
    v0 = v0 << 2;                                               // 0x00551ddc: sll $v0, $v0, 2
    v1 = s5 + v1;                                               // 0x00551de0: addu $v1, $s5, $v1
    v0 = s5 + v0;                                               // 0x00551de4: addu $v0, $s5, $v0
    at = v0 + at;                                               // 0x00551de8: addu $at, $v0, $at
    a0 = *(int32_t*)((at) + -0x7c30);                           // 0x00551dec: lw $a0, -0x7c30($at)
    at = 0 | 0x845c;                                            // 0x00551df0: ori $at, $zero, 0x845c
    a0 = a0 + -0xc;                                             // 0x00551df4: addiu $a0, $a0, -0xc
    a2 = v1 + at;                                               // 0x00551df8: addu $a2, $v1, $at
    at = 1 << 16;                                               // 0x00551dfc: lui $at, 1
    at = v1 + at;                                               // 0x00551e00: addu $at, $v1, $at
    v0 = *(int16_t*)((at) + -0x7b5e);                           // 0x00551e04: lh $v0, -0x7b5e($at)
    v1 = *(int16_t*)(a2);                                       // 0x00551e08: lh $v1, 0($a2)
    v0 = lo1 = (uint64_t)v0 * a0; hi1 = high32;                 // 0x00551e0c: mult1 $v0, $v0, $a0
    v0 = v1 + v0;                                               // 0x00551e10: addu $v0, $v1, $v0
    v0 = a1 - v0;                                               // 0x00551e14: subu $v0, $a1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00551e18: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00551e1c: dsra32 $v0, $v0, 0x10
    v0 = v1 + v0;                                               // 0x00551e20: addu $v0, $v1, $v0
    *(uint16_t*)(a2) = v0;                                      // 0x00551e24: sh $v0, 0($a2)
label_0x551e28:
    s4 = s4 + 1;                                                // 0x00551e28: addiu $s4, $s4, 1
    a0 = s0 & 0xff;                                             // 0x00551e2c: andi $a0, $s0, 0xff
label_0x551e30:
    func_00350ce0();  // 350ce0                                 // 0x00551e30: jal 0x350ce0
    /* nop */                                                   // 0x00551e34: nop 
    v1 = v0 & 0xff;                                             // 0x00551e38: andi $v1, $v0, 0xff
    at = 1 << 16;                                               // 0x00551e3c: lui $at, 1
    v0 = s0 << 2;                                               // 0x00551e40: sll $v0, $s0, 2
    t0 = 0;                                                     // 0x00551e44: move $t0, $zero
    v0 = s5 + v0;                                               // 0x00551e48: addu $v0, $s5, $v0
    at = v0 + at;                                               // 0x00551e4c: addu $at, $v0, $at
    *(uint32_t*)((at) + -0x7a88) = v1;                          // 0x00551e50: sw $v1, -0x7a88($at)
    v0 = s0 << 3;                                               // 0x00551e54: sll $v0, $s0, 3
    v0 = s5 + v0;                                               // 0x00551e58: addu $v0, $s5, $v0
    at = 0 | 0x8604;                                            // 0x00551e5c: ori $at, $zero, 0x8604
    t1 = v0 + at;                                               // 0x00551e60: addu $t1, $v0, $at
    a0 = 1;                                                     // 0x00551e64: addiu $a0, $zero, 1
label_0x551e68:
    a1 = s0;                                                    // 0x00551e68: move $a1, $s0
    a2 = t0;                                                    // 0x00551e6c: move $a2, $t0
    func_00551740();  // 551740                                 // 0x00551e70: jal 0x551740
    a3 = 0;                                                     // 0x00551e74: move $a3, $zero
    if (v0 != 0) goto label_0x551ed0;                           // 0x00551e78: bnez $v0, 0x551ed0
    a0 = 1;                                                     // 0x00551e7c: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x00551e80: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00551e84: move $a1, $s0
    a2 = t0;                                                    // 0x00551e88: move $a2, $t0
    func_00551740();  // 551740                                 // 0x00551e8c: jal 0x551740
    a3 = a0;                                                    // 0x00551e90: move $a3, $a0
    if (v0 != 0) goto label_0x551ecc;                           // 0x00551e94: bnez $v0, 0x551ecc
    a0 = 1;                                                     // 0x00551e98: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00551e9c: move $a1, $s0
    a2 = t0;                                                    // 0x00551ea0: move $a2, $t0
    func_00551740();  // 551740                                 // 0x00551ea4: jal 0x551740
    a3 = 2;                                                     // 0x00551ea8: addiu $a3, $zero, 2
    if (v0 != 0) goto label_0x551ecc;                           // 0x00551eac: bnez $v0, 0x551ecc
    a0 = 1;                                                     // 0x00551eb0: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00551eb4: move $a1, $s0
    a2 = t0;                                                    // 0x00551eb8: move $a2, $t0
    func_00551740();  // 551740                                 // 0x00551ebc: jal 0x551740
    a3 = 3;                                                     // 0x00551ec0: addiu $a3, $zero, 3
    if (v0 == 0) goto label_0x551edc;                           // 0x00551ec4: beqz $v0, 0x551edc
    v1 = t1 + t0;                                               // 0x00551ec8: addu $v1, $t1, $t0
label_0x551ecc:
    a0 = 1;                                                     // 0x00551ecc: addiu $a0, $zero, 1
label_0x551ed0:
    v1 = t1 + t0;                                               // 0x00551ed0: addu $v1, $t1, $t0
    goto label_0x551ee0;                                        // 0x00551ed4: b 0x551ee0
    *(uint8_t*)(v1) = a0;                                       // 0x00551ed8: sb $a0, 0($v1)
label_0x551edc:
    *(uint8_t*)(v1) = 0;                                        // 0x00551edc: sb $zero, 0($v1)
label_0x551ee0:
    t0 = t0 + 1;                                                // 0x00551ee0: addiu $t0, $t0, 1
    v1 = (t0 < 8) ? 1 : 0;                                      // 0x00551ee4: slti $v1, $t0, 8
    if (v1 != 0) goto label_0x551e68;                           // 0x00551ee8: bnez $v1, 0x551e68
    a0 = 1;                                                     // 0x00551eec: addiu $a0, $zero, 1
    s0 = s0 + 1;                                                // 0x00551ef0: addiu $s0, $s0, 1
    at = (s0 < 0xc) ? 1 : 0;                                    // 0x00551ef4: slti $at, $s0, 0xc
    if (at != 0) goto label_0x551bf4;                           // 0x00551ef8: bnez $at, 0x551bf4
    s3 = s3 + 1;                                                // 0x00551efc: addiu $s3, $s3, 1
    *(uint32_t*)((s5) + 0x260) = s4;                            // 0x00551f00: sw $s4, 0x260($s5)
    t1 = 0;                                                     // 0x00551f04: move $t1, $zero
    *(uint32_t*)((s5) + 0x264) = 0;                             // 0x00551f08: sw $zero, 0x264($s5)
    a3 = 0;                                                     // 0x00551f0c: move $a3, $zero
    v1 = a3 << 2;                                               // 0x00551f10: sll $v1, $a3, 2
label_0x551f14:
    a2 = -1;                                                    // 0x00551f14: addiu $a2, $zero, -1
    t0 = s5 + v1;                                               // 0x00551f18: addu $t0, $s5, $v1
    a1 = *(int32_t*)((t0) + 0xbc);                              // 0x00551f1c: lw $a1, 0xbc($t0)
    if (a1 == a2) goto label_0x551f8c;                          // 0x00551f20: beq $a1, $a2, 0x551f8c
    at = (a1 < 0xc) ? 1 : 0;                                    // 0x00551f24: slti $at, $a1, 0xc
    if (at == 0) goto label_0x551f8c;                           // 0x00551f28: beqz $at, 0x551f8c
    v1 = a1 << 2;                                               // 0x00551f2c: sll $v1, $a1, 2
    a0 = 0x57 << 16;                                            // 0x00551f30: lui $a0, 0x57
    a1 = v1 + a1;                                               // 0x00551f34: addu $a1, $v1, $a1
    a0 = 0x00568c70;  // a0 + -0x7390                           // 0x00551f38: addiu $a0, $a0, -0x7390
    v1 = t1 << 3;                                               // 0x00551f3c: sll $v1, $t1, 3
    a1 = a1 << 2;                                               // 0x00551f40: sll $a1, $a1, 2
    v1 = v1 + t1;                                               // 0x00551f44: addu $v1, $v1, $t1
    a1 = a0 + a1;                                               // 0x00551f48: addu $a1, $a0, $a1
    v1 = v1 << 3;                                               // 0x00551f4c: sll $v1, $v1, 3
    a0 = s5 + v1;                                               // 0x00551f50: addu $a0, $s5, $v1
    v1 = 1;                                                     // 0x00551f54: addiu $v1, $zero, 1
    *(uint16_t*)((a0) + 0x998) = v1;                            // 0x00551f58: sh $v1, 0x998($a0)
    if (t1 != 0) goto label_0x551f74;                           // 0x00551f5c: bnez $t1, 0x551f74
    a0 = a0 + 0x998;                                            // 0x00551f60: addiu $a0, $a0, 0x998
    func_005518f0();  // 5518f0                                 // 0x00551f64: jal 0x5518f0
    /* nop */                                                   // 0x00551f68: nop 
    goto label_0x551f84;                                        // 0x00551f6c: b 0x551f84
    v1 = 1;                                                     // 0x00551f70: addiu $v1, $zero, 1
label_0x551f74:
    v1 = 0xff80 << 16;                                          // 0x00551f74: lui $v1, 0xff80
    func_005518f0();  // 5518f0                                 // 0x00551f78: jal 0x5518f0
    a2 = 0xff808080;  // v1 | 0x8080                            // 0x00551f7c: ori $a2, $v1, 0x8080
    v1 = 1;                                                     // 0x00551f80: addiu $v1, $zero, 1
label_0x551f84:
    t1 = t1 + 1;                                                // 0x00551f84: addiu $t1, $t1, 1
    *(uint32_t*)((t0) + 0x2c) = v1;                             // 0x00551f88: sw $v1, 0x2c($t0)
label_0x551f8c:
    a3 = a3 + 1;                                                // 0x00551f8c: addiu $a3, $a3, 1
    v1 = (a3 < 0x23) ? 1 : 0;                                   // 0x00551f90: slti $v1, $a3, 0x23
    if (v1 != 0) goto label_0x551f14;                           // 0x00551f94: bnez $v1, 0x551f14
    v1 = a3 << 2;                                               // 0x00551f98: sll $v1, $a3, 2
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00551f9c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00551fa0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00551fa4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00551fa8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00551fac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00551fb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551fb4: lq $s0, 0($sp)
    return;                                                     // 0x00551fb8: jr $ra
    sp = sp + 0x70;                                             // 0x00551fbc: addiu $sp, $sp, 0x70
}