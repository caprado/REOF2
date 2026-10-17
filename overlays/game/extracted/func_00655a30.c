void func_00655a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00655a30: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x00655a34: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00655a38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00655a3c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00655a40: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x655cbc;                          // 0x00655a44: beq $a1, $v1, 0x655cbc
    s0 = a0;                                                    // 0x00655a48: move $s0, $a0
    v1 = 1;                                                     // 0x00655a4c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x655b24;                          // 0x00655a50: beq $a1, $v1, 0x655b24
    a0 = s0 + 0x38;                                             // 0x00655a54: addiu $a0, $s0, 0x38
    if (a1 == 0) goto label_0x655a68;                           // 0x00655a58: beqz $a1, 0x655a68
    a0 = s0 + 0x38;                                             // 0x00655a5c: addiu $a0, $s0, 0x38
    goto label_0x655d0c;                                        // 0x00655a60: b 0x655d0c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655a64: ld $ra, 0x10($sp)
label_0x655a68:
    func_0058a330();  // 58a330                                 // 0x00655a68: jal 0x58a330
    a1 = s0 + 0xd54;                                            // 0x00655a6c: addiu $a1, $s0, 0xd54
    *(uint8_t*)((s0) + 0xc56) = v0;                             // 0x00655a70: sb $v0, 0xc56($s0)
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655a74: lbu $v0, 0xc56($s0)
    if (v0 != 0) goto label_0x655a90;                           // 0x00655a78: bnez $v0, 0x655a90
    a0 = s0;                                                    // 0x00655a7c: move $a0, $s0
    func_00658c20();  // 658c20                                 // 0x00655a80: jal 0x658c20
    /* nop */                                                   // 0x00655a84: nop 
    goto label_0x655d08;                                        // 0x00655a88: b 0x655d08
    /* nop */                                                   // 0x00655a8c: nop 
label_0x655a90:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00655a90: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00655a94: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00655a98: move $a0, $s0
    a1 = 2;                                                     // 0x00655a9c: addiu $a1, $zero, 2
    v0 = v0 + 1;                                                // 0x00655aa0: addiu $v0, $v0, 1
    func_00659ea0();  // 659ea0                                 // 0x00655aa4: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00655aa8: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00655aac: jal 0x55efb0
    a0 = s0;                                                    // 0x00655ab0: move $a0, $s0
    t0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655ab4: lbu $t0, 0xc56($s0)
    v1 = 0x39 << 16;                                            // 0x00655ab8: lui $v1, 0x39
    v1 = 0x00397b48;  // v1 + 0x7b48                            // 0x00655abc: addiu $v1, $v1, 0x7b48
    v0 = 0xff;                                                  // 0x00655ac0: addiu $v0, $zero, 0xff
    a1 = s0 + 0xd54;                                            // 0x00655ac4: addiu $a1, $s0, 0xd54
    a0 = s0 + 0xc60;                                            // 0x00655ac8: addiu $a0, $s0, 0xc60
    a2 = s0 + 0x38;                                             // 0x00655acc: addiu $a2, $s0, 0x38
    a3 = t0 << 4;                                               // 0x00655ad0: sll $a3, $t0, 4
    a3 = a3 - t0;                                               // 0x00655ad4: subu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x00655ad8: sll $a3, $a3, 2
    v1 = v1 + a3;                                               // 0x00655adc: addu $v1, $v1, $a3
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x00655ae0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x00655ae4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x00655ae8: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd54) = FPU_F2;  // Store float           // 0x00655aec: swc1 $f2, 0xd54($s0)
    *(float*)((s0) + 0xd58) = FPU_F1;  // Store float           // 0x00655af0: swc1 $f1, 0xd58($s0)
    *(float*)((s0) + 0xd5c) = FPU_F0;  // Store float           // 0x00655af4: swc1 $f0, 0xd5c($s0)
    func_00610b10();  // 610b10                                 // 0x00655af8: jal 0x610b10
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00655afc: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00655b00: sb $v0, 0xcb7($s0)
    v1 = 0xff;                                                  // 0x00655b04: addiu $v1, $zero, 0xff
    a0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00655b08: lbu $a0, 0xcb7($s0)
    if (a0 == v1) goto label_0x655d08;                          // 0x00655b0c: beq $a0, $v1, 0x655d08
    a0 = s0;                                                    // 0x00655b10: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x00655b14: jal 0x57b350
    a1 = 0x38;                                                  // 0x00655b18: addiu $a1, $zero, 0x38
    goto label_0x655d08;                                        // 0x00655b1c: b 0x655d08
    /* nop */                                                   // 0x00655b20: nop 
