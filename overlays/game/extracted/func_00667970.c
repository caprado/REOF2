void func_00667970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00667970: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00667974: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00667978: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066797c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00667980: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x667b28;                          // 0x00667984: beq $a1, $v1, 0x667b28
    s0 = a0;                                                    // 0x00667988: move $s0, $a0
    if (a1 == 0) goto label_0x667a38;                           // 0x0066798c: beqz $a1, 0x667a38
    v1 = 1;                                                     // 0x00667990: addiu $v1, $zero, 1
    v1 = 0xff;                                                  // 0x00667994: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6679a8;                          // 0x00667998: beq $a1, $v1, 0x6679a8
    /* nop */                                                   // 0x0066799c: nop 
    goto label_0x667c54;                                        // 0x006679a0: b 0x667c54
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006679a4: lh $v1, 0xc($s0)
label_0x6679a8:
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x006679a8: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x006679ac: addiu $a0, $s0, 0xc60
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x006679b0: lb $t0, 0xbb5($s0)
    a1 = s0 + 0x38;                                             // 0x006679b4: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x006679b8: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x006679bc: jal 0x610570
    a3 = 0;                                                     // 0x006679c0: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x006679c4: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x006679c8: lbu $v1, 0xcb7($s0)
    v0 = -1;                                                    // 0x006679cc: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x6679ec;                          // 0x006679d0: bne $v1, $v0, 0x6679ec
    a0 = 1;                                                     // 0x006679d4: addiu $a0, $zero, 1
    func_00669920();  // 669920                                 // 0x006679d8: jal 0x669920
    a0 = s0;                                                    // 0x006679dc: move $a0, $s0
    goto label_0x667c78;                                        // 0x006679e0: b 0x667c78
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006679e4: ld $ra, 0x10($sp)
    a0 = 1;                                                     // 0x006679e8: addiu $a0, $zero, 1
label_0x6679ec:
    func_001ae5c0();  // 1ae5c0                                 // 0x006679ec: jal 0x1ae5c0
    /* nop */                                                   // 0x006679f0: nop 
    v1 = v0 & 0xffff;                                           // 0x006679f4: andi $v1, $v0, 0xffff
    a0 = 0x00249d38;  // gp-0x73b8                              // 0x006679f8: addiu $a0, $gp, -0x73b8
    a1 = v1 & 3;                                                // 0x006679fc: andi $a1, $v1, 3
    a1 = a1 << 1;                                               // 0x00667a00: sll $a1, $a1, 1
    v1 = 0xe;                                                   // 0x00667a04: addiu $v1, $zero, 0xe
    a0 = a0 + a1;                                               // 0x00667a08: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x00667a0c: lh $a0, 0($a0)
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x00667a10: sh $a0, 0xe($s0)
    a1 = *(int16_t*)((s0) + 0xe);                               // 0x00667a14: lh $a1, 0xe($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00667a18: lbu $a0, -0x5f20($gp)
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00667a1c: div $zero, $a1, $a0
    /* nop */                                                   // 0x00667a20: nop 
    /* nop */                                                   // 0x00667a24: nop 
    a0 = lo;                                                    // 0x00667a28: mflo $a0
    *(uint16_t*)((s0) + 0xe) = a0;                              // 0x00667a2c: sh $a0, 0xe($s0)
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00667a30: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x00667a34: addiu $v1, $zero, 1
label_0x667a38:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00667a38: sb $v1, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00667a3c: lbu $a0, 9($s0)
    if (a0 == v1) goto label_0x667a54;                          // 0x00667a40: beq $a0, $v1, 0x667a54
    /* nop */                                                   // 0x00667a44: nop 
    v1 = 2;                                                     // 0x00667a48: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x667a8c;                          // 0x00667a4c: bne $a0, $v1, 0x667a8c
    /* nop */                                                   // 0x00667a50: nop 
label_0x667a54:
    goto label_0x667a74;                                        // 0x00667a54: b 0x667a74
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x00667a58: sh $zero, -0x5f68($gp)
    v1 = a0 << 5;                                               // 0x00667a5c: sll $v1, $a0, 5
label_0x667a60:
    v1 = s0 + v1;                                               // 0x00667a60: addu $v1, $s0, $v1
    *(uint8_t*)((v1) + 0x1ff) = 0;                              // 0x00667a64: sb $zero, 0x1ff($v1)
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667a68: lh $v1, -0x5f68($gp)
    v1 = v1 + 1;                                                // 0x00667a6c: addiu $v1, $v1, 1
    g_0024b188 = v1;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667a70: sh $v1, -0x5f68($gp)
