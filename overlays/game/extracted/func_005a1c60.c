void func_005a1c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a1c60: addiu $sp, $sp, -0x30
    v0 = 0xff;                                                  // 0x005a1c64: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a1c68: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a1c6c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a1c70: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a1c74: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a1c78: move $s0, $a0
    v1 = v1 | 8;                                                // 0x005a1c7c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a1c80: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a1c84: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a1c88: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a1c98;                           // 0x005a1c8c: beqz $v0, 0x5a1c98
    /* nop */                                                   // 0x005a1c90: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a1c94: sb $zero, 0xa($s0)
label_0x5a1c98:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x005a1c98: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x005a1c9c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a1e2c;                          // 0x005a1ca0: beq $a0, $v1, 0x5a1e2c
    a1 = 1;                                                     // 0x005a1ca4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a1e04;                          // 0x005a1ca8: beq $a0, $a1, 0x5a1e04
    /* nop */                                                   // 0x005a1cac: nop 
    if (a0 == 0) goto label_0x5a1cc0;                           // 0x005a1cb0: beqz $a0, 0x5a1cc0
    v1 = a0 + 1;                                                // 0x005a1cb4: addiu $v1, $a0, 1
    goto label_0x5a1e88;                                        // 0x005a1cb8: b 0x5a1e88
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a1cbc: ld $ra, 0x20($sp)
label_0x5a1cc0:
    v0 = 0x90;                                                  // 0x005a1cc0: addiu $v0, $zero, 0x90
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a1cc4: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x005a1cc8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x005a1ccc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x005a1cd0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a1cd4: sb $a1, 0xd14($s0)
    a1 = *(uint8_t*)((s0) + 0x149);                             // 0x005a1cd8: lbu $a1, 0x149($s0)
    func_006372c0();  // 6372c0                                 // 0x005a1cdc: jal 0x6372c0
    a0 = *(uint8_t*)((s0) + 0x148);                             // 0x005a1ce0: lbu $a0, 0x148($s0)
    if (v0 != 0) goto label_0x5a1d44;                           // 0x005a1ce4: bnez $v0, 0x5a1d44
    a0 = s0 + 0x38;                                             // 0x005a1ce8: addiu $a0, $s0, 0x38
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x005a1cec: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x005a1cf0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x005a1cf4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x005a1cf8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005a1cfc: move $a0, $s0
    v1 = a1 & v1;                                               // 0x005a1d00: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x005a1d04: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a1d08: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005a1d0c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a1d10: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a1d14: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a1d18: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x005a1d1c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x005a1d20: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1d24: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a1d28: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a1d2c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a1d30: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a1d34: jal 0x55efb0
    a0 = s0;                                                    // 0x005a1d38: move $a0, $s0
    goto label_0x5a1e84;                                        // 0x005a1d3c: b 0x5a1e84
    /* nop */                                                   // 0x005a1d40: nop 
label_0x5a1d44:
    func_00349ed0();  // 349ed0                                 // 0x005a1d44: jal 0x349ed0
    a1 = v0 + 0x38;                                             // 0x005a1d48: addiu $a1, $v0, 0x38
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a1d4c: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005a1d50: lh $v0, 0x92($s0)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a1d54: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a1d58: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1d5c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1d60: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a1d64: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a1d68: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a1d6c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a1d70: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1d74: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a1d78: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a1d7c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a1da0;                         // 0x005a1d80: bc1f 0x5a1da0
    /* nop */                                                   // 0x005a1d84: nop 
    v0 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a1d88: lbu $v0, 0xbb1($s0)
    v0 = v0 << 1;                                               // 0x005a1d8c: sll $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = s1;                             // 0x005a1d90: sh $s1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1d94: dsll32 $v0, $v0, 0x10
    goto label_0x5a1dc0;                                        // 0x005a1d98: b 0x5a1dc0
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1d9c: dsra32 $v0, $v0, 0x10
label_0x5a1da0:
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x005a1da0: lbu $v1, 0xbb1($s0)
    v0 = s1 + 0x7fff;                                           // 0x005a1da4: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a1da8: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x005a1dac: sh $v0, 0x92($s0)
    v0 = v1 << 1;                                               // 0x005a1db0: sll $v0, $v1, 1
    v0 = v0 + 1;                                                // 0x005a1db4: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1db8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1dbc: dsra32 $v0, $v0, 0x10
label_0x5a1dc0:
    v1 = 0x4120 << 16;                                          // 0x005a1dc0: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1dc4: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a1dc8: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1dcc: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1dd0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005a1dd4: move $a0, $s0
    v1 = v0 << 3;                                               // 0x005a1dd8: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a1ddc: lui $v0, 0x72
    v0 = 0x007190c0;  // v0 + -0x6f40                           // 0x005a1de0: addiu $v0, $v0, -0x6f40
    func_005a4ff0();  // 5a4ff0                                 // 0x005a1de4: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a1de8: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a1dec: jal 0x1b8430
    a0 = s0;                                                    // 0x005a1df0: move $a0, $s0
    func_00637370();  // 637370                                 // 0x005a1df4: jal 0x637370
    a0 = s0;                                                    // 0x005a1df8: move $a0, $s0
    goto label_0x5a1e84;                                        // 0x005a1dfc: b 0x5a1e84
    /* nop */                                                   // 0x005a1e00: nop 
label_0x5a1e04:
    v0 = 0x3f80 << 16;                                          // 0x005a1e04: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a1e08: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a1e0c: jal 0x55eb00
    a0 = s0;                                                    // 0x005a1e10: move $a0, $s0
    if (v0 == 0) goto label_0x5a1e84;                           // 0x005a1e14: beqz $v0, 0x5a1e84
    /* nop */                                                   // 0x005a1e18: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a1e1c: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x005a1e20: addiu $v1, $v1, 1
    goto label_0x5a1e84;                                        // 0x005a1e24: b 0x5a1e84
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005a1e28: sb $v1, 0xa($s0)
label_0x5a1e2c:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a1e2c: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x005a1e30: move $a0, $s0
    a1 = 0;                                                     // 0x005a1e34: move $a1, $zero
    v0 = v0 | 0x140;                                            // 0x005a1e38: ori $v0, $v0, 0x140
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a1e3c: sw $v0, 0xbb8($s0)
    func_005ca1f0();  // 5ca1f0                                 // 0x005a1e40: jal 0x5ca1f0
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a1e44: sh $zero, 0x540($s0)
    v1 = 0xa0;                                                  // 0x005a1e48: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x005a1e4c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a1e50: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x005a1e54: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005a1e58: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005a1e5c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a1e60: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x005a1e64: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005a1e68: sb $zero, 0xb($s0)
    a0 = s0;                                                    // 0x005a1e6c: move $a0, $s0
    func_0065d140();  // 65d140                                 // 0x005a1e70: jal 0x65d140
    a1 = 1;                                                     // 0x005a1e74: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a1e78: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a1e7c: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a1e80: sw $zero, 0x4ec($s0)
label_0x5a1e84:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a1e84: ld $ra, 0x20($sp)
label_0x5a1e88:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a1e88: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a1e8c: lq $s0, 0($sp)
    return;                                                     // 0x005a1e90: jr $ra
    sp = sp + 0x30;                                             // 0x005a1e94: addiu $sp, $sp, 0x30
}