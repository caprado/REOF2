void func_00703ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00703ab0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00703ab4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00703ab8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00703abc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0xbd2);                            // 0x00703ac0: lhu $v1, 0xbd2($a0)
    if (v1 == v0) goto label_0x703ad8;                          // 0x00703ac4: beq $v1, $v0, 0x703ad8
    s0 = a0;                                                    // 0x00703ac8: move $s0, $a0
    v0 = 3;                                                     // 0x00703acc: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x703ae8;                          // 0x00703ad0: bne $v1, $v0, 0x703ae8
    /* nop */                                                   // 0x00703ad4: nop 
label_0x703ad8:
    func_006fde40();  // 6fde40                                 // 0x00703ad8: jal 0x6fde40
    a0 = s0;                                                    // 0x00703adc: move $a0, $s0
    goto label_0x703eb8;                                        // 0x00703ae0: b 0x703eb8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703ae4: ld $ra, 0x10($sp)
label_0x703ae8:
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00703ae8: lbu $a0, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x00703aec: lui $v0, 0x76
    v0 = 0x00760652;  // v0 + 0x652                             // 0x00703af0: addiu $v0, $v0, 0x652
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00703af4: lhu $a1, 0x1e2($s0)
    v1 = a0 << 1;                                               // 0x00703af8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x00703afc: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x00703b00: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00703b04: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00703b08: lbu $v0, 0($v0)
    if (a1 == v0) goto label_0x703b18;                          // 0x00703b0c: beq $a1, $v0, 0x703b18
    v0 = 9;                                                     // 0x00703b10: addiu $v0, $zero, 9
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00703b14: sb $v0, 8($s0)
label_0x703b18:
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00703b18: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((s0) + 0x44);  // Load float             // 0x00703b1c: lwc1 $f0, 0x44($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00703b20: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x703b4c;                         // 0x00703b24: bc1f 0x703b4c
    v0 = 1;                                                     // 0x00703b28: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00703b2c: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((s0) + 0x4c);  // Load float             // 0x00703b30: lwc1 $f0, 0x4c($s0)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x00703b34: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x703b48;                         // 0x00703b38: bc1f 0x703b48
    /* nop */                                                   // 0x00703b3c: nop 
    goto label_0x703b50;                                        // 0x00703b40: b 0x703b50
    g_0024b2d4 = 0;  // Global at 0x0024b2d4 (gp-0x5e1c)        // 0x00703b44: sb $zero, -0x5e1c($gp)
label_0x703b48:
    v0 = 1;                                                     // 0x00703b48: addiu $v0, $zero, 1
label_0x703b4c:
    g_0024b2d4 = v0;  // Global at 0x0024b2d4 (gp-0x5e1c)       // 0x00703b4c: sb $v0, -0x5e1c($gp)
