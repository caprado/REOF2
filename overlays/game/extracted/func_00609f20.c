void func_00609f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00609f20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00609f24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00609f28: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00609f2c: move $s1, $a0
    func_0063a820();  // 63a820                                 // 0x00609f30: jal 0x63a820
    *(vec128_t*)(sp) = s0;                                      // 0x00609f34: sq $s0, 0($sp)
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x00609f38: lhu $v1, 0x546($s1)
    s0 = v0;                                                    // 0x00609f3c: move $s0, $v0
    v0 = -2;                                                    // 0x00609f40: addiu $v0, $zero, -2
    v1 = v1 | 0x1c;                                             // 0x00609f44: ori $v1, $v1, 0x1c
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x00609f48: sh $v1, 0x546($s1)
    v1 = *(int16_t*)((s1) + 0x544);                             // 0x00609f4c: lh $v1, 0x544($s1)
    v0 = v1 & v0;                                               // 0x00609f50: and $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x544) = v0;                            // 0x00609f54: sh $v0, 0x544($s1)
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x00609f58: lw $a0, 0xbb8($s1)
    v0 = a0 & 8;                                                // 0x00609f5c: andi $v0, $a0, 8
    if (v0 == 0) goto label_0x60a020;                           // 0x00609f60: beqz $v0, 0x60a020
    v1 = -9;                                                    // 0x00609f64: addiu $v1, $zero, -9
    v0 = 2;                                                     // 0x00609f68: addiu $v0, $zero, 2
    v1 = a0 & v1;                                               // 0x00609f6c: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x00609f70: sw $v1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0xbb2) = v0;                             // 0x00609f74: sb $v0, 0xbb2($s1)
    *(uint8_t*)((s1) + 0xbb3) = v0;                             // 0x00609f78: sb $v0, 0xbb3($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00609f7c: lh $v0, 0x540($s1)
    if (v0 != 0) goto label_0x60a020;                           // 0x00609f80: bnez $v0, 0x60a020
    /* nop */                                                   // 0x00609f84: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00609f88: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00609f8c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00609f90: andi $v1, $v0, 0xffff
    a0 = s1;                                                    // 0x00609f94: move $a0, $s1
    v0 = 0xa;                                                   // 0x00609f98: addiu $v0, $zero, 0xa
    a2 = 1;                                                     // 0x00609f9c: addiu $a2, $zero, 1
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00609fa0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00609fa4: nop 
    /* nop */                                                   // 0x00609fa8: nop 
    v0 = hi;                                                    // 0x00609fac: mfhi $v0
    v0 = v0 + 0xa;                                              // 0x00609fb0: addiu $v0, $v0, 0xa
    a1 = (int64_t)v0 << 0x30;                                   // 0x00609fb4: dsll32 $a1, $v0, 0x10
    func_00633860();  // 633860                                 // 0x00609fb8: jal 0x633860
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00609fbc: dsra32 $a1, $a1, 0x10
    func_001afb80();  // 1afb80                                 // 0x00609fc0: jal 0x1afb80
    a0 = s1;                                                    // 0x00609fc4: move $a0, $s1
    v1 = 1;                                                     // 0x00609fc8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60a024;                          // 0x00609fcc: bne $v0, $v1, 0x60a024
    a0 = s1;                                                    // 0x00609fd0: move $a0, $s1
    at = 0x39 << 16;                                            // 0x00609fd4: lui $at, 0x39
    v0 = g_0038ae0c;  // Global at 0x0038ae0c                   // 0x00609fd8: lhu $v0, -0x51f4($at)
    v0 = v0 + 1;                                                // 0x00609fdc: addiu $v0, $v0, 1
    at = 0x39 << 16;                                            // 0x00609fe0: lui $at, 0x39
    if (s0 == 0) goto label_0x60a020;                           // 0x00609fe4: beqz $s0, 0x60a020
    g_0038ae0c = v0;  // Global at 0x0038ae0c                   // 0x00609fe8: sh $v0, -0x51f4($at)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00609fec: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x60a020;                           // 0x00609ff0: bnez $v0, 0x60a020
    /* nop */                                                   // 0x00609ff4: nop 
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00609ff8: lbu $v1, 0xbb0($s1)
    a0 = 0xe;                                                   // 0x00609ffc: addiu $a0, $zero, 0xe
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x0060a000: lhu $v0, 0xbc8($s1)
    a2 = 0;                                                     // 0x0060a004: move $a2, $zero
    v1 = v1 & 0xf;                                              // 0x0060a008: andi $v1, $v1, 0xf
    v1 = v1 << 0xc;                                             // 0x0060a00c: sll $v1, $v1, 0xc
    v0 = v0 & 0xfff;                                            // 0x0060a010: andi $v0, $v0, 0xfff
    v0 = v1 | v0;                                               // 0x0060a014: or $v0, $v1, $v0
    func_0034ecb0();  // 34ecb0                                 // 0x0060a018: jal 0x34ecb0
    a1 = v0 & 0xffff;                                           // 0x0060a01c: andi $a1, $v0, 0xffff
