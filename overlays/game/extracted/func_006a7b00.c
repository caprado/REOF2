void func_006a7b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006a7b00: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x006a7b04: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a7b08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a7b0c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006a7b10: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x6a7cd4;                          // 0x006a7b14: beq $a2, $v1, 0x6a7cd4
    s0 = a0;                                                    // 0x006a7b18: move $s0, $a0
    a1 = 2;                                                     // 0x006a7b1c: addiu $a1, $zero, 2
    if (a2 == a1) goto label_0x6a7c84;                          // 0x006a7b20: beq $a2, $a1, 0x6a7c84
    v1 = 1;                                                     // 0x006a7b24: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6a7bb4;                          // 0x006a7b28: beq $a2, $v1, 0x6a7bb4
    /* nop */                                                   // 0x006a7b2c: nop 
    if (a2 == 0) goto label_0x6a7b40;                           // 0x006a7b30: beqz $a2, 0x6a7b40
    /* nop */                                                   // 0x006a7b34: nop 
    goto label_0x6a7da4;                                        // 0x006a7b38: b 0x6a7da4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7b3c: ld $ra, 0x10($sp)
label_0x6a7b40:
    v0 = a2 + 1;                                                // 0x006a7b40: addiu $v0, $a2, 1
    v1 = 0x74 << 16;                                            // 0x006a7b44: lui $v1, 0x74
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7b48: sb $v0, 0xa($s0)
    a2 = 0x1e;                                                  // 0x006a7b4c: addiu $a2, $zero, 0x1e
    a3 = *(int16_t*)((s0) + 0xc);                               // 0x006a7b50: lh $a3, 0xc($s0)
    v0 = 0x4240 << 16;                                          // 0x006a7b54: lui $v0, 0x4240
    v1 = 0x0073ccc8;  // v1 + -0x3338                           // 0x006a7b58: addiu $v1, $v1, -0x3338
    at = 0x74 << 16;                                            // 0x006a7b5c: lui $at, 0x74
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7b60: mtc1 $v0, $f12
    *(uint16_t*)((s0) + 0x9a) = a3;                             // 0x006a7b64: sh $a3, 0x9a($s0)
    *(uint16_t*)((s0) + 0x10) = a2;                             // 0x006a7b68: sh $a2, 0x10($s0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006a7b6c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006a7b70: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006a7b74: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xd48) = FPU_F2;  // Store float           // 0x006a7b78: swc1 $f2, 0xd48($s0)
    *(float*)((s0) + 0xd4c) = FPU_F1;  // Store float           // 0x006a7b7c: swc1 $f1, 0xd4c($s0)
    *(float*)((s0) + 0xd50) = FPU_F0;  // Store float           // 0x006a7b80: swc1 $f0, 0xd50($s0)
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x006a7b84: lh $v0, 0x10($s0)
    FPU_F0 = *(float*)((at) + -0x3330);  // Load float          // 0x006a7b88: lwc1 $f0, -0x3330($at)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006a7b8c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006a7b90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006a7b94: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x006a7b98: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x006a7b9c: nop 
    /* nop */                                                   // 0x006a7ba0: nop 
    func_006aa920();  // 6aa920                                 // 0x006a7ba4: jal 0x6aa920
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x006a7ba8: swc1 $f0, 0xd4($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a7bac: jal 0x55efb0
    a0 = s0;                                                    // 0x006a7bb0: move $a0, $s0
label_0x6a7bb4:
    v0 = 0x3f80 << 16;                                          // 0x006a7bb4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7bb8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7bbc: jal 0x55eb00
    a0 = s0;                                                    // 0x006a7bc0: move $a0, $s0
    FPU_F2 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a7bc4: lwc1 $f2, 0xd4($s0)
    FPU_F1 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a7bc8: lwc1 $f1, 0xd50($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006a7bcc: mtc1 $zero, $f0
    /* nop */                                                   // 0x006a7bd0: nop 
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x006a7bd4: sub.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006a7bd8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6a7be8;                         // 0x006a7bdc: bc1f 0x6a7be8
    *(float*)((s0) + 0xd50) = FPU_F1;  // Store float           // 0x006a7be0: swc1 $f1, 0xd50($s0)
    *(float*)((s0) + 0xd50) = FPU_F0;  // Store float           // 0x006a7be4: swc1 $f0, 0xd50($s0)
label_0x6a7be8:
    FPU_F3 = *(float*)((s0) + 0xd48);  // Load float            // 0x006a7be8: lwc1 $f3, 0xd48($s0)
    v0 = 0x4780 << 16;                                          // 0x006a7bec: lui $v0, 0x4780
    FPU_F2 = *(float*)((s0) + 0xd4c);  // Load float            // 0x006a7bf0: lwc1 $f2, 0xd4c($s0)
    a0 = sp + 0x20;                                             // 0x006a7bf4: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a7bf8: lwc1 $f1, 0xd50($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7bfc: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006a7c00: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006a7c04: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006a7c08: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x9a);                             // 0x006a7c0c: lhu $v0, 0x9a($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a7c10: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006a7c14: mtc1 $v0, $f2
    /* nop */                                                   // 0x006a7c18: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a7c1c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a7c20: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a7c24: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a7c28: nop 
    /* nop */                                                   // 0x006a7c2c: nop 
    func_00191970();  // 191970                                 // 0x006a7c30: jal 0x191970
    /* nop */                                                   // 0x006a7c34: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006a7c38: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a7c3c: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a7c40: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a7c44: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a7c48: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a7c4c: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a7c50: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a7c54: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7c58: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006a7c5c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a7c60: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7c64: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a7c68: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7da0;                            // 0x006a7c6c: bgtz $v1, 0x6a7da0
    /* nop */                                                   // 0x006a7c70: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7c74: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x006a7c78: addiu $v1, $v1, 1
    goto label_0x6a7da0;                                        // 0x006a7c7c: b 0x6a7da0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a7c80: sb $v1, 0xa($s0)
label_0x6a7c84:
    v0 = 0x3f80 << 16;                                          // 0x006a7c84: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7c88: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7c8c: jal 0x55eb00
    /* nop */                                                   // 0x006a7c90: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006a7c94: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006a7c98: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a7c9c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7ca0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a7ca4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7da0;                            // 0x006a7ca8: bgtz $v1, 0x6a7da0
    /* nop */                                                   // 0x006a7cac: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a7cb0: lbu $a0, 0xa($s0)
    v1 = 0x1e;                                                  // 0x006a7cb4: addiu $v1, $zero, 0x1e
    a0 = a0 + 1;                                                // 0x006a7cb8: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006a7cbc: sb $a0, 0xa($s0)
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a7cc0: sh $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0xd50) = 0;                             // 0x006a7cc4: sw $zero, 0xd50($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006a7cc8: lh $v1, 0x92($s0)
    goto label_0x6a7da0;                                        // 0x006a7ccc: b 0x6a7da0
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x006a7cd0: sh $v1, 0x9a($s0)
label_0x6a7cd4:
    v0 = 0x3f80 << 16;                                          // 0x006a7cd4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a7cd8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a7cdc: jal 0x55eb00
    /* nop */                                                   // 0x006a7ce0: nop 
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x006a7ce4: lwc1 $f1, 0xd4($s0)
    at = 0x74 << 16;                                            // 0x006a7ce8: lui $at, 0x74
    FPU_F0 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a7cec: lwc1 $f0, 0xd50($s0)
    FPU_F2 = *(float*)((at) + -0x3330);  // Load float          // 0x006a7cf0: lwc1 $f2, -0x3330($at)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x006a7cf4: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006a7cf8: c.lt.s $f0, $f2
    if (FPU_cond) goto label_0x6a7d08;                          // 0x006a7cfc: bc1t 0x6a7d08
    *(float*)((s0) + 0xd50) = FPU_F0;  // Store float           // 0x006a7d00: swc1 $f0, 0xd50($s0)
    *(float*)((s0) + 0xd50) = FPU_F2;  // Store float           // 0x006a7d04: swc1 $f2, 0xd50($s0)
label_0x6a7d08:
    FPU_F3 = *(float*)((s0) + 0xd48);  // Load float            // 0x006a7d08: lwc1 $f3, 0xd48($s0)
    v0 = 0x4780 << 16;                                          // 0x006a7d0c: lui $v0, 0x4780
    FPU_F2 = *(float*)((s0) + 0xd4c);  // Load float            // 0x006a7d10: lwc1 $f2, 0xd4c($s0)
    a0 = sp + 0x20;                                             // 0x006a7d14: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0xd50);  // Load float            // 0x006a7d18: lwc1 $f1, 0xd50($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7d1c: mtc1 $v0, $f0
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x006a7d20: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x006a7d24: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x006a7d28: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x9a);                             // 0x006a7d2c: lhu $v0, 0x9a($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006a7d30: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006a7d34: mtc1 $v0, $f2
    /* nop */                                                   // 0x006a7d38: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006a7d3c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006a7d40: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006a7d44: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006a7d48: nop 
    /* nop */                                                   // 0x006a7d4c: nop 
    func_00191970();  // 191970                                 // 0x006a7d50: jal 0x191970
    /* nop */                                                   // 0x006a7d54: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006a7d58: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x006a7d5c: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a7d60: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x006a7d64: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x006a7d68: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x006a7d6c: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x006a7d70: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x006a7d74: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x006a7d78: lh $v1, 0x10($s0)
    v1 = v1 + -1;                                               // 0x006a7d7c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x006a7d80: sh $v1, 0x10($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006a7d84: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006a7d88: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6a7da0;                            // 0x006a7d8c: bgtz $v1, 0x6a7da0
    a0 = s0;                                                    // 0x006a7d90: move $a0, $s0
    a1 = 1;                                                     // 0x006a7d94: addiu $a1, $zero, 1
    func_006aa1f0();  // 6aa1f0                                 // 0x006a7d98: jal 0x6aa1f0
    a2 = 0xb;                                                   // 0x006a7d9c: addiu $a2, $zero, 0xb
label_0x6a7da0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7da0: ld $ra, 0x10($sp)
label_0x6a7da4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a7da4: lq $s0, 0($sp)
    return;                                                     // 0x006a7da8: jr $ra
    sp = sp + 0x30;                                             // 0x006a7dac: addiu $sp, $sp, 0x30
}