label_0x703b50:
    t1 = 1;                                                     // 0x00703b50: addiu $t1, $zero, 1
    a0 = 0x10;                                                  // 0x00703b54: addiu $a0, $zero, 0x10
    *(uint8_t*)((s0) + 1) = t1;                                 // 0x00703b58: sb $t1, 1($s0)
    v1 = -0x202;                                                // 0x00703b5c: addiu $v1, $zero, -0x202
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00703b60: lwc1 $f2, 0x38($s0)
    v0 = 4;                                                     // 0x00703b64: addiu $v0, $zero, 4
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00703b68: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00703b6c: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00703b70: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00703b74: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00703b78: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x00703b7c: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x00703b80: lh $a3, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x00703b84: lh $a2, 0x94($s0)
    a1 = *(int16_t*)((s0) + 0x96);                              // 0x00703b88: lh $a1, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x00703b8c: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x00703b90: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = a2;                             // 0x00703b94: sh $a2, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = a1;                             // 0x00703b98: sh $a1, 0xa6($s0)
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x00703b9c: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x00703ba0: sb $zero, 0xc54($s0)
    *(uint8_t*)((s0) + 0xc55) = t1;                             // 0x00703ba4: sb $t1, 0xc55($s0)
    a0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00703ba8: lbu $a0, 0xc56($s0)
    a0 = a0 + 1;                                                // 0x00703bac: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xc56) = a0;                             // 0x00703bb0: sb $a0, 0xc56($s0)
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00703bb4: lw $a0, 0xcb0($s0)
    v1 = a0 & v1;                                               // 0x00703bb8: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00703bbc: sw $v1, 0xcb0($s0)
    *(uint8_t*)((s0) + 0x32) = 0;                               // 0x00703bc0: sb $zero, 0x32($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x00703bc4: sb $zero, 0xbbd($s0)
    g_0024b2d8 = 0;  // Global at 0x0024b2d8 (gp-0x5e18)        // 0x00703bc8: sb $zero, -0x5e18($gp)
    *(uint8_t*)((s0) + 0xc9e) = 0;                              // 0x00703bcc: sb $zero, 0xc9e($s0)
    *(uint8_t*)((s0) + 0xc4a) = t1;                             // 0x00703bd0: sb $t1, 0xc4a($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00703bd4: sw $zero, 0x4ec($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00703bd8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00703bdc: sw $zero, 0x4e4($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00703be0: lbu $v1, 8($s0)
    if (v1 == v0) goto label_0x703c4c;                          // 0x00703be4: beq $v1, $v0, 0x703c4c
    at = 0x31 << 16;                                            // 0x00703be8: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x00703bec: lhu $v1, 0x37ba($at)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x00703bf0: slti $v0, $v1, 0x15
    if (v0 != 0) goto label_0x703c0c;                           // 0x00703bf4: bnez $v0, 0x703c0c
    a0 = 0;                                                     // 0x00703bf8: move $a0, $zero
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x00703bfc: slti $at, $v1, 0x18
    if (at == 0) goto label_0x703c0c;                           // 0x00703c00: beqz $at, 0x703c0c
    /* nop */                                                   // 0x00703c04: nop 
    a0 = t1;                                                    // 0x00703c08: move $a0, $t1
label_0x703c0c:
    if (a0 != 0) goto label_0x703c4c;                           // 0x00703c0c: bnez $a0, 0x703c4c
    at = 0x49 << 16;                                            // 0x00703c10: lui $at, 0x49
    v1 = 0x20 << 16;                                            // 0x00703c14: lui $v1, 0x20
    v0 = g_0048fff8;  // Global at 0x0048fff8                   // 0x00703c18: lw $v0, -8($at)
    v0 = v0 & v1;                                               // 0x00703c1c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x703c4c;                           // 0x00703c20: beqz $v0, 0x703c4c
    /* nop */                                                   // 0x00703c24: nop 
    at = 0x49 << 16;                                            // 0x00703c28: lui $at, 0x49
    v0 = g_00490038;  // Global at 0x00490038                   // 0x00703c2c: lw $v0, 0x38($at)
    v0 = v0 & v1;                                               // 0x00703c30: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x703c4c;                           // 0x00703c34: bnez $v0, 0x703c4c
    v0 = 1;                                                     // 0x00703c38: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x13f) = v0;                             // 0x00703c3c: sb $v0, 0x13f($s0)
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00703c40: lh $v0, 0x540($s0)
    v0 = v0 + 1;                                                // 0x00703c44: addiu $v0, $v0, 1
    *(uint32_t*)((s0) + 0x138) = v0;                            // 0x00703c48: sw $v0, 0x138($s0)