label_0x667a74:
    v1 = *(int32_t*)((s0) + 0x51c);                             // 0x00667a74: lw $v1, 0x51c($s0)
    a0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x00667a78: lh $a0, -0x5f68($gp)
    v1 = *(uint8_t*)((v1) + 1);                                 // 0x00667a7c: lbu $v1, 1($v1)
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00667a80: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x667a60;                           // 0x00667a84: bnez $v1, 0x667a60
    v1 = a0 << 5;                                               // 0x00667a88: sll $v1, $a0, 5
label_0x667a8c:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x00667a8c: lbu $a0, 9($s0)
    a1 = 2;                                                     // 0x00667a90: addiu $a1, $zero, 2
    if (a0 == a1) goto label_0x667ae0;                          // 0x00667a94: beq $a0, $a1, 0x667ae0
    /* nop */                                                   // 0x00667a98: nop 
    v1 = 1;                                                     // 0x00667a9c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x667ab0;                          // 0x00667aa0: beq $a0, $v1, 0x667ab0
    /* nop */                                                   // 0x00667aa4: nop 
    goto label_0x667b18;                                        // 0x00667aa8: b 0x667b18
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x00667aac: lwc1 $f12, -0x5f78($gp)
label_0x667ab0:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00667ab0: lhu $a0, 0x1f2($s0)
    v1 = 0x6e;                                                  // 0x00667ab4: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x667c74;                          // 0x00667ab8: beq $a0, $v1, 0x667c74
    /* nop */                                                   // 0x00667abc: nop 
    v0 = 0x4120 << 16;                                          // 0x00667ac0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00667ac4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00667ac8: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00667acc: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00667ad0: jal 0x669b60
    a2 = 0;                                                     // 0x00667ad4: move $a2, $zero
    goto label_0x667c74;                                        // 0x00667ad8: b 0x667c74
    /* nop */                                                   // 0x00667adc: nop 
label_0x667ae0:
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00667ae0: lhu $a0, 0x1f2($s0)
    v1 = 0x73;                                                  // 0x00667ae4: addiu $v1, $zero, 0x73
    if (a0 == v1) goto label_0x667c74;                          // 0x00667ae8: beq $a0, $v1, 0x667c74
    /* nop */                                                   // 0x00667aec: nop 
    v0 = 0x4120 << 16;                                          // 0x00667af0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00667af4: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00667af8: mtc1 $v0, $f13
    a1 = 3;                                                     // 0x00667afc: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00667b00: mtc1 $zero, $f12
    func_00669b60();  // 669b60                                 // 0x00667b04: jal 0x669b60
    a2 = 0;                                                     // 0x00667b08: move $a2, $zero
    goto label_0x667c74;                                        // 0x00667b0c: b 0x667c74
    /* nop */                                                   // 0x00667b10: nop 
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x00667b14: lwc1 $f12, -0x5f78($gp)
label_0x667b18:
    func_0055eb00();  // 55eb00                                 // 0x00667b18: jal 0x55eb00
    a0 = s0;                                                    // 0x00667b1c: move $a0, $s0
    goto label_0x667c50;                                        // 0x00667b20: b 0x667c50
    /* nop */                                                   // 0x00667b24: nop 
label_0x667b28:
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00667b28: lbu $v0, 9($s0)
    if (v0 != v1) goto label_0x667b48;                          // 0x00667b2c: bne $v0, $v1, 0x667b48
    a1 = 3;                                                     // 0x00667b30: addiu $a1, $zero, 3
    func_00667c90();  // 667c90                                 // 0x00667b34: jal 0x667c90
    a1 = 2;                                                     // 0x00667b38: addiu $a1, $zero, 2
    goto label_0x667b54;                                        // 0x00667b3c: b 0x667b54
    FPU_F3 = *(float*)((s0) + 0xc60);  // Load float            // 0x00667b40: lwc1 $f3, 0xc60($s0)
    a1 = 3;                                                     // 0x00667b44: addiu $a1, $zero, 3
label_0x667b48:
    func_00667c90();  // 667c90                                 // 0x00667b48: jal 0x667c90
    /* nop */                                                   // 0x00667b4c: nop 
    FPU_F3 = *(float*)((s0) + 0xc60);  // Load float            // 0x00667b50: lwc1 $f3, 0xc60($s0)