label_0x60a020:
    a0 = s1;                                                    // 0x0060a020: move $a0, $s1
label_0x60a024:
    func_0063b190();  // 63b190                                 // 0x0060a024: jal 0x63b190
    /* nop */                                                   // 0x0060a028: nop 
    if (v0 == 0) goto label_0x60a0a0;                           // 0x0060a02c: beqz $v0, 0x60a0a0
    /* nop */                                                   // 0x0060a030: nop 
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x0060a034: lw $a2, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x0060a038: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0060a03c: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a040: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a044: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060a048: move $a0, $s1
    a1 = a2 & a1;                                               // 0x0060a04c: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x0060a050: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0060a054: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0060a058: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x0060a05c: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0060a060: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060a064: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060a068: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060a06c: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060a070: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060a074: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060a078: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0060a07c: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a080: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a084: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a088: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a08c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a090: jal 0x55efb0
    a0 = s1;                                                    // 0x0060a094: move $a0, $s1
    goto label_0x60a21c;                                        // 0x0060a098: b 0x60a21c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060a09c: ld $ra, 0x20($sp)
label_0x60a0a0:
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x0060a0a0: lbu $a0, 0xa($s1)
    v1 = 0xff;                                                  // 0x0060a0a4: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x60a1b4;                          // 0x0060a0a8: beq $a0, $v1, 0x60a1b4
    v1 = 2;                                                     // 0x0060a0ac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60a188;                          // 0x0060a0b0: beq $a0, $v1, 0x60a188
    /* nop */                                                   // 0x0060a0b4: nop 
    v1 = 1;                                                     // 0x0060a0b8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60a13c;                          // 0x0060a0bc: beq $a0, $v1, 0x60a13c
    /* nop */                                                   // 0x0060a0c0: nop 
    if (a0 == 0) goto label_0x60a0d4;                           // 0x0060a0c4: beqz $a0, 0x60a0d4
    /* nop */                                                   // 0x0060a0c8: nop 
    goto label_0x60a218;                                        // 0x0060a0cc: b 0x60a218
    /* nop */                                                   // 0x0060a0d0: nop 
label_0x60a0d4:
    v0 = 0x3b;                                                  // 0x0060a0d4: addiu $v0, $zero, 0x3b
    a0 = s1;                                                    // 0x0060a0d8: move $a0, $s1
    *(uint8_t*)((s1) + 0x54b) = v0;                             // 0x0060a0dc: sb $v0, 0x54b($s1)
    func_0063b140();  // 63b140                                 // 0x0060a0e0: jal 0x63b140
    *(uint8_t*)((s1) + 0xd14) = v1;                             // 0x0060a0e4: sb $v1, 0xd14($s1)
    a1 = *(uint8_t*)((s1) + 0xa);                               // 0x0060a0e8: lbu $a1, 0xa($s1)
    v1 = 0xf7ff << 16;                                          // 0x0060a0ec: lui $v1, 0xf7ff
    a0 = 0xf7ffffff;  // v1 | 0xffff                            // 0x0060a0f0: ori $a0, $v1, 0xffff
    v1 = 1;                                                     // 0x0060a0f4: addiu $v1, $zero, 1
    a1 = a1 + 1;                                                // 0x0060a0f8: addiu $a1, $a1, 1
    *(uint8_t*)((s1) + 0xa) = a1;                               // 0x0060a0fc: sb $a1, 0xa($s1)
    *(uint32_t*)((s1) + 0x4e4) = 0;                             // 0x0060a100: sw $zero, 0x4e4($s1)
    *(uint32_t*)((s1) + 0x4e8) = 0;                             // 0x0060a104: sw $zero, 0x4e8($s1)
    *(uint32_t*)((s1) + 0x4ec) = 0;                             // 0x0060a108: sw $zero, 0x4ec($s1)
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x0060a10c: lw $a1, 0xbb8($s1)
    a0 = a1 & a0;                                               // 0x0060a110: and $a0, $a1, $a0
    *(uint32_t*)((s1) + 0xbb8) = a0;                            // 0x0060a114: sw $a0, 0xbb8($s1)
    a0 = *(uint8_t*)((s1) + 0xb);                               // 0x0060a118: lbu $a0, 0xb($s1)
    if (a0 != v1) goto label_0x60a218;                          // 0x0060a11c: bne $a0, $v1, 0x60a218
    at = 0x31 << 16;                                            // 0x0060a120: lui $at, 0x31
    a0 = 0x1e;                                                  // 0x0060a124: addiu $a0, $zero, 0x1e
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0060a128: lbu $a1, 0x37ac($at)
    v1 = 0x3c;                                                  // 0x0060a12c: addiu $v1, $zero, 0x3c
    if (a1 == 0) a0 = v1;                                       // 0x0060a130: movz $a0, $v1, $a1
    goto label_0x60a218;                                        // 0x0060a134: b 0x60a218
    *(uint8_t*)((s1) + 0x32) = a0;                              // 0x0060a138: sb $a0, 0x32($s1)
