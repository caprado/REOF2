void func_006d0a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d0a70: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006d0a74: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d0a78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d0a7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d0a80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d0bac;                          // 0x006d0a84: beq $a1, $v1, 0x6d0bac
    s0 = a0;                                                    // 0x006d0a88: move $s0, $a0
    a2 = 1;                                                     // 0x006d0a8c: addiu $a2, $zero, 1
    if (a1 == a2) goto label_0x6d0b40;                          // 0x006d0a90: beq $a1, $a2, 0x6d0b40
    /* nop */                                                   // 0x006d0a94: nop 
    if (a1 == 0) goto label_0x6d0afc;                           // 0x006d0a98: beqz $a1, 0x6d0afc
    v1 = 0xff;                                                  // 0x006d0a9c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6d0ab0;                          // 0x006d0aa0: beq $a1, $v1, 0x6d0ab0
    /* nop */                                                   // 0x006d0aa4: nop 
    goto label_0x6d0c68;                                        // 0x006d0aa8: b 0x6d0c68
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006d0aac: lh $v1, 0xd70($s0)
label_0x6d0ab0:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006d0ab0: sb $a2, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006d0ab4: lui $v0, 0x41a0
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006d0ab8: lbu $a1, 9($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d0abc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d0ac0: mtc1 $v0, $f13
    func_006d4870();  // 6d4870                                 // 0x006d0ac4: jal 0x6d4870
    a2 = 0;                                                     // 0x006d0ac8: move $a2, $zero
    v1 = 1;                                                     // 0x006d0acc: addiu $v1, $zero, 1
    a1 = 0x1e;                                                  // 0x006d0ad0: addiu $a1, $zero, 0x1e
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006d0ad4: sb $v1, 0xd81($s0)
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d0ad8: lbu $a0, -0x5f20($gp)
    v1 = 0x3d;                                                  // 0x006d0adc: addiu $v1, $zero, 0x3d
    lo = a1 / a0; hi = a1 % a0;                                 // 0x006d0ae0: div $zero, $a1, $a0
    /* nop */                                                   // 0x006d0ae4: nop 
    /* nop */                                                   // 0x006d0ae8: nop 
    a0 = lo;                                                    // 0x006d0aec: mflo $a0
    *(uint16_t*)((s0) + 0xd70) = a0;                            // 0x006d0af0: sh $a0, 0xd70($s0)
    goto label_0x6d0c8c;                                        // 0x006d0af4: b 0x6d0c8c
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d0af8: sb $v1, 0xc54($s0)
label_0x6d0afc:
    *(uint8_t*)((s0) + 0xa) = a2;                               // 0x006d0afc: sb $a2, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x006d0b00: lui $v0, 0x41a0
    *(uint8_t*)((s0) + 0xd81) = a2;                             // 0x006d0b04: sb $a2, 0xd81($s0)
    a1 = 0x1e;                                                  // 0x006d0b08: addiu $a1, $zero, 0x1e
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d0b0c: lbu $v1, -0x5f20($gp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d0b10: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d0b14: mtc1 $zero, $f12
    lo = a1 / v1; hi = a1 % v1;                                 // 0x006d0b18: div $zero, $a1, $v1
    /* nop */                                                   // 0x006d0b1c: nop 
    /* nop */                                                   // 0x006d0b20: nop 
    v0 = lo;                                                    // 0x006d0b24: mflo $v0
    *(uint16_t*)((s0) + 0xd70) = v0;                            // 0x006d0b28: sh $v0, 0xd70($s0)
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x006d0b2c: lbu $a1, 9($s0)
    func_006d4870();  // 6d4870                                 // 0x006d0b30: jal 0x6d4870
    a2 = 0;                                                     // 0x006d0b34: move $a2, $zero
    goto label_0x6d0c90;                                        // 0x006d0b38: b 0x6d0c90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d0b3c: ld $ra, 0x10($sp)
label_0x6d0b40:
    v0 = 0x3f80 << 16;                                          // 0x006d0b40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0b44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d0b48: jal 0x55eb00
    /* nop */                                                   // 0x006d0b4c: nop 
    g_0024b26c = v0;  // Global at 0x0024b26c (gp-0x5e84)       // 0x006d0b50: sb $v0, -0x5e84($gp)
    func_006d4bb0();  // 6d4bb0                                 // 0x006d0b54: jal 0x6d4bb0
    a0 = s0;                                                    // 0x006d0b58: move $a0, $s0
    if (v0 == 0) goto label_0x6d0c64;                           // 0x006d0b5c: beqz $v0, 0x6d0c64
    /* nop */                                                   // 0x006d0b60: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006d0b64: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006d0b68: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d0b6c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d0b70: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d0b74: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d0c64;                            // 0x006d0b78: bgtz $v1, 0x6d0c64
    /* nop */                                                   // 0x006d0b7c: nop 
    v1 = g_0024b26c;  // Global at 0x0024b26c (gp-0x5e84)       // 0x006d0b80: lb $v1, -0x5e84($gp)
    if (v1 == 0) goto label_0x6d0b9c;                           // 0x006d0b84: beqz $v1, 0x6d0b9c
    a0 = s0;                                                    // 0x006d0b88: move $a0, $s0
    func_006d4980();  // 6d4980                                 // 0x006d0b8c: jal 0x6d4980
    /* nop */                                                   // 0x006d0b90: nop 
    goto label_0x6d0c64;                                        // 0x006d0b94: b 0x6d0c64
    /* nop */                                                   // 0x006d0b98: nop 
label_0x6d0b9c:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006d0b9c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006d0ba0: addiu $v1, $v1, 1
    goto label_0x6d0c64;                                        // 0x006d0ba4: b 0x6d0c64
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d0ba8: sb $v1, 0xa($s0)
label_0x6d0bac:
    v0 = 0x3f80 << 16;                                          // 0x006d0bac: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d0bb0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d0bb4: jal 0x55eb00
    /* nop */                                                   // 0x006d0bb8: nop 
    if (v0 == 0) goto label_0x6d0c64;                           // 0x006d0bbc: beqz $v0, 0x6d0c64
    a0 = s0;                                                    // 0x006d0bc0: move $a0, $s0
    func_006d0ca0();  // 6d0ca0                                 // 0x006d0bc4: jal 0x6d0ca0
    /* nop */                                                   // 0x006d0bc8: nop 
    a0 = v0 & 0xff;                                             // 0x006d0bcc: andi $a0, $v0, 0xff
    v1 = 3;                                                     // 0x006d0bd0: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6d0c14;                          // 0x006d0bd4: beq $a0, $v1, 0x6d0c14
    v1 = 2;                                                     // 0x006d0bd8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6d0c14;                          // 0x006d0bdc: beq $a0, $v1, 0x6d0c14
    /* nop */                                                   // 0x006d0be0: nop 
    v1 = 1;                                                     // 0x006d0be4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6d0bf8;                          // 0x006d0be8: beq $a0, $v1, 0x6d0bf8
    /* nop */                                                   // 0x006d0bec: nop 
    goto label_0x6d0c5c;                                        // 0x006d0bf0: b 0x6d0c5c
    a0 = s0;                                                    // 0x006d0bf4: move $a0, $s0
label_0x6d0bf8:
    a0 = 8;                                                     // 0x006d0bf8: addiu $a0, $zero, 8
    v1 = 0xff;                                                  // 0x006d0bfc: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006d0c00: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006d0c04: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d0c08: sb $v1, 0xa($s0)
    goto label_0x6d0c8c;                                        // 0x006d0c0c: b 0x6d0c8c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d0c10: sb $zero, 0xb($s0)
label_0x6d0c14:
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d0c14: lbu $v0, -0x5f20($gp)
    v1 = 0x12c;                                                 // 0x006d0c18: addiu $v1, $zero, 0x12c
    a0 = s0;                                                    // 0x006d0c1c: move $a0, $s0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006d0c20: div $zero, $v1, $v0
    /* nop */                                                   // 0x006d0c24: nop 
    /* nop */                                                   // 0x006d0c28: nop 
    v0 = lo;                                                    // 0x006d0c2c: mflo $v0
    func_006d54b0();  // 6d54b0                                 // 0x006d0c30: jal 0x6d54b0
    *(uint16_t*)((s0) + 0xd68) = v0;                            // 0x006d0c34: sh $v0, 0xd68($s0)
    if (v0 == 0) goto label_0x6d0c64;                           // 0x006d0c38: beqz $v0, 0x6d0c64
    v1 = 1;                                                     // 0x006d0c3c: addiu $v1, $zero, 1
    a0 = 4;                                                     // 0x006d0c40: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006d0c44: sb $v1, 8($s0)
    v1 = 0xff;                                                  // 0x006d0c48: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 9) = a0;                                 // 0x006d0c4c: sb $a0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d0c50: sb $v1, 0xa($s0)
    goto label_0x6d0c8c;                                        // 0x006d0c54: b 0x6d0c8c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d0c58: sb $zero, 0xb($s0)
label_0x6d0c5c:
    func_006d4980();  // 6d4980                                 // 0x006d0c5c: jal 0x6d4980
    /* nop */                                                   // 0x006d0c60: nop 
label_0x6d0c64:
    v1 = *(int16_t*)((s0) + 0xd70);                             // 0x006d0c64: lh $v1, 0xd70($s0)
label_0x6d0c68:
    v1 = v1 + -1;                                               // 0x006d0c68: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xd70) = v1;                            // 0x006d0c6c: sh $v1, 0xd70($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006d0c70: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006d0c74: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6d0c88;                            // 0x006d0c78: bgtz $v1, 0x6d0c88
    v1 = 1;                                                     // 0x006d0c7c: addiu $v1, $zero, 1
    goto label_0x6d0c8c;                                        // 0x006d0c80: b 0x6d0c8c
    *(uint8_t*)((s0) + 0xd81) = 0;                              // 0x006d0c84: sb $zero, 0xd81($s0)
label_0x6d0c88:
    *(uint8_t*)((s0) + 0xd81) = v1;                             // 0x006d0c88: sb $v1, 0xd81($s0)
label_0x6d0c8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d0c8c: ld $ra, 0x10($sp)
label_0x6d0c90:
    s0 = *(vec128_t*)(sp);                                      // 0x006d0c90: lq $s0, 0($sp)
    return;                                                     // 0x006d0c94: jr $ra
    sp = sp + 0x20;                                             // 0x006d0c98: addiu $sp, $sp, 0x20
}