label_0x703c4c:
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x00703c4c: lw $v0, 0x24($s0)
    if (v0 == 0) goto label_0x703cf0;                           // 0x00703c50: beqz $v0, 0x703cf0
    g_0024b2ec = v0;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00703c54: sw $v0, -0x5e04($gp)
    a0 = g_0024b2ec;  // Global at 0x0024b2ec (gp-0x5e04)       // 0x00703c58: lw $a0, -0x5e04($gp)
    if (a0 == 0) goto label_0x703cec;                           // 0x00703c5c: beqz $a0, 0x703cec
    /* nop */                                                   // 0x00703c60: nop 
    v0 = *(int8_t*)(a0);                                        // 0x00703c64: lb $v0, 0($a0)
    if (v0 == 0) goto label_0x703cec;                           // 0x00703c68: beqz $v0, 0x703cec
    /* nop */                                                   // 0x00703c6c: nop 
    v1 = *(int8_t*)((a0) + 1);                                  // 0x00703c70: lb $v1, 1($a0)
    v0 = 1;                                                     // 0x00703c74: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x703cec;                          // 0x00703c78: bne $v1, $v0, 0x703cec
    /* nop */                                                   // 0x00703c7c: nop 
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00703c80: lbu $v1, 2($a0)
    v0 = 2;                                                     // 0x00703c84: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x703cb4;                          // 0x00703c88: beq $v1, $v0, 0x703cb4
    /* nop */                                                   // 0x00703c8c: nop 
    if (v1 == 0) goto label_0x703ca0;                           // 0x00703c90: beqz $v1, 0x703ca0
    /* nop */                                                   // 0x00703c94: nop 
    goto label_0x703cf4;                                        // 0x00703c98: b 0x703cf4
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00703c9c: lbu $v1, 8($s0)
label_0x703ca0:
    a1 = *(int8_t*)((a0) + 3);                                  // 0x00703ca0: lb $a1, 3($a0)
    func_0057de40();  // 57de40                                 // 0x00703ca4: jal 0x57de40
    a0 = s0;                                                    // 0x00703ca8: move $a0, $s0
    goto label_0x703cf0;                                        // 0x00703cac: b 0x703cf0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x00703cb0: swc1 $f0, 0xbec($s0)
label_0x703cb4:
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00703cb4: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x00703cb8: lwc1 $f0, 0x38($a0)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00703cbc: sub.s $f0, $f1, $f0
    *(float*)((gp) + -0x5e0c) = FPU_F0;  // Store float         // 0x00703cc0: swc1 $f0, -0x5e0c($gp)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x00703cc4: lwc1 $f0, 0x40($a0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00703cc8: lwc1 $f1, 0x40($s0)
    FPU_F2 = *(float*)((gp) + -0x5e0c);  // Load float          // 0x00703ccc: lwc1 $f2, -0x5e0c($gp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00703cd0: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00703cd4: mula.s $f2, $f2
    *(float*)((gp) + -0x5e10) = FPU_F0;  // Store float         // 0x00703cd8: swc1 $f0, -0x5e10($gp)
    func_003449c0();  // 3449c0                                 // 0x00703cdc: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00703ce0: madd.s $f12, $f0, $f0
    goto label_0x703cf0;                                        // 0x00703ce4: b 0x703cf0
    *(float*)((s0) + 0xbec) = FPU_F0;  // Store float           // 0x00703ce8: swc1 $f0, 0xbec($s0)
label_0x703cec:
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x00703cec: sw $zero, 0x24($s0)
label_0x703cf0:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00703cf0: lbu $v1, 8($s0)
label_0x703cf4:
    v0 = 3;                                                     // 0x00703cf4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x703d20;                          // 0x00703cf8: beq $v1, $v0, 0x703d20
    v0 = 4;                                                     // 0x00703cfc: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x703d20;                          // 0x00703d00: beq $v1, $v0, 0x703d20
    /* nop */                                                   // 0x00703d04: nop 
    FPU_F12 = *(float*)((s0) + 0xbe4);  // Load float           // 0x00703d08: lwc1 $f12, 0xbe4($s0)
    a1 = *(int32_t*)((s0) + 0xca8);                             // 0x00703d0c: lw $a1, 0xca8($s0)
    FPU_F13 = *(float*)((s0) + 0xbe8);  // Load float           // 0x00703d10: lwc1 $f13, 0xbe8($s0)
    a0 = s0;                                                    // 0x00703d14: move $a0, $s0
    func_006129c0();  // 6129c0                                 // 0x00703d18: jal 0x6129c0
    a2 = 0;                                                     // 0x00703d1c: move $a2, $zero
label_0x703d20:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00703d20: lbu $v1, 8($s0)
    v0 = 4;                                                     // 0x00703d24: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x703d44;                          // 0x00703d28: beq $v1, $v0, 0x703d44
    /* nop */                                                   // 0x00703d2c: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x00703d30: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x703d44;                           // 0x00703d34: beqz $v0, 0x703d44
    a0 = s0;                                                    // 0x00703d38: move $a0, $s0
    func_00708fe0();  // 708fe0                                 // 0x00703d3c: jal 0x708fe0
    /* nop */                                                   // 0x00703d40: nop 
