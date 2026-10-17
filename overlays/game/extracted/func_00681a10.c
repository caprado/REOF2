void func_00681a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00681a10: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00681a14: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00681a18: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x00681a1c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00681a20: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00681a24: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x00681a28: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x00681a2c: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00681a30: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681a34: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x00681a38: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681a3c: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00681a40: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x00681a44: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00681a48: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00681a4c: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00681a50: sltiu $at, $v1, 6
    if (at == 0) goto label_0x681cb0;                           // 0x00681a54: beqz $at, 0x681cb0
    s0 = a0;                                                    // 0x00681a58: move $s0, $a0
    a2 = 0x75 << 16;                                            // 0x00681a5c: lui $a2, 0x75
    v1 = v1 << 2;                                               // 0x00681a60: sll $v1, $v1, 2
    a2 = 0x00753a80;  // a2 + 0x3a80                            // 0x00681a64: addiu $a2, $a2, 0x3a80
    v1 = v1 + a2;                                               // 0x00681a68: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x00681a6c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00681a70: jr $v1
    /* nop */                                                   // 0x00681a74: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00681a78: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x00681a7c: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681a80: lbu $a3, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00681a84: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x00681a88: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00681a8c: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00681a90: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00681a94: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00681a98: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x681cb0;                           // 0x00681a9c: beqz $v1, 0x681cb0
    /* nop */                                                   // 0x00681aa0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681aa4: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x00681aa8: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x00681aac: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x00681ab0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681ab4: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00681ab8: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00681abc: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x00681ac0: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x00681ac4: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x00681ac8: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x00681acc: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x00681ad0: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x00681ad4: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00681ad8: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x00681adc: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x00681ae0: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00681ae4: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00681ae8: div $zero, $v1, $v0
    /* nop */                                                   // 0x00681aec: nop 
    /* nop */                                                   // 0x00681af0: nop 
    v0 = lo;                                                    // 0x00681af4: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x00681af8: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00681afc: sh $v0, 0xe($s0)
    goto label_0x681cb4;                                        // 0x00681b00: b 0x681cb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681b04: ld $ra, 0x10($sp)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00681b08: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00681b0c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00681b10: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00681b14: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00681b18: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x681cb0;                            // 0x00681b1c: bgtz $v1, 0x681cb0
    /* nop */                                                   // 0x00681b20: nop 
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00681b24: sb $a1, 1($s0)
    at = 0x31 << 16;                                            // 0x00681b28: lui $at, 0x31
    v0 = g_003137ba;  // Global at 0x003137ba                   // 0x00681b2c: lhu $v0, 0x37ba($at)
    if (v0 != a1) goto label_0x681b6c;                          // 0x00681b30: bne $v0, $a1, 0x681b6c
    at = 0x31 << 16;                                            // 0x00681b34: lui $at, 0x31
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00681b38: lhu $v0, 0x37bc($at)
    if (v0 != a1) goto label_0x681b6c;                          // 0x00681b3c: bne $v0, $a1, 0x681b6c
    /* nop */                                                   // 0x00681b40: nop 
    at = 0x31 << 16;                                            // 0x00681b44: lui $at, 0x31
    v0 = g_003137be;  // Global at 0x003137be                   // 0x00681b48: lhu $v0, 0x37be($at)
    if (v0 != a1) goto label_0x681b6c;                          // 0x00681b4c: bne $v0, $a1, 0x681b6c
    v0 = 3;                                                     // 0x00681b50: addiu $v0, $zero, 3
    a1 = 0x14;                                                  // 0x00681b54: addiu $a1, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681b58: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x00681b5c: jal 0x686670
    a2 = 0;                                                     // 0x00681b60: move $a2, $zero
    goto label_0x681cb0;                                        // 0x00681b64: b 0x681cb0
    /* nop */                                                   // 0x00681b68: nop 
