void func_00563a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00563a60: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00563a64: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00563a68: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00563a6c: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00563a70: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00563a74: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00563a78: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00563a7c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00563a80: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x563c34;                           // 0x00563a84: bgez $v1, 0x563c34
    s1 = a0;                                                    // 0x00563a88: move $s1, $a0
    func_00626f40();  // 626f40                                 // 0x00563a8c: jal 0x626f40
    a0 = 0x75;                                                  // 0x00563a90: addiu $a0, $zero, 0x75
    if (v0 == 0) goto label_0x563be4;                           // 0x00563a94: beqz $v0, 0x563be4
    s0 = v0;                                                    // 0x00563a98: move $s0, $v0
    a0 = s0;                                                    // 0x00563a9c: move $a0, $s0
    a1 = 0x75;                                                  // 0x00563aa0: addiu $a1, $zero, 0x75
    func_006279e0();  // 6279e0                                 // 0x00563aa4: jal 0x6279e0
    a2 = 0;                                                     // 0x00563aa8: move $a2, $zero
    a0 = 1;                                                     // 0x00563aac: addiu $a0, $zero, 1
    v1 = 0x63 << 16;                                            // 0x00563ab0: lui $v1, 0x63
    *(uint8_t*)(s0) = a0;                                       // 0x00563ab4: sb $a0, 0($s0)
    v0 = 0x34 << 16;                                            // 0x00563ab8: lui $v0, 0x34
    v1 = 0x00628c60;  // v1 + -0x73a0                           // 0x00563abc: addiu $v1, $v1, -0x73a0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00563ac0: sb $zero, 1($s0)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00563ac4: sw $v1, 0x14($s0)
    v0 = 0x00345030;  // v0 + 0x5030                            // 0x00563ac8: addiu $v0, $v0, 0x5030
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00563acc: sw $v0, 0x18($s0)
    a1 = 0x24;                                                  // 0x00563ad0: addiu $a1, $zero, 0x24
    *(uint8_t*)((s0) + 3) = a1;                                 // 0x00563ad4: sb $a1, 3($s0)
    v0 = 0x36 << 16;                                            // 0x00563ad8: lui $v0, 0x36
    v1 = 0 | 0x8193;                                            // 0x00563adc: ori $v1, $zero, 0x8193
    *(uint32_t*)((s0) + 0x1f0) = 0;                             // 0x00563ae0: sw $zero, 0x1f0($s0)
    v0 = 0x003650d0;  // v0 + 0x50d0                            // 0x00563ae4: addiu $v0, $v0, 0x50d0
    *(uint32_t*)((s0) + 0x200) = v1;                            // 0x00563ae8: sw $v1, 0x200($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x00563aec: jal 0x1ae5c0
    *(uint32_t*)((s0) + 0x1f4) = v0;                            // 0x00563af0: sw $v0, 0x1f4($s0)
    v0 = v0 & 0xffff;                                           // 0x00563af4: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00563af8: addiu $a0, $zero, 1
    v0 = v0 & 3;                                                // 0x00563afc: andi $v0, $v0, 3
    func_001ae5c0();  // 1ae5c0                                 // 0x00563b00: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0x30) = v0;                              // 0x00563b04: sb $v0, 0x30($s0)
    v0 = v0 & 0xffff;                                           // 0x00563b08: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00563b0c: addiu $a0, $zero, 1
    v1 = v0 & 0x1f;                                             // 0x00563b10: andi $v1, $v0, 0x1f
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00563b14: mtc1 $v1, $f2
    v0 = 0x4180 << 16;                                          // 0x00563b18: lui $v0, 0x4180
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x00563b1c: lwc1 $f1, 0x38($s1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00563b20: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00563b24: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563b28: mtc1 $v0, $f0
    /* nop */                                                   // 0x00563b2c: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00563b30: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00563b34: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x00563b38: lwc1 $f0, 0x3c($s1)
    func_001ae5c0();  // 1ae5c0                                 // 0x00563b3c: jal 0x1ae5c0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00563b40: swc1 $f0, 0x3c($s0)
    v0 = v0 & 0xffff;                                           // 0x00563b44: andi $v0, $v0, 0xffff
    a0 = 1;                                                     // 0x00563b48: addiu $a0, $zero, 1
    v1 = v0 & 0x1f;                                             // 0x00563b4c: andi $v1, $v0, 0x1f
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00563b50: mtc1 $v1, $f2
    v0 = 0x4180 << 16;                                          // 0x00563b54: lui $v0, 0x4180
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x00563b58: lwc1 $f1, 0x40($s1)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00563b5c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x00563b60: add.s $f1, $f1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563b64: mtc1 $v0, $f0
    /* nop */                                                   // 0x00563b68: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00563b6c: sub.s $f0, $f1, $f0
    func_001ae5c0();  // 1ae5c0                                 // 0x00563b70: jal 0x1ae5c0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00563b74: swc1 $f0, 0x40($s0)
    v1 = v0 & 0xffff;                                           // 0x00563b78: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x00563b7c: addiu $a0, $zero, 1
    v1 = v1 & 3;                                                // 0x00563b80: andi $v1, $v1, 3
    v0 = 0x40a0 << 16;                                          // 0x00563b84: lui $v0, 0x40a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00563b88: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00563b8c: mtc1 $v0, $f0
    /* nop */                                                   // 0x00563b90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563b94: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00563b98: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x00563b9c: jal 0x1ae5c0
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00563ba0: swc1 $f0, 0xc4($s0)
    v0 = v0 & 0xffff;                                           // 0x00563ba4: andi $v0, $v0, 0xffff
    v1 = 0x4120 << 16;                                          // 0x00563ba8: lui $v1, 0x4120
    a0 = v0 & 0x7f;                                             // 0x00563bac: andi $a0, $v0, 0x7f
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x00563bb0: mtc1 $a0, $f1
    v0 = 3;                                                     // 0x00563bb4: addiu $v0, $zero, 3
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00563bb8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00563bbc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00563bc0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00563bc4: div.s $f0, $f1, $f0
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00563bc8: swc1 $f0, 0xc8($s0)
    FPU_F0 = *(float*)((gp) + -0x7f34);  // Load float          // 0x00563bcc: lwc1 $f0, -0x7f34($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00563bd0: swc1 $f0, 0xd0($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00563bd4: sh $zero, 0xc($s0)
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x00563bd8: sh $v0, 0x12($s0)
    FPU_F0 = *(float*)((gp) + -0x7ee0);  // Load float          // 0x00563bdc: lwc1 $f0, -0x7ee0($gp)
    *(float*)((s0) + 0xf0) = FPU_F0;  // Store float            // 0x00563be0: swc1 $f0, 0xf0($s0)
label_0x563be4:
    func_001ae5c0();  // 1ae5c0                                 // 0x00563be4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00563be8: addiu $a0, $zero, 1
    a0 = v0 & 0xffff;                                           // 0x00563bec: andi $a0, $v0, 0xffff
    v1 = 0xa;                                                   // 0x00563bf0: addiu $v1, $zero, 0xa
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00563bf4: div $zero, $a0, $v1
    /* nop */                                                   // 0x00563bf8: nop 
    /* nop */                                                   // 0x00563bfc: nop 
    v1 = hi;                                                    // 0x00563c00: mfhi $v1
    v1 = v1 + 1;                                                // 0x00563c04: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00563c08: sh $v1, 0xc($s1)
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x00563c0c: lh $a0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00563c10: lh $v1, 0xc($s1)
    v1 = a0 + v1;                                               // 0x00563c14: addu $v1, $a0, $v1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00563c18: sh $v1, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00563c1c: lh $v1, 0xe($s1)
    v1 = (v1 < 0x50) ? 1 : 0;                                   // 0x00563c20: slti $v1, $v1, 0x50
    if (v1 != 0) goto label_0x563c34;                           // 0x00563c24: bnez $v1, 0x563c34
    a0 = s1;                                                    // 0x00563c28: move $a0, $s1
    func_00626970();  // 626970                                 // 0x00563c2c: jal 0x626970
    /* nop */                                                   // 0x00563c30: nop 
label_0x563c34:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00563c34: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00563c38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00563c3c: lq $s0, 0($sp)
    return;                                                     // 0x00563c40: jr $ra
    sp = sp + 0x30;                                             // 0x00563c44: addiu $sp, $sp, 0x30
}