label_0x703d44:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00703d44: lbu $v1, 8($s0)
    v0 = 3;                                                     // 0x00703d48: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x703d5c;                          // 0x00703d4c: beq $v1, $v0, 0x703d5c
    a0 = s0;                                                    // 0x00703d50: move $a0, $s0
    func_00615980();  // 615980                                 // 0x00703d54: jal 0x615980
    /* nop */                                                   // 0x00703d58: nop 
label_0x703d5c:
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00703d5c: lbu $v0, 8($s0)
    if (v0 == 0) goto label_0x703d70;                           // 0x00703d60: beqz $v0, 0x703d70
    a0 = s0;                                                    // 0x00703d64: move $a0, $s0
    func_0057b7b0();  // 57b7b0                                 // 0x00703d68: jal 0x57b7b0
    a1 = 0;                                                     // 0x00703d6c: move $a1, $zero
label_0x703d70:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00703d70: lbu $v1, 8($s0)
    v0 = 0x75 << 16;                                            // 0x00703d74: lui $v0, 0x75
    v0 = 0x00750110;  // v0 + 0x110                             // 0x00703d78: addiu $v0, $v0, 0x110
    v1 = v1 << 2;                                               // 0x00703d7c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00703d80: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00703d84: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00703d88: jalr $v0
    a0 = s0;                                                    // 0x00703d8c: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00703d90: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x703dc8;                           // 0x00703d94: bnez $v0, 0x703dc8
    a0 = s0 + 0xc0;                                             // 0x00703d98: addiu $a0, $s0, 0xc0
    v0 = g_0024b2d8;  // Global at 0x0024b2d8 (gp-0x5e18)       // 0x00703d9c: lbu $v0, -0x5e18($gp)
    if (v0 == 0) goto label_0x703db8;                           // 0x00703da0: beqz $v0, 0x703db8
    a0 = s0;                                                    // 0x00703da4: move $a0, $s0
    func_00614f60();  // 614f60                                 // 0x00703da8: jal 0x614f60
    a0 = s0;                                                    // 0x00703dac: move $a0, $s0
    goto label_0x703dd8;                                        // 0x00703db0: b 0x703dd8
    a0 = s0;                                                    // 0x00703db4: move $a0, $s0
label_0x703db8:
    func_006318e0();  // 6318e0                                 // 0x00703db8: jal 0x6318e0
    /* nop */                                                   // 0x00703dbc: nop 
    goto label_0x703dd4;                                        // 0x00703dc0: b 0x703dd4
    /* nop */                                                   // 0x00703dc4: nop 
label_0x703dc8:
    a1 = 0;                                                     // 0x00703dc8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00703dcc: jal 0x107c70
    a2 = 0xc;                                                   // 0x00703dd0: addiu $a2, $zero, 0xc
label_0x703dd4:
    a0 = s0;                                                    // 0x00703dd4: move $a0, $s0
label_0x703dd8:
    func_007092a0();  // 7092a0                                 // 0x00703dd8: jal 0x7092a0
    a1 = 0;                                                     // 0x00703ddc: move $a1, $zero
    v0 = *(int16_t*)((s0) + 0xd60);                             // 0x00703de0: lh $v0, 0xd60($s0)
    if (v0 == 0) goto label_0x703df4;                           // 0x00703de4: beqz $v0, 0x703df4
    a0 = s0;                                                    // 0x00703de8: move $a0, $s0
    v0 = v0 + -1;                                               // 0x00703dec: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xd60) = v0;                            // 0x00703df0: sh $v0, 0xd60($s0)