label_0x681b6c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681b6c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00681b70: move $a0, $s0
    a1 = 3;                                                     // 0x00681b74: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00681b78: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00681b7c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681b80: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00681b84: lbu $a3, 0xbc9($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00681b88: lbu $v0, -0x5f20($gp)
    v1 = a3 << 4;                                               // 0x00681b8c: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x00681b90: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x00681b94: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00681b98: div $zero, $v1, $v0
    /* nop */                                                   // 0x00681b9c: nop 
    /* nop */                                                   // 0x00681ba0: nop 
    v0 = lo;                                                    // 0x00681ba4: mflo $v0
    func_00686c00();  // 686c00                                 // 0x00681ba8: jal 0x686c00
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00681bac: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x00681bb0: jal 0x55efb0
    a0 = s0;                                                    // 0x00681bb4: move $a0, $s0
    goto label_0x681cb0;                                        // 0x00681bb8: b 0x681cb0
    /* nop */                                                   // 0x00681bbc: nop 
    v0 = 0x3f80 << 16;                                          // 0x00681bc0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681bc4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681bc8: jal 0x55eb00
    /* nop */                                                   // 0x00681bcc: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00681bd0: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00681bd4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00681bd8: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00681bdc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00681be0: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x681cb0;                            // 0x00681be4: bgtz $v1, 0x681cb0
    a0 = s0;                                                    // 0x00681be8: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x00681bec: jal 0x684c50
    /* nop */                                                   // 0x00681bf0: nop 
    goto label_0x681cb0;                                        // 0x00681bf4: b 0x681cb0
    /* nop */                                                   // 0x00681bf8: nop 
    v0 = 0x3f80 << 16;                                          // 0x00681bfc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681c00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681c04: jal 0x55eb00
    /* nop */                                                   // 0x00681c08: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00681c0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00681c10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x681cb0;                           // 0x00681c14: blez $v1, 0x681cb0
    /* nop */                                                   // 0x00681c18: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681c1c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00681c20: move $a0, $s0
    a1 = 3;                                                     // 0x00681c24: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x00681c28: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00681c2c: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00681c30: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681c34: sb $v0, 0xa($s0)
    goto label_0x681cb0;                                        // 0x00681c38: b 0x681cb0
    /* nop */                                                   // 0x00681c3c: nop 
    v0 = 0x3f80 << 16;                                          // 0x00681c40: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681c44: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681c48: jal 0x55eb00
    /* nop */                                                   // 0x00681c4c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00681c50: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00681c54: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x681cb0;                           // 0x00681c58: blez $v1, 0x681cb0
    /* nop */                                                   // 0x00681c5c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00681c60: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00681c64: move $a0, $s0
    a1 = 0x37;                                                  // 0x00681c68: addiu $a1, $zero, 0x37
    a2 = 0;                                                     // 0x00681c6c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00681c70: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00681c74: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00681c78: sb $v0, 0xa($s0)
    goto label_0x681cb0;                                        // 0x00681c7c: b 0x681cb0
    /* nop */                                                   // 0x00681c80: nop 
    v0 = 0x3f80 << 16;                                          // 0x00681c84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00681c88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00681c8c: jal 0x55eb00
    /* nop */                                                   // 0x00681c90: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00681c94: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00681c98: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x681cb0;                           // 0x00681c9c: blez $v1, 0x681cb0
    a0 = s0;                                                    // 0x00681ca0: move $a0, $s0
    a1 = 4;                                                     // 0x00681ca4: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x00681ca8: jal 0x685980
    a2 = 0xc;                                                   // 0x00681cac: addiu $a2, $zero, 0xc
label_0x681cb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00681cb0: ld $ra, 0x10($sp)
label_0x681cb4:
    s0 = *(vec128_t*)(sp);                                      // 0x00681cb4: lq $s0, 0($sp)
    return;                                                     // 0x00681cb8: jr $ra
    sp = sp + 0x20;                                             // 0x00681cbc: addiu $sp, $sp, 0x20
}