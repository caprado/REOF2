void func_005a19e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a19e0: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x005a19e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a19e8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a19ec: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a19f0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a19f4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a19f8: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a19fc: lhu $v1, 0x546($a0)
    v1 = v1 | 0x18;                                             // 0x005a1a00: ori $v1, $v1, 0x18
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a1a04: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a1a08: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a1a0c: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a1a1c;                           // 0x005a1a10: beqz $v0, 0x5a1a1c
    /* nop */                                                   // 0x005a1a14: nop 
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x005a1a18: sb $zero, 0xa($s2)
label_0x5a1a1c:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x005a1a1c: lbu $a0, 0xa($s2)
    v1 = 2;                                                     // 0x005a1a20: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a1be8;                          // 0x005a1a24: beq $a0, $v1, 0x5a1be8
    a1 = 1;                                                     // 0x005a1a28: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x5a1bc0;                          // 0x005a1a2c: beq $a0, $a1, 0x5a1bc0
    /* nop */                                                   // 0x005a1a30: nop 
    if (a0 == 0) goto label_0x5a1a44;                           // 0x005a1a34: beqz $a0, 0x5a1a44
    v1 = a0 + 1;                                                // 0x005a1a38: addiu $v1, $a0, 1
    goto label_0x5a1c4c;                                        // 0x005a1a3c: b 0x5a1c4c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a1a40: ld $ra, 0x30($sp)
