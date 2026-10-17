void func_00706a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00706a10: addiu $sp, $sp, -0x60
    v0 = 0xf;                                                   // 0x00706a14: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00706a18: sd $ra, 0x10($sp)
    a1 = 0xff;                                                  // 0x00706a1c: addiu $a1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00706a20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00706a24: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00706a28: sb $a1, 0x32($a0)
    v0 = 4;                                                     // 0x00706a2c: addiu $v0, $zero, 4
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00706a30: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00706a34: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00706a38: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x00706a3c: sb $zero, 0xc4a($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00706a40: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x706e10;                          // 0x00706a44: beq $v1, $v0, 0x706e10
    s0 = a0;                                                    // 0x00706a48: move $s0, $a0
    v0 = 3;                                                     // 0x00706a4c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x706d78;                          // 0x00706a50: beq $v1, $v0, 0x706d78
    v0 = 0x3f80 << 16;                                          // 0x00706a54: lui $v0, 0x3f80
    v0 = 2;                                                     // 0x00706a58: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x706d34;                          // 0x00706a5c: beq $v1, $v0, 0x706d34
    v0 = 0x3f80 << 16;                                          // 0x00706a60: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x00706a64: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x706ce4;                          // 0x00706a68: beq $v1, $v0, 0x706ce4
    v0 = 0x3f80 << 16;                                          // 0x00706a6c: lui $v0, 0x3f80
    if (v1 == 0) goto label_0x706a8c;                           // 0x00706a70: beqz $v1, 0x706a8c
    /* nop */                                                   // 0x00706a74: nop 
    if (v1 == a1) goto label_0x706a88;                          // 0x00706a78: beq $v1, $a1, 0x706a88
    v0 = 0x3c;                                                  // 0x00706a7c: addiu $v0, $zero, 0x3c
    goto label_0x706e98;                                        // 0x00706a80: b 0x706e98
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x00706a84: lh $a2, 0xac8($s0)
label_0x706a88:
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00706a88: sb $v0, 0xc54($s0)
label_0x706a8c:
    v1 = *(uint8_t*)((s0) + 0xab9);                             // 0x00706a8c: lbu $v1, 0xab9($s0)
    v0 = 0x1a;                                                  // 0x00706a90: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x706aa4;                          // 0x00706a94: beq $v1, $v0, 0x706aa4
    v0 = 0x29;                                                  // 0x00706a98: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x706cb8;                          // 0x00706a9c: bne $v1, $v0, 0x706cb8
    /* nop */                                                   // 0x00706aa0: nop 
label_0x706aa4:
    func_00550c80();  // 550c80                                 // 0x00706aa4: jal 0x550c80
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706aa8: lbu $a0, 0xad0($s0)
    v1 = 4;                                                     // 0x00706aac: addiu $v1, $zero, 4
    if (v0 == v1) goto label_0x706b70;                          // 0x00706ab0: beq $v0, $v1, 0x706b70
    v1 = 5;                                                     // 0x00706ab4: addiu $v1, $zero, 5
    if (v0 == v1) goto label_0x706b20;                          // 0x00706ab8: beq $v0, $v1, 0x706b20
    at = 0x72 << 16;                                            // 0x00706abc: lui $at, 0x72
    v1 = 6;                                                     // 0x00706ac0: addiu $v1, $zero, 6
    if (v0 == v1) goto label_0x706adc;                          // 0x00706ac4: beq $v0, $v1, 0x706adc
    v1 = 1;                                                     // 0x00706ac8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x706adc;                          // 0x00706acc: beq $v0, $v1, 0x706adc
    /* nop */                                                   // 0x00706ad0: nop 
    goto label_0x706e94;                                        // 0x00706ad4: b 0x706e94
    /* nop */                                                   // 0x00706ad8: nop 
label_0x706adc:
    v0 = 0x4120 << 16;                                          // 0x00706adc: lui $v0, 0x4120
    v1 = 3;                                                     // 0x00706ae0: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706ae4: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00706ae8: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706aec: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706af0: move $a0, $s0
    a1 = 0x11;                                                  // 0x00706af4: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x00706af8: move $a2, $zero
    func_00708360();  // 708360                                 // 0x00706afc: jal 0x708360
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00706b00: sb $zero, 0xb($s0)
    func_0055ef80();  // 55ef80                                 // 0x00706b04: jal 0x55ef80
    a0 = s0;                                                    // 0x00706b08: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706b0c: lbu $a1, 0xad0($s0)
    func_00691420();  // 691420                                 // 0x00706b10: jal 0x691420
    a0 = s0;                                                    // 0x00706b14: move $a0, $s0
    goto label_0x706e94;                                        // 0x00706b18: b 0x706e94
    /* nop */                                                   // 0x00706b1c: nop 
label_0x706b20:
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00706b20: lhu $v0, 0x1f2($s0)
    v1 = g_0071a0a4;  // Global at 0x0071a0a4                   // 0x00706b24: lh $v1, -0x5f5c($at)
    if (v1 == v0) goto label_0x706b5c;                          // 0x00706b28: beq $v1, $v0, 0x706b5c
    v0 = 0x3f80 << 16;                                          // 0x00706b2c: lui $v0, 0x3f80
    v0 = 0x41a0 << 16;                                          // 0x00706b30: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x00706b34: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706b38: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x00706b3c: move $a1, $zero
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706b40: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00706b44: jal 0x708360
    a2 = 0;                                                     // 0x00706b48: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x00706b4c: jal 0x55efb0
    a0 = s0;                                                    // 0x00706b50: move $a0, $s0
    goto label_0x706e94;                                        // 0x00706b54: b 0x706e94
    /* nop */                                                   // 0x00706b58: nop 
label_0x706b5c:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00706b5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00706b60: jal 0x55eb00
    a0 = s0;                                                    // 0x00706b64: move $a0, $s0
    goto label_0x706e94;                                        // 0x00706b68: b 0x706e94
    /* nop */                                                   // 0x00706b6c: nop 
label_0x706b70:
    v0 = 1;                                                     // 0x00706b70: addiu $v0, $zero, 1
    v1 = 0x3c;                                                  // 0x00706b74: addiu $v1, $zero, 0x3c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00706b78: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706b7c: mtc1 $zero, $f12
    v0 = 0x41a0 << 16;                                          // 0x00706b80: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00706b84: sb $zero, 0xb($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706b88: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00706b8c: move $a0, $s0
    a1 = 0;                                                     // 0x00706b90: move $a1, $zero
    a2 = 0;                                                     // 0x00706b94: move $a2, $zero
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706b98: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00706b9c: div $zero, $v1, $v0
    /* nop */                                                   // 0x00706ba0: nop 
    /* nop */                                                   // 0x00706ba4: nop 
    v0 = lo;                                                    // 0x00706ba8: mflo $v0
    func_00708360();  // 708360                                 // 0x00706bac: jal 0x708360
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00706bb0: sh $v0, 0xc($s0)
    func_0055efb0();  // 55efb0                                 // 0x00706bb4: jal 0x55efb0
    a0 = s0;                                                    // 0x00706bb8: move $a0, $s0
    a1 = s0 + 0xab8;                                            // 0x00706bbc: addiu $a1, $s0, 0xab8
    a0 = sp + 0x20;                                             // 0x00706bc0: addiu $a0, $sp, 0x20
    v1 = 7;                                                     // 0x00706bc4: addiu $v1, $zero, 7
label_0x706bc8:
    v0 = *(int32_t*)(a1);                                       // 0x00706bc8: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00706bcc: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x00706bd0: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x00706bd4: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x00706bd8: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x706bc8;                            // 0x00706bdc: bgtz $v1, 0x706bc8
    /* nop */                                                   // 0x00706be0: nop 
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00706be4: lwc1 $f2, 0x38($s0)
    v0 = sp + 0x50;                                             // 0x00706be8: addiu $v0, $sp, 0x50
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00706bec: lwc1 $f1, 0x3c($s0)
    t0 = sp + 0x48;                                             // 0x00706bf0: addiu $t0, $sp, 0x48
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00706bf4: lwc1 $f0, 0x40($s0)
    a0 = 1;                                                     // 0x00706bf8: addiu $a0, $zero, 1
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00706bfc: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00706c00: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00706c04: swc1 $f0, 8($v0)
    a3 = *(int16_t*)((s0) + 0x90);                              // 0x00706c08: lh $a3, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x00706c0c: lh $a1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x00706c10: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00706c14: lh $v0, 0x96($s0)
    *(uint16_t*)(t0) = a3;                                      // 0x00706c18: sh $a3, 0($t0)
    *(uint16_t*)((t0) + 2) = a1;                                // 0x00706c1c: sh $a1, 2($t0)
    *(uint16_t*)((t0) + 4) = v1;                                // 0x00706c20: sh $v1, 4($t0)
    *(uint16_t*)((t0) + 6) = v0;                                // 0x00706c24: sh $v0, 6($t0)
    a1 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706c28: lbu $a1, 0xad0($s0)
    func_00550690();  // 550690                                 // 0x00706c2c: jal 0x550690
    a2 = s0;                                                    // 0x00706c30: move $a2, $s0
    a2 = *(uint8_t*)((s0) + 0xabb);                             // 0x00706c34: lbu $a2, 0xabb($s0)
    a1 = sp + 0x20;                                             // 0x00706c38: addiu $a1, $sp, 0x20
    a0 = s0 + 0xab8;                                            // 0x00706c3c: addiu $a0, $s0, 0xab8
    v1 = 7;                                                     // 0x00706c40: addiu $v1, $zero, 7
label_0x706c44:
    v0 = *(int32_t*)(a1);                                       // 0x00706c44: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00706c48: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x00706c4c: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x00706c50: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x00706c54: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x706c44;                            // 0x00706c58: bgtz $v1, 0x706c44
    /* nop */                                                   // 0x00706c5c: nop 
    *(uint8_t*)((s0) + 0xabb) = a2;                             // 0x00706c60: sb $a2, 0xabb($s0)
    v1 = sp + 0x50;                                             // 0x00706c64: addiu $v1, $sp, 0x50
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00706c68: lwc1 $f2, 0($v1)
    v0 = sp + 0x48;                                             // 0x00706c6c: addiu $v0, $sp, 0x48
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00706c70: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00706c74: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00706c78: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00706c7c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00706c80: swc1 $f0, 0x40($s0)
    a2 = *(int16_t*)(v0);                                       // 0x00706c84: lh $a2, 0($v0)
    a1 = *(int16_t*)((v0) + 2);                                 // 0x00706c88: lh $a1, 2($v0)
    v1 = *(int16_t*)((v0) + 4);                                 // 0x00706c8c: lh $v1, 4($v0)
    v0 = *(int16_t*)((v0) + 6);                                 // 0x00706c90: lh $v0, 6($v0)
    *(uint16_t*)((s0) + 0x90) = a2;                             // 0x00706c94: sh $a2, 0x90($s0)
    *(uint16_t*)((s0) + 0x92) = a1;                             // 0x00706c98: sh $a1, 0x92($s0)
    *(uint16_t*)((s0) + 0x94) = v1;                             // 0x00706c9c: sh $v1, 0x94($s0)
    *(uint16_t*)((s0) + 0x96) = v0;                             // 0x00706ca0: sh $v0, 0x96($s0)
    a1 = *(uint8_t*)((s0) + 0xabb);                             // 0x00706ca4: lbu $a1, 0xabb($s0)
    func_00543260();  // 543260                                 // 0x00706ca8: jal 0x543260
    a0 = s0;                                                    // 0x00706cac: move $a0, $s0
    goto label_0x706e94;                                        // 0x00706cb0: b 0x706e94
    /* nop */                                                   // 0x00706cb4: nop 
label_0x706cb8:
    v0 = 0x4120 << 16;                                          // 0x00706cb8: lui $v0, 0x4120
    v1 = 2;                                                     // 0x00706cbc: addiu $v1, $zero, 2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706cc0: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00706cc4: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706cc8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706ccc: move $a0, $s0
    a1 = 0xc;                                                   // 0x00706cd0: addiu $a1, $zero, 0xc
    func_00708360();  // 708360                                 // 0x00706cd4: jal 0x708360
    a2 = 0;                                                     // 0x00706cd8: move $a2, $zero
    goto label_0x706e94;                                        // 0x00706cdc: b 0x706e94
    /* nop */                                                   // 0x00706ce0: nop 
label_0x706ce4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00706ce4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00706ce8: jal 0x55eb00
    /* nop */                                                   // 0x00706cec: nop 
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00706cf0: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x00706cf4: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00706cf8: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00706cfc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00706d00: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x706e94;                            // 0x00706d04: bgtz $v0, 0x706e94
    v0 = 0x4120 << 16;                                          // 0x00706d08: lui $v0, 0x4120
    v1 = 3;                                                     // 0x00706d0c: addiu $v1, $zero, 3
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706d10: mtc1 $v0, $f13
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00706d14: sb $v1, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706d18: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706d1c: move $a0, $s0
    a1 = 0x11;                                                  // 0x00706d20: addiu $a1, $zero, 0x11
    func_00708360();  // 708360                                 // 0x00706d24: jal 0x708360
    a2 = 0;                                                     // 0x00706d28: move $a2, $zero
    goto label_0x706e94;                                        // 0x00706d2c: b 0x706e94
    /* nop */                                                   // 0x00706d30: nop 
label_0x706d34:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00706d34: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00706d38: jal 0x55eb00
    /* nop */                                                   // 0x00706d3c: nop 
    if (v0 == 0) goto label_0x706e94;                           // 0x00706d40: beqz $v0, 0x706e94
    /* nop */                                                   // 0x00706d44: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00706d48: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00706d4c: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706d50: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x00706d54: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706d58: mtc1 $zero, $f12
    a1 = 0x11;                                                  // 0x00706d5c: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x00706d60: move $a2, $zero
    v0 = v1 + 1;                                                // 0x00706d64: addiu $v0, $v1, 1
    func_00708360();  // 708360                                 // 0x00706d68: jal 0x708360
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00706d6c: sb $v0, 0xa($s0)
    goto label_0x706e94;                                        // 0x00706d70: b 0x706e94
    /* nop */                                                   // 0x00706d74: nop 
label_0x706d78:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00706d78: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00706d7c: jal 0x55eb00
    /* nop */                                                   // 0x00706d80: nop 
    if (v0 == 0) goto label_0x706e94;                           // 0x00706d84: beqz $v0, 0x706e94
    /* nop */                                                   // 0x00706d88: nop 
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706d8c: lbu $a0, 0xad0($s0)
    a1 = sp + 0x5f;                                             // 0x00706d90: addiu $a1, $sp, 0x5f
    a2 = sp + 0x5e;                                             // 0x00706d94: addiu $a2, $sp, 0x5e
    func_00550ac0();  // 550ac0                                 // 0x00706d98: jal 0x550ac0
    a3 = sp + 0x5d;                                             // 0x00706d9c: addiu $a3, $sp, 0x5d
    if (v0 == 0) goto label_0x706e94;                           // 0x00706da0: beqz $v0, 0x706e94
    /* nop */                                                   // 0x00706da4: nop 
    v0 = *(uint8_t*)((sp) + 0x5f);                              // 0x00706da8: lbu $v0, 0x5f($sp)
    if (v0 != 0) goto label_0x706dc4;                           // 0x00706dac: bnez $v0, 0x706dc4
    a0 = s0;                                                    // 0x00706db0: move $a0, $s0
    func_00708430();  // 708430                                 // 0x00706db4: jal 0x708430
    /* nop */                                                   // 0x00706db8: nop 
    goto label_0x706e94;                                        // 0x00706dbc: b 0x706e94
    /* nop */                                                   // 0x00706dc0: nop 
label_0x706dc4:
    a3 = *(uint8_t*)((s0) + 0xa);                               // 0x00706dc4: lbu $a3, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00706dc8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00706dcc: mtc1 $v0, $f13
    v1 = 0x78;                                                  // 0x00706dd0: addiu $v1, $zero, 0x78
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00706dd4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00706dd8: move $a0, $s0
    a1 = 3;                                                     // 0x00706ddc: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00706de0: move $a2, $zero
    v0 = a3 + 1;                                                // 0x00706de4: addiu $v0, $a3, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00706de8: sb $v0, 0xa($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00706dec: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00706df0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00706df4: nop 
    /* nop */                                                   // 0x00706df8: nop 
    v0 = lo;                                                    // 0x00706dfc: mflo $v0
    func_00708360();  // 708360                                 // 0x00706e00: jal 0x708360
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00706e04: sh $v0, 0xc($s0)
    goto label_0x706e94;                                        // 0x00706e08: b 0x706e94
    /* nop */                                                   // 0x00706e0c: nop 
label_0x706e10:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00706e10: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x00706e14: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00706e18: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00706e1c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00706e20: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x706e94;                           // 0x00706e24: bgez $v0, 0x706e94
    /* nop */                                                   // 0x00706e28: nop 
    *(uint8_t*)((s0) + 0xc55) = a1;                             // 0x00706e2c: sb $a1, 0xc55($s0)
    a2 = sp + 0x5e;                                             // 0x00706e30: addiu $a2, $sp, 0x5e
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706e34: lbu $a0, 0xad0($s0)
    a1 = sp + 0x5f;                                             // 0x00706e38: addiu $a1, $sp, 0x5f
    func_00550ac0();  // 550ac0                                 // 0x00706e3c: jal 0x550ac0
    a3 = sp + 0x5d;                                             // 0x00706e40: addiu $a3, $sp, 0x5d
    if (v0 == 0) goto label_0x706e94;                           // 0x00706e44: beqz $v0, 0x706e94
    /* nop */                                                   // 0x00706e48: nop 
    v0 = *(uint8_t*)((sp) + 0x5f);                              // 0x00706e4c: lbu $v0, 0x5f($sp)
    if (v0 != 0) goto label_0x706e68;                           // 0x00706e50: bnez $v0, 0x706e68
    v0 = 9;                                                     // 0x00706e54: addiu $v0, $zero, 9
    func_00708430();  // 708430                                 // 0x00706e58: jal 0x708430
    a0 = s0;                                                    // 0x00706e5c: move $a0, $s0
    goto label_0x706e94;                                        // 0x00706e60: b 0x706e94
    /* nop */                                                   // 0x00706e64: nop 
label_0x706e68:
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00706e68: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00706e6c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00706e70: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00706e74: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00706e78: sb $zero, 1($s0)
    a1 = *(uint8_t*)((sp) + 0x5e);                              // 0x00706e7c: lbu $a1, 0x5e($sp)
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x00706e80: lbu $a2, 0xad0($s0)
    func_00707740();  // 707740                                 // 0x00706e84: jal 0x707740
    a0 = s0;                                                    // 0x00706e88: move $a0, $s0
    v0 = 0x48;                                                  // 0x00706e8c: addiu $v0, $zero, 0x48
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x00706e90: sb $v0, 0xc54($s0)
label_0x706e94:
    a2 = *(int16_t*)((s0) + 0xac8);                             // 0x00706e94: lh $a2, 0xac8($s0)
label_0x706e98:
    a0 = s0;                                                    // 0x00706e98: move $a0, $s0
    func_00707800();  // 707800                                 // 0x00706e9c: jal 0x707800
    a1 = s0 + 0xd20;                                            // 0x00706ea0: addiu $a1, $s0, 0xd20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00706ea4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00706ea8: lq $s0, 0($sp)
    return;                                                     // 0x00706eac: jr $ra
    sp = sp + 0x60;                                             // 0x00706eb0: addiu $sp, $sp, 0x60
}