label_0x667b54:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00667b54: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00667b58: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00667b5c: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00667b60: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00667b64: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00667b68: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00667b6c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00667b70: madd.s $f12, $f0, $f0
    v0 = 0x4220 << 16;                                          // 0x00667b74: lui $v0, 0x4220
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00667b78: mtc1 $v0, $f1
    /* nop */                                                   // 0x00667b7c: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00667b80: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x667bec;                         // 0x00667b84: bc1f 0x667bec
    /* nop */                                                   // 0x00667b88: nop 
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00667b8c: lbu $v0, 0xcb7($s0)
    a0 = s0;                                                    // 0x00667b90: move $a0, $s0
    func_006674a0();  // 6674a0                                 // 0x00667b94: jal 0x6674a0
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00667b98: sb $v0, 0xcb6($s0)
    if (v0 == 0) goto label_0x667bec;                           // 0x00667b9c: beqz $v0, 0x667bec
    /* nop */                                                   // 0x00667ba0: nop 
    a2 = *(int8_t*)((s0) + 0xcb6);                              // 0x00667ba4: lb $a2, 0xcb6($s0)
    a0 = s0 + 0xc60;                                            // 0x00667ba8: addiu $a0, $s0, 0xc60
    t0 = *(int8_t*)((s0) + 0xbb5);                              // 0x00667bac: lb $t0, 0xbb5($s0)
    a1 = s0 + 0x38;                                             // 0x00667bb0: addiu $a1, $s0, 0x38
    t1 = *(int16_t*)((s0) + 0x92);                              // 0x00667bb4: lh $t1, 0x92($s0)
    func_00610570();  // 610570                                 // 0x00667bb8: jal 0x610570
    a3 = 0;                                                     // 0x00667bbc: move $a3, $zero
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00667bc0: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00667bc4: lbu $v1, 0xcb7($s0)
    v0 = -1;                                                    // 0x00667bc8: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x667be4;                          // 0x00667bcc: bne $v1, $v0, 0x667be4
    /* nop */                                                   // 0x00667bd0: nop 
    func_00669920();  // 669920                                 // 0x00667bd4: jal 0x669920
    a0 = s0;                                                    // 0x00667bd8: move $a0, $s0
    goto label_0x667c74;                                        // 0x00667bdc: b 0x667c74
    /* nop */                                                   // 0x00667be0: nop 
label_0x667be4:
    v0 = 0x44;                                                  // 0x00667be4: addiu $v0, $zero, 0x44
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00667be8: sb $v0, 0xc54($s0)
label_0x667bec:
    v0 = *(int8_t*)((s0) + 0xc9f);                              // 0x00667bec: lb $v0, 0xc9f($s0)
    if (v0 == 0) goto label_0x667c20;                           // 0x00667bf0: beqz $v0, 0x667c20
    /* nop */                                                   // 0x00667bf4: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00667bf8: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00667bfc: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x00667c00: addiu $a1, $s0, 0xc60
    a3 = 0xe38;                                                 // 0x00667c04: addiu $a3, $zero, 0xe38
    func_00613e30();  // 613e30                                 // 0x00667c08: jal 0x613e30
    t0 = 0;                                                     // 0x00667c0c: move $t0, $zero
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00667c10: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x00667c14: addu $v0, $v1, $v0
    goto label_0x667c44;                                        // 0x00667c18: b 0x667c44
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00667c1c: sh $v0, 0x92($s0)
label_0x667c20:
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x00667c20: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00667c24: move $a0, $s0
    t0 = *(int8_t*)((s0) + 0xca0);                              // 0x00667c28: lb $t0, 0xca0($s0)
    a1 = s0 + 0xc60;                                            // 0x00667c2c: addiu $a1, $s0, 0xc60
    func_00613e30();  // 613e30                                 // 0x00667c30: jal 0x613e30
    a3 = 0x6aa4;                                                // 0x00667c34: addiu $a3, $zero, 0x6aa4
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00667c38: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x00667c3c: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00667c40: sh $v0, 0x92($s0)
label_0x667c44:
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x00667c44: lwc1 $f12, -0x5f78($gp)
    func_0055eb00();  // 55eb00                                 // 0x00667c48: jal 0x55eb00
    a0 = s0;                                                    // 0x00667c4c: move $a0, $s0
label_0x667c50:
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x00667c50: lh $v1, 0xc($s0)
label_0x667c54:
    v1 = v1 + -1;                                               // 0x00667c54: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00667c58: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00667c5c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00667c60: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x667c74;                            // 0x00667c64: bgtz $v1, 0x667c74
    /* nop */                                                   // 0x00667c68: nop 
    func_0066ad20();  // 66ad20                                 // 0x00667c6c: jal 0x66ad20
    a0 = s0;                                                    // 0x00667c70: move $a0, $s0
label_0x667c74:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00667c74: ld $ra, 0x10($sp)
label_0x667c78:
    s0 = *(vec128_t*)(sp);                                      // 0x00667c78: lq $s0, 0($sp)
    return;                                                     // 0x00667c7c: jr $ra
    sp = sp + 0x20;                                             // 0x00667c80: addiu $sp, $sp, 0x20
}