label_0x5a1a44:
    v0 = 0x90;                                                  // 0x005a1a44: addiu $v0, $zero, 0x90
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a1a48: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x005a1a4c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x005a1a50: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x005a1a54: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x005a1a58: sb $a1, 0xd14($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x005a1a5c: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x005a1a60: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x005a1a64: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x5a1ac8;                           // 0x005a1a68: bnez $v0, 0x5a1ac8
    /* nop */                                                   // 0x005a1a6c: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x005a1a70: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x005a1a74: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x005a1a78: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x005a1a7c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x005a1a80: move $a0, $s2
    v1 = a1 & v1;                                               // 0x005a1a84: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x005a1a88: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005a1a8c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x005a1a90: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x005a1a94: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x005a1a98: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x005a1a9c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x005a1aa0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x005a1aa4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1aa8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x005a1aac: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x005a1ab0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x005a1ab4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x005a1ab8: jal 0x55efb0
    a0 = s2;                                                    // 0x005a1abc: move $a0, $s2
    goto label_0x5a1c48;                                        // 0x005a1ac0: b 0x5a1c48
    /* nop */                                                   // 0x005a1ac4: nop 
label_0x5a1ac8:
    v1 = *(uint8_t*)((s2) + 0x14c);                             // 0x005a1ac8: lbu $v1, 0x14c($s2)
    a1 = v0 + 0x38;                                             // 0x005a1acc: addiu $a1, $v0, 0x38
    a0 = s2 + 0x38;                                             // 0x005a1ad0: addiu $a0, $s2, 0x38
    v0 = v1 & 0x80;                                             // 0x005a1ad4: andi $v0, $v1, 0x80
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005a1ad8: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x005a1adc: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a1ae0: dsll32 $s0, $v0, 0x10
    func_00349ed0();  // 349ed0                                 // 0x005a1ae4: jal 0x349ed0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a1ae8: dsra32 $s0, $s0, 0x10
    s1 = (int64_t)v0 << 0x30;                                   // 0x005a1aec: dsll32 $s1, $v0, 0x10
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a1af0: lh $v0, 0x92($s2)
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005a1af4: dsra32 $s1, $s1, 0x10
    v0 = s1 - v0;                                               // 0x005a1af8: subu $v0, $s1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1afc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1b00: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a1b04: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x005a1b08: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x005a1b0c: cvt.s.w $f12, $f0
    v0 = 0x4680 << 16;                                          // 0x005a1b10: lui $v0, 0x4680
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a1b14: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a1b18: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005a1b1c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5a1b58;                         // 0x005a1b20: bc1f 0x5a1b58
    /* nop */                                                   // 0x005a1b24: nop 
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a1b28: lbu $v1, 0xbb1($s2)
    v0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a1b2c: sltu $v0, $zero, $s0
    v0 = v0 ^ 1;                                                // 0x005a1b30: xori $v0, $v0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x005a1b34: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x005a1b38: dsra32 $s0, $s0, 0x10
    v0 = s0 & 1;                                                // 0x005a1b3c: andi $v0, $s0, 1
    v1 = v1 << 1;                                               // 0x005a1b40: sll $v1, $v1, 1
    *(uint16_t*)((s2) + 0x92) = s1;                             // 0x005a1b44: sh $s1, 0x92($s2)
    v0 = v0 + v1;                                               // 0x005a1b48: addu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1b4c: dsll32 $v0, $v0, 0x10
    goto label_0x5a1b7c;                                        // 0x005a1b50: b 0x5a1b7c
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1b54: dsra32 $v0, $v0, 0x10
label_0x5a1b58:
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x005a1b58: lbu $v1, 0xbb1($s2)
    v0 = s1 + 0x7fff;                                           // 0x005a1b5c: addiu $v0, $s1, 0x7fff
    v0 = v0 + 1;                                                // 0x005a1b60: addiu $v0, $v0, 1
    s0 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x005a1b64: sltu $s0, $zero, $s0
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a1b68: sh $v0, 0x92($s2)
    v0 = v1 << 1;                                               // 0x005a1b6c: sll $v0, $v1, 1
    v0 = s0 + v0;                                               // 0x005a1b70: addu $v0, $s0, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1b74: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1b78: dsra32 $v0, $v0, 0x10
label_0x5a1b7c:
    v1 = 0x4120 << 16;                                          // 0x005a1b7c: lui $v1, 0x4120
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a1b80: dsll32 $v0, $v0, 0x10
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x005a1b84: mtc1 $v1, $f13
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a1b88: dsra32 $v0, $v0, 0x10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005a1b8c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x005a1b90: move $a0, $s2
    v1 = v0 << 3;                                               // 0x005a1b94: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x005a1b98: lui $v0, 0x72
    v0 = 0x007190a0;  // v0 + -0x6f60                           // 0x005a1b9c: addiu $v0, $v0, -0x6f60
    func_005a4ff0();  // 5a4ff0                                 // 0x005a1ba0: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x005a1ba4: addu $a1, $v0, $v1
    func_001b8430();  // 1b8430                                 // 0x005a1ba8: jal 0x1b8430
    a0 = s2;                                                    // 0x005a1bac: move $a0, $s2
    func_00637370();  // 637370                                 // 0x005a1bb0: jal 0x637370
    a0 = s2;                                                    // 0x005a1bb4: move $a0, $s2
    goto label_0x5a1c48;                                        // 0x005a1bb8: b 0x5a1c48
    *(uint8_t*)((s2) + 0xb) = s0;                               // 0x005a1bbc: sb $s0, 0xb($s2)
label_0x5a1bc0:
    v0 = 0x3f80 << 16;                                          // 0x005a1bc0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005a1bc4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005a1bc8: jal 0x55eb00
    a0 = s2;                                                    // 0x005a1bcc: move $a0, $s2
    if (v0 == 0) goto label_0x5a1c48;                           // 0x005a1bd0: beqz $v0, 0x5a1c48
    /* nop */                                                   // 0x005a1bd4: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x005a1bd8: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x005a1bdc: addiu $v1, $v1, 1
    goto label_0x5a1c48;                                        // 0x005a1be0: b 0x5a1c48
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x005a1be4: sb $v1, 0xa($s2)
label_0x5a1be8:
    v0 = *(uint8_t*)((s2) + 0xb);                               // 0x005a1be8: lbu $v0, 0xb($s2)
    if (v0 != 0) goto label_0x5a1c1c;                           // 0x005a1bec: bnez $v0, 0x5a1c1c
    /* nop */                                                   // 0x005a1bf0: nop 
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a1bf4: lh $v0, 0x92($s2)
    v0 = v0 + 0x4000;                                           // 0x005a1bf8: addiu $v0, $v0, 0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a1bfc: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a1c00: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7e9c);  // Load float         // 0x005a1c04: lwc1 $f12, -0x7e9c($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a1c08: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a1c0c: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a1c10: addiu $a0, $v0, 0x40
    goto label_0x5a1c40;                                        // 0x005a1c14: b 0x5a1c40
    a0 = s2;                                                    // 0x005a1c18: move $a0, $s2
label_0x5a1c1c:
    v0 = *(int16_t*)((s2) + 0x92);                              // 0x005a1c1c: lh $v0, 0x92($s2)
    v0 = v0 + -0x4000;                                          // 0x005a1c20: addiu $v0, $v0, -0x4000
    *(uint16_t*)((s2) + 0x92) = v0;                             // 0x005a1c24: sh $v0, 0x92($s2)
    v0 = *(int32_t*)((s2) + 0x34);                              // 0x005a1c28: lw $v0, 0x34($s2)
    FPU_F12 = *(float*)((gp) + -0x7fb8);  // Load float         // 0x005a1c2c: lwc1 $f12, -0x7fb8($gp)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x005a1c30: lw $v0, 0x824($v0)
    func_0018ff50();  // 18ff50                                 // 0x005a1c34: jal 0x18ff50
    a0 = v0 + 0x40;                                             // 0x005a1c38: addiu $a0, $v0, 0x40
    a0 = s2;                                                    // 0x005a1c3c: move $a0, $s2
label_0x5a1c40:
    func_0063c500();  // 63c500                                 // 0x005a1c40: jal 0x63c500
    a1 = 1;                                                     // 0x005a1c44: addiu $a1, $zero, 1
label_0x5a1c48:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a1c48: ld $ra, 0x30($sp)
label_0x5a1c4c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a1c4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a1c50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a1c54: lq $s0, 0($sp)
    return;                                                     // 0x005a1c58: jr $ra
    sp = sp + 0x40;                                             // 0x005a1c5c: addiu $sp, $sp, 0x40
}