label_0x655b24:
    func_0058a330();  // 58a330                                 // 0x00655b24: jal 0x58a330
    a1 = s0 + 0xd54;                                            // 0x00655b28: addiu $a1, $s0, 0xd54
    v1 = v0 & 0xff;                                             // 0x00655b2c: andi $v1, $v0, 0xff
    if (v1 != 0) goto label_0x655b48;                           // 0x00655b30: bnez $v1, 0x655b48
    /* nop */                                                   // 0x00655b34: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00655b38: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00655b3c: addiu $v1, $v1, 1
    goto label_0x655d08;                                        // 0x00655b40: b 0x655d08
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00655b44: sb $v1, 0xa($s0)
label_0x655b48:
    v0 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655b48: lbu $v0, 0xc56($s0)
    if (v0 == v1) goto label_0x655b58;                          // 0x00655b4c: beq $v0, $v1, 0x655b58
    /* nop */                                                   // 0x00655b50: nop 
    *(uint8_t*)((s0) + 0xc56) = v1;                             // 0x00655b54: sb $v1, 0xc56($s0)
label_0x655b58:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00655b58: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00655b5c: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00655b60: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00655b64: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00655b68: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00655b6c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00655b70: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00655b74: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00655b78: jal 0x55eb00
    a0 = s0;                                                    // 0x00655b7c: move $a0, $s0
    FPU_F3 = *(float*)((s0) + 0xd54);  // Load float            // 0x00655b80: lwc1 $f3, 0xd54($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00655b84: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xd5c);  // Load float            // 0x00655b88: lwc1 $f1, 0xd5c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00655b8c: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00655b90: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00655b94: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00655b98: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00655b9c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00655ba0: madd.s $f12, $f0, $f0
    v0 = 0x4248 << 16;                                          // 0x00655ba4: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00655ba8: mtc1 $v0, $f1
    /* nop */                                                   // 0x00655bac: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00655bb0: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x655bd4;                         // 0x00655bb4: bc1f 0x655bd4
    a0 = s0;                                                    // 0x00655bb8: move $a0, $s0
    a1 = 1;                                                     // 0x00655bbc: addiu $a1, $zero, 1
    func_006590a0();  // 6590a0                                 // 0x00655bc0: jal 0x6590a0
    a2 = 9;                                                     // 0x00655bc4: addiu $a2, $zero, 9
    v1 = *(uint8_t*)((s0) + 0xc56);                             // 0x00655bc8: lbu $v1, 0xc56($s0)
    goto label_0x655d08;                                        // 0x00655bcc: b 0x655d08
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00655bd0: sb $v1, 0xb($s0)
label_0x655bd4:
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00655bd4: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x00655bd8: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x655c68;                          // 0x00655bdc: beq $v1, $v0, 0x655c68
    /* nop */                                                   // 0x00655be0: nop 
    v0 = *(uint8_t*)((s0) + 0xcb6);                             // 0x00655be4: lbu $v0, 0xcb6($s0)
    if (v0 == v1) goto label_0x655c68;                          // 0x00655be8: beq $v0, $v1, 0x655c68
    /* nop */                                                   // 0x00655bec: nop 
    FPU_F3 = *(float*)((s0) + 0xc60);  // Load float            // 0x00655bf0: lwc1 $f3, 0xc60($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00655bf4: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xc68);  // Load float            // 0x00655bf8: lwc1 $f1, 0xc68($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00655bfc: lwc1 $f0, 0x40($s0)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x00655c00: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00655c04: sub.s $f0, $f1, $f0
    FPU_ACC = FPU_F2 * FPU_F2;                                  // 0x00655c08: mula.s $f2, $f2
    func_003449c0();  // 3449c0                                 // 0x00655c0c: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F0 * FPU_F0;                        // 0x00655c10: madd.s $f12, $f0, $f0
    v0 = 0x4248 << 16;                                          // 0x00655c14: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00655c18: mtc1 $v0, $f1
    /* nop */                                                   // 0x00655c1c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00655c20: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x655c84;                         // 0x00655c24: bc1f 0x655c84
    a0 = s0 + 0x38;                                             // 0x00655c28: addiu $a0, $s0, 0x38
    v0 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00655c2c: lbu $v0, 0xcb7($s0)
    a0 = s0 + 0xc60;                                            // 0x00655c30: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xd54;                                            // 0x00655c34: addiu $a1, $s0, 0xd54
    a2 = s0 + 0x38;                                             // 0x00655c38: addiu $a2, $s0, 0x38
    func_00610b10();  // 610b10                                 // 0x00655c3c: jal 0x610b10
    *(uint8_t*)((s0) + 0xcb6) = v0;                             // 0x00655c40: sb $v0, 0xcb6($s0)
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x00655c44: sb $v0, 0xcb7($s0)
    v1 = *(uint8_t*)((s0) + 0xcb7);                             // 0x00655c48: lbu $v1, 0xcb7($s0)
    v0 = 0xff;                                                  // 0x00655c4c: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x655c80;                          // 0x00655c50: beq $v1, $v0, 0x655c80
    a0 = s0;                                                    // 0x00655c54: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x00655c58: jal 0x57b350
    a1 = 0x38;                                                  // 0x00655c5c: addiu $a1, $zero, 0x38
    goto label_0x655c80;                                        // 0x00655c60: b 0x655c80
    /* nop */                                                   // 0x00655c64: nop 