label_0x60a13c:
    v0 = a0 + 1;                                                // 0x0060a13c: addiu $v0, $a0, 1
    a0 = s1;                                                    // 0x0060a140: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x0060a144: jal 0x55eff0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060a148: sb $v0, 0xa($s1)
    a2 = *(uint8_t*)((s1) + 0xb);                               // 0x0060a14c: lbu $a2, 0xb($s1)
    v0 = 0x41a0 << 16;                                          // 0x0060a150: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a154: mtc1 $v0, $f13
    a1 = 8;                                                     // 0x0060a158: addiu $a1, $zero, 8
    v1 = 1;                                                     // 0x0060a15c: addiu $v1, $zero, 1
    a0 = s1;                                                    // 0x0060a160: move $a0, $s1
    v0 = 0x72 << 16;                                            // 0x0060a164: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a168: mtc1 $zero, $f12
    v0 = 0x0071de40;  // v0 + -0x21c0                           // 0x0060a16c: addiu $v0, $v0, -0x21c0
    if (a2 == 0) a1 = v1;                                       // 0x0060a170: movz $a1, $v1, $a2
    v1 = a1 << 3;                                               // 0x0060a174: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0060a178: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0060a17c: addu $a1, $v0, $v1
    goto label_0x60a218;                                        // 0x0060a180: b 0x60a218
    /* nop */                                                   // 0x0060a184: nop 
label_0x60a188:
    v0 = 0x3f80 << 16;                                          // 0x0060a188: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060a18c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060a190: jal 0x55eb00
    a0 = s1;                                                    // 0x0060a194: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x0060a198: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0060a19c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0060a1a0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x60a218;                          // 0x0060a1a4: bne $a0, $v1, 0x60a218
    v1 = 0xff;                                                  // 0x0060a1a8: addiu $v1, $zero, 0xff
    goto label_0x60a218;                                        // 0x0060a1ac: b 0x60a218
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0060a1b0: sb $v1, 0xa($s1)
label_0x60a1b4:
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x0060a1b4: lw $a2, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x0060a1b8: lui $v0, 0xf7ff
    a1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x0060a1bc: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a1c0: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a1c4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x0060a1c8: move $a0, $s1
    a1 = a2 & a1;                                               // 0x0060a1cc: and $a1, $a2, $a1
    *(uint32_t*)((s1) + 0xbb8) = a1;                            // 0x0060a1d0: sw $a1, 0xbb8($s1)
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x0060a1d4: sb $zero, 0x54b($s1)
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x0060a1d8: lh $a1, 0x544($s1)
    v1 = a1 & v1;                                               // 0x0060a1dc: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x0060a1e0: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x0060a1e4: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x0060a1e8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0060a1ec: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0060a1f0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0060a1f4: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x0060a1f8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x0060a1fc: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a200: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a204: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a208: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a20c: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a210: jal 0x55efb0
    a0 = s1;                                                    // 0x0060a214: move $a0, $s1
label_0x60a218:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060a218: ld $ra, 0x20($sp)
label_0x60a21c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0060a21c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0060a220: lq $s0, 0($sp)
    return;                                                     // 0x0060a224: jr $ra
    sp = sp + 0x30;                                             // 0x0060a228: addiu $sp, $sp, 0x30
}