label_0x703df4:
    func_00611280();  // 611280                                 // 0x00703df4: jal 0x611280
    /* nop */                                                   // 0x00703df8: nop 
    func_00709220();  // 709220                                 // 0x00703dfc: jal 0x709220
    a0 = s0;                                                    // 0x00703e00: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xc55);                             // 0x00703e04: lbu $v1, 0xc55($s0)
    v0 = 0xff;                                                  // 0x00703e08: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x703e54;                          // 0x00703e0c: beq $v1, $v0, 0x703e54
    at = 0x49 << 16;                                            // 0x00703e10: lui $at, 0x49
    v0 = 1;                                                     // 0x00703e14: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x703e28;                          // 0x00703e18: beq $v1, $v0, 0x703e28
    at = 0x49 << 16;                                            // 0x00703e1c: lui $at, 0x49
    goto label_0x703e80;                                        // 0x00703e20: b 0x703e80
    v1 = *(uint8_t*)((s0) + 0xbbc);                             // 0x00703e24: lbu $v1, 0xbbc($s0)
label_0x703e28:
    v0 = -0x81;                                                 // 0x00703e28: addiu $v0, $zero, -0x81
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x00703e2c: lw $v1, -0x184($at)
    v1 = v1 | 0x40;                                             // 0x00703e30: ori $v1, $v1, 0x40
    at = 0x49 << 16;                                            // 0x00703e34: lui $at, 0x49
    g_0048fe7c = v1;  // Global at 0x0048fe7c                   // 0x00703e38: sw $v1, -0x184($at)
    at = 0x49 << 16;                                            // 0x00703e3c: lui $at, 0x49
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x00703e40: lw $v1, -0x184($at)
    v0 = v1 & v0;                                               // 0x00703e44: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x00703e48: lui $at, 0x49
    goto label_0x703e7c;                                        // 0x00703e4c: b 0x703e7c
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x00703e50: sw $v0, -0x184($at)
label_0x703e54:
    v0 = -0x41;                                                 // 0x00703e54: addiu $v0, $zero, -0x41
    v1 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x00703e58: lw $v1, -0x184($at)
    v0 = v1 & v0;                                               // 0x00703e5c: and $v0, $v1, $v0
    at = 0x49 << 16;                                            // 0x00703e60: lui $at, 0x49
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x00703e64: sw $v0, -0x184($at)
    at = 0x49 << 16;                                            // 0x00703e68: lui $at, 0x49
    v0 = g_0048fe7c;  // Global at 0x0048fe7c                   // 0x00703e6c: lw $v0, -0x184($at)
    v0 = v0 | 0x80;                                             // 0x00703e70: ori $v0, $v0, 0x80
    at = 0x49 << 16;                                            // 0x00703e74: lui $at, 0x49
    g_0048fe7c = v0;  // Global at 0x0048fe7c                   // 0x00703e78: sw $v0, -0x184($at)
label_0x703e7c:
    v1 = *(uint8_t*)((s0) + 0xbbc);                             // 0x00703e7c: lbu $v1, 0xbbc($s0)
label_0x703e80:
    v0 = 5;                                                     // 0x00703e80: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x703e94;                          // 0x00703e84: beq $v1, $v0, 0x703e94
    v0 = 3;                                                     // 0x00703e88: addiu $v0, $zero, 3
    if (v1 != v0) goto label_0x703ea0;                          // 0x00703e8c: bne $v1, $v0, 0x703ea0
    /* nop */                                                   // 0x00703e90: nop 
label_0x703e94:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00703e94: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00703e98: ori $v0, $v0, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00703e9c: sw $v0, 0xcb0($s0)
label_0x703ea0:
    v0 = *(uint8_t*)((s0) + 0xc54);                             // 0x00703ea0: lbu $v0, 0xc54($s0)
    *(uint8_t*)((s0) + 0xbcc) = v0;                             // 0x00703ea4: sb $v0, 0xbcc($s0)
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x00703ea8: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x00703eac: jal 0x57b350
    a0 = s0;                                                    // 0x00703eb0: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00703eb4: ld $ra, 0x10($sp)
label_0x703eb8:
    s0 = *(vec128_t*)(sp);                                      // 0x00703eb8: lq $s0, 0($sp)
    return;                                                     // 0x00703ebc: jr $ra
    sp = sp + 0x20;                                             // 0x00703ec0: addiu $sp, $sp, 0x20
}