label_0x655c68:
    FPU_F2 = *(float*)((s0) + 0xd54);  // Load float            // 0x00655c68: lwc1 $f2, 0xd54($s0)
    FPU_F1 = *(float*)((s0) + 0xd58);  // Load float            // 0x00655c6c: lwc1 $f1, 0xd58($s0)
    FPU_F0 = *(float*)((s0) + 0xd5c);  // Load float            // 0x00655c70: lwc1 $f0, 0xd5c($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x00655c74: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x00655c78: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00655c7c: swc1 $f0, 0xc68($s0)
label_0x655c80:
    a0 = s0 + 0x38;                                             // 0x00655c80: addiu $a0, $s0, 0x38
label_0x655c84:
    func_00349ed0();  // 349ed0                                 // 0x00655c84: jal 0x349ed0
    a1 = s0 + 0xc60;                                            // 0x00655c88: addiu $a1, $s0, 0xc60
    v1 = (int64_t)v0 << 0x30;                                   // 0x00655c8c: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf8);                             // 0x00655c90: lh $a1, 0xbf8($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00655c94: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00655c98: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x00655c9c: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x00655ca0: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x00655ca4: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00655ca8: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x00655cac: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x00655cb0: addu $v1, $v1, $v0
    goto label_0x655d08;                                        // 0x00655cb4: b 0x655d08
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00655cb8: sh $v1, 0x92($s0)
label_0x655cbc:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x00655cbc: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00655cc0: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00655cc4: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00655cc8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00655ccc: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x655ce0;                           // 0x00655cd0: bgez $v0, 0x655ce0
    /* nop */                                                   // 0x00655cd4: nop 
    func_00658c20();  // 658c20                                 // 0x00655cd8: jal 0x658c20
    /* nop */                                                   // 0x00655cdc: nop 
label_0x655ce0:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x00655ce0: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x00655ce4: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x00655ce8: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x00655cec: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00655cf0: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00655cf4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00655cf8: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x00655cfc: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00655d00: jal 0x55eb00
    a0 = s0;                                                    // 0x00655d04: move $a0, $s0
label_0x655d08:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655d08: ld $ra, 0x10($sp)
label_0x655d0c:
    s0 = *(vec128_t*)(sp);                                      // 0x00655d0c: lq $s0, 0($sp)
    return;                                                     // 0x00655d10: jr $ra
    sp = sp + 0x20;                                             // 0x00655d14: addiu $sp, $sp, 0x20
}