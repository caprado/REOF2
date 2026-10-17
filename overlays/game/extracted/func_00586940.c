void func_00586940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00586940: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00586944: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00586948: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058694c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00586950: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00586954: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00586958: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058695c: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00586960: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00586964: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00586968: move $s1, $zero
    if (s3 != 0) goto label_0x58697c;                           // 0x0058696c: bnez $s3, 0x58697c
    s0 = 0;                                                     // 0x00586970: move $s0, $zero
    goto label_0x586c98;                                        // 0x00586974: b 0x586c98
    v0 = 0;                                                     // 0x00586978: move $v0, $zero
label_0x58697c:
    v0 = *(uint8_t*)((s3) + 2);                                 // 0x0058697c: lbu $v0, 2($s3)
    if (v0 == 0) goto label_0x586990;                           // 0x00586980: beqz $v0, 0x586990
    v0 = 0;                                                     // 0x00586984: move $v0, $zero
    goto label_0x586c9c;                                        // 0x00586988: b 0x586c9c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0058698c: ld $ra, 0x50($sp)
label_0x586990:
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x00586990: lw $v0, 0xbb8($s3)
    v0 = v0 & 0x1e0;                                            // 0x00586994: andi $v0, $v0, 0x1e0
    if (v0 == 0) goto label_0x5869a8;                           // 0x00586998: beqz $v0, 0x5869a8
    v0 = 0;                                                     // 0x0058699c: move $v0, $zero
    goto label_0x586c98;                                        // 0x005869a0: b 0x586c98
    /* nop */                                                   // 0x005869a4: nop 
label_0x5869a8:
    func_00588c60();  // 588c60                                 // 0x005869a8: jal 0x588c60
    /* nop */                                                   // 0x005869ac: nop 
    a0 = *(int16_t*)((s3) + 0x542);                             // 0x005869b0: lh $a0, 0x542($s3)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x005869b4: lh $v1, 0x540($s3)
    at = (v1 < a0) ? 1 : 0;                                     // 0x005869b8: slt $at, $v1, $a0
    if (at == 0) goto label_0x586a6c;                           // 0x005869bc: beqz $at, 0x586a6c
    v0 = *(uint8_t*)((v0) + 0xa);                               // 0x005869c0: lbu $v0, 0xa($v0)
    v1 = v0 & 0xffff;                                           // 0x005869c4: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005869c8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x586a70;                           // 0x005869cc: beqz $v1, 0x586a70
    v1 = v0 & 0xffff;                                           // 0x005869d0: andi $v1, $v0, 0xffff
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x005869d4: lw $v1, 0xbb8($s3)
    v1 = v1 & 8;                                                // 0x005869d8: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x5869ec;                           // 0x005869dc: beqz $v1, 0x5869ec
    a0 = 0x12c;                                                 // 0x005869e0: addiu $a0, $zero, 0x12c
    goto label_0x586a04;                                        // 0x005869e4: b 0x586a04
    /* nop */                                                   // 0x005869e8: nop 
label_0x5869ec:
    a0 = *(uint16_t*)((s4) + 6);                                // 0x005869ec: lhu $a0, 6($s4)
    v1 = 0x72 << 16;                                            // 0x005869f0: lui $v1, 0x72
    v1 = 0x007183e8;  // v1 + -0x7c18                           // 0x005869f4: addiu $v1, $v1, -0x7c18
    a0 = a0 << 1;                                               // 0x005869f8: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005869fc: addu $v1, $v1, $a0
    a0 = *(int16_t*)(v1);                                       // 0x00586a00: lh $a0, 0($v1)
label_0x586a04:
    at = 0x49 << 16;                                            // 0x00586a04: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x00586a08: lbu $v1, 0x1366($at)
    v1 = v1 & 8;                                                // 0x00586a0c: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x586a44;                           // 0x00586a10: beqz $v1, 0x586a44
    /* nop */                                                   // 0x00586a14: nop 
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00586a18: mtc1 $a0, $f0
    v1 = 0x3f40 << 16;                                          // 0x00586a1c: lui $v1, 0x3f40
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00586a20: mtc1 $v1, $f1
    /* nop */                                                   // 0x00586a24: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00586a28: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00586a2c: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00586a30: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00586a34: mfc1 $v1, $f0
    /* nop */                                                   // 0x00586a38: nop 
    a0 = (int64_t)v1 << 0x30;                                   // 0x00586a3c: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00586a40: dsra32 $a0, $a0, 0x10
label_0x586a44:
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x00586a44: lh $v1, 0x540($s3)
    v1 = v1 + a0;                                               // 0x00586a48: addu $v1, $v1, $a0
    *(uint16_t*)((s3) + 0x540) = v1;                            // 0x00586a4c: sh $v1, 0x540($s3)
    a0 = *(int16_t*)((s3) + 0x542);                             // 0x00586a50: lh $a0, 0x542($s3)
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x00586a54: lh $v1, 0x540($s3)
    at = (a0 < v1) ? 1 : 0;                                     // 0x00586a58: slt $at, $a0, $v1
    if (at == 0) goto label_0x586a68;                           // 0x00586a5c: beqz $at, 0x586a68
    s2 = 1;                                                     // 0x00586a60: addiu $s2, $zero, 1
    *(uint16_t*)((s3) + 0x540) = a0;                            // 0x00586a64: sh $a0, 0x540($s3)
label_0x586a68:
    s0 = s0 | 1;                                                // 0x00586a68: ori $s0, $s0, 1
label_0x586a6c:
    v1 = v0 & 0xffff;                                           // 0x00586a6c: andi $v1, $v0, 0xffff
label_0x586a70:
    v0 = v1 & 0xe;                                              // 0x00586a70: andi $v0, $v1, 0xe
    if (v0 == 0) goto label_0x586ad0;                           // 0x00586a74: beqz $v0, 0x586ad0
    /* nop */                                                   // 0x00586a78: nop 
    v0 = v1 & 2;                                                // 0x00586a7c: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x586a98;                           // 0x00586a80: beqz $v0, 0x586a98
    v0 = v1 & 4;                                                // 0x00586a84: andi $v0, $v1, 4
    v0 = *(int32_t*)((s3) + 0xbbc);                             // 0x00586a88: lw $v0, 0xbbc($s3)
    v0 = v0 | 0x20;                                             // 0x00586a8c: ori $v0, $v0, 0x20
    goto label_0x586ac8;                                        // 0x00586a90: b 0x586ac8
    *(uint32_t*)((s3) + 0xbbc) = v0;                            // 0x00586a94: sw $v0, 0xbbc($s3)
label_0x586a98:
    if (v0 == 0) goto label_0x586ab0;                           // 0x00586a98: beqz $v0, 0x586ab0
    /* nop */                                                   // 0x00586a9c: nop 
    v0 = *(int32_t*)((s3) + 0xbbc);                             // 0x00586aa0: lw $v0, 0xbbc($s3)
    v0 = v0 | 8;                                                // 0x00586aa4: ori $v0, $v0, 8
    goto label_0x586ac8;                                        // 0x00586aa8: b 0x586ac8
    *(uint32_t*)((s3) + 0xbbc) = v0;                            // 0x00586aac: sw $v0, 0xbbc($s3)
label_0x586ab0:
    v0 = v1 & 8;                                                // 0x00586ab0: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x586acc;                           // 0x00586ab4: beqz $v0, 0x586acc
    s2 = 1;                                                     // 0x00586ab8: addiu $s2, $zero, 1
    v0 = *(int32_t*)((s3) + 0xbbc);                             // 0x00586abc: lw $v0, 0xbbc($s3)
    v0 = v0 | 0x10;                                             // 0x00586ac0: ori $v0, $v0, 0x10
    *(uint32_t*)((s3) + 0xbbc) = v0;                            // 0x00586ac4: sw $v0, 0xbbc($s3)
label_0x586ac8:
    s2 = 1;                                                     // 0x00586ac8: addiu $s2, $zero, 1
label_0x586acc:
    s0 = s0 | 2;                                                // 0x00586acc: ori $s0, $s0, 2
label_0x586ad0:
    v0 = v1 & 0x10;                                             // 0x00586ad0: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x586afc;                           // 0x00586ad4: beqz $v0, 0x586afc
    v0 = v1 & 0x20;                                             // 0x00586ad8: andi $v0, $v1, 0x20
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x00586adc: lw $v0, 0xbb8($s3)
    v0 = v0 & 1;                                                // 0x00586ae0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x586af8;                           // 0x00586ae4: beqz $v0, 0x586af8
    /* nop */                                                   // 0x00586ae8: nop 
    s1 = s1 | 2;                                                // 0x00586aec: ori $s1, $s1, 2
    s2 = 1;                                                     // 0x00586af0: addiu $s2, $zero, 1
    s0 = s0 | 4;                                                // 0x00586af4: ori $s0, $s0, 4
label_0x586af8:
    v0 = v1 & 0x20;                                             // 0x00586af8: andi $v0, $v1, 0x20
label_0x586afc:
    if (v0 == 0) goto label_0x586b20;                           // 0x00586afc: beqz $v0, 0x586b20
    /* nop */                                                   // 0x00586b00: nop 
    v0 = *(int32_t*)((s3) + 0xbb8);                             // 0x00586b04: lw $v0, 0xbb8($s3)
    v0 = v0 & 2;                                                // 0x00586b08: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x586b20;                           // 0x00586b0c: beqz $v0, 0x586b20
    /* nop */                                                   // 0x00586b10: nop 
    s1 = s1 | 4;                                                // 0x00586b14: ori $s1, $s1, 4
    s2 = 1;                                                     // 0x00586b18: addiu $s2, $zero, 1
    s0 = s0 | 8;                                                // 0x00586b1c: ori $s0, $s0, 8
label_0x586b20:
    if (s2 == 0) goto label_0x586c98;                           // 0x00586b20: beqz $s2, 0x586c98
    v0 = s2;                                                    // 0x00586b24: move $v0, $s2
    v0 = 0xf;                                                   // 0x00586b28: addiu $v0, $zero, 0xf
    if (s1 == v0) goto label_0x586c1c;                          // 0x00586b2c: beq $s1, $v0, 0x586c1c
    a0 = s3;                                                    // 0x00586b30: move $a0, $s3
    a1 = 8;                                                     // 0x00586b34: addiu $a1, $zero, 8
    if (s1 == a1) goto label_0x586c0c;                          // 0x00586b38: beq $s1, $a1, 0x586c0c
    a0 = s3;                                                    // 0x00586b3c: move $a0, $s3
    v1 = 5;                                                     // 0x00586b40: addiu $v1, $zero, 5
    if (s1 == v1) goto label_0x586bfc;                          // 0x00586b44: beq $s1, $v1, 0x586bfc
    a0 = s3;                                                    // 0x00586b48: move $a0, $s3
    a1 = 3;                                                     // 0x00586b4c: addiu $a1, $zero, 3
    if (s1 == a1) goto label_0x586bec;                          // 0x00586b50: beq $s1, $a1, 0x586bec
    a0 = s3;                                                    // 0x00586b54: move $a0, $s3
    v0 = 6;                                                     // 0x00586b58: addiu $v0, $zero, 6
    if (s1 == v0) goto label_0x586bd8;                          // 0x00586b5c: beq $s1, $v0, 0x586bd8
    v0 = 7;                                                     // 0x00586b60: addiu $v0, $zero, 7
    if (s1 == v0) goto label_0x586bc8;                          // 0x00586b64: beq $s1, $v0, 0x586bc8
    a0 = s3;                                                    // 0x00586b68: move $a0, $s3
    v0 = 4;                                                     // 0x00586b6c: addiu $v0, $zero, 4
    if (s1 == v0) goto label_0x586bb8;                          // 0x00586b70: beq $s1, $v0, 0x586bb8
    a0 = s3;                                                    // 0x00586b74: move $a0, $s3
    a1 = 2;                                                     // 0x00586b78: addiu $a1, $zero, 2
    if (s1 == a1) goto label_0x586ba8;                          // 0x00586b7c: beq $s1, $a1, 0x586ba8
    a0 = s3;                                                    // 0x00586b80: move $a0, $s3
    a1 = 1;                                                     // 0x00586b84: addiu $a1, $zero, 1
    if (s1 == a1) goto label_0x586b98;                          // 0x00586b88: beq $s1, $a1, 0x586b98
    a0 = s3;                                                    // 0x00586b8c: move $a0, $s3
    goto label_0x586c28;                                        // 0x00586b90: b 0x586c28
    a0 = s3;                                                    // 0x00586b94: move $a0, $s3
label_0x586b98:
    func_006340e0();  // 6340e0                                 // 0x00586b98: jal 0x6340e0
    /* nop */                                                   // 0x00586b9c: nop 
    goto label_0x586c24;                                        // 0x00586ba0: b 0x586c24
    /* nop */                                                   // 0x00586ba4: nop 
label_0x586ba8:
    func_006340e0();  // 6340e0                                 // 0x00586ba8: jal 0x6340e0
    /* nop */                                                   // 0x00586bac: nop 
    goto label_0x586c24;                                        // 0x00586bb0: b 0x586c24
    /* nop */                                                   // 0x00586bb4: nop 
label_0x586bb8:
    func_006340e0();  // 6340e0                                 // 0x00586bb8: jal 0x6340e0
    /* nop */                                                   // 0x00586bbc: nop 
    goto label_0x586c24;                                        // 0x00586bc0: b 0x586c24
    /* nop */                                                   // 0x00586bc4: nop 
label_0x586bc8:
    func_006340e0();  // 6340e0                                 // 0x00586bc8: jal 0x6340e0
    a1 = 4;                                                     // 0x00586bcc: addiu $a1, $zero, 4
    goto label_0x586c24;                                        // 0x00586bd0: b 0x586c24
    /* nop */                                                   // 0x00586bd4: nop 
label_0x586bd8:
    a1 = v1;                                                    // 0x00586bd8: move $a1, $v1
    func_006340e0();  // 6340e0                                 // 0x00586bdc: jal 0x6340e0
    a0 = s3;                                                    // 0x00586be0: move $a0, $s3
    goto label_0x586c24;                                        // 0x00586be4: b 0x586c24
    /* nop */                                                   // 0x00586be8: nop 
label_0x586bec:
    func_006340e0();  // 6340e0                                 // 0x00586bec: jal 0x6340e0
    a1 = 6;                                                     // 0x00586bf0: addiu $a1, $zero, 6
    goto label_0x586c24;                                        // 0x00586bf4: b 0x586c24
    /* nop */                                                   // 0x00586bf8: nop 
label_0x586bfc:
    func_006340e0();  // 6340e0                                 // 0x00586bfc: jal 0x6340e0
    a1 = 7;                                                     // 0x00586c00: addiu $a1, $zero, 7
    goto label_0x586c24;                                        // 0x00586c04: b 0x586c24
    /* nop */                                                   // 0x00586c08: nop 
label_0x586c0c:
    func_006340e0();  // 6340e0                                 // 0x00586c0c: jal 0x6340e0
    /* nop */                                                   // 0x00586c10: nop 
    goto label_0x586c24;                                        // 0x00586c14: b 0x586c24
    /* nop */                                                   // 0x00586c18: nop 
label_0x586c1c:
    func_006340e0();  // 6340e0                                 // 0x00586c1c: jal 0x6340e0
    a1 = 9;                                                     // 0x00586c20: addiu $a1, $zero, 9
label_0x586c24:
    a0 = s3;                                                    // 0x00586c24: move $a0, $s3
label_0x586c28:
    func_001afb80();  // 1afb80                                 // 0x00586c28: jal 0x1afb80
    /* nop */                                                   // 0x00586c2c: nop 
    v1 = 1;                                                     // 0x00586c30: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x586c50;                          // 0x00586c34: beq $v0, $v1, 0x586c50
    /* nop */                                                   // 0x00586c38: nop 
    func_001afb10();  // 1afb10                                 // 0x00586c3c: jal 0x1afb10
    /* nop */                                                   // 0x00586c40: nop 
    v1 = 1;                                                     // 0x00586c44: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x586c88;                          // 0x00586c48: bne $v0, $v1, 0x586c88
    a0 = s4;                                                    // 0x00586c4c: move $a0, $s4
label_0x586c50:
    v1 = *(uint16_t*)((s4) + 0x28);                             // 0x00586c50: lhu $v1, 0x28($s4)
    v0 = *(uint8_t*)((s3) + 3);                                 // 0x00586c54: lbu $v0, 3($s3)
    v1 = v1 + -1;                                               // 0x00586c58: addiu $v1, $v1, -1
    if (v1 == v0) goto label_0x586c84;                          // 0x00586c5c: beq $v1, $v0, 0x586c84
    a1 = 2;                                                     // 0x00586c60: addiu $a1, $zero, 2
    if (s1 != a1) goto label_0x586c7c;                          // 0x00586c64: bne $s1, $a1, 0x586c7c
    a0 = s3;                                                    // 0x00586c68: move $a0, $s3
    func_0068fcb0();  // 68fcb0                                 // 0x00586c6c: jal 0x68fcb0
    a0 = s3;                                                    // 0x00586c70: move $a0, $s3
    goto label_0x586c84;                                        // 0x00586c74: b 0x586c84
    /* nop */                                                   // 0x00586c78: nop 
label_0x586c7c:
    func_0068fcb0();  // 68fcb0                                 // 0x00586c7c: jal 0x68fcb0
    a1 = 3;                                                     // 0x00586c80: addiu $a1, $zero, 3
label_0x586c84:
    a0 = s4;                                                    // 0x00586c84: move $a0, $s4
label_0x586c88:
    a1 = s0;                                                    // 0x00586c88: move $a1, $s0
    func_0058b220();  // 58b220                                 // 0x00586c8c: jal 0x58b220
    a2 = s3;                                                    // 0x00586c90: move $a2, $s3
    v0 = s2;                                                    // 0x00586c94: move $v0, $s2
label_0x586c98:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00586c98: ld $ra, 0x50($sp)
label_0x586c9c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00586c9c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00586ca0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00586ca4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586ca8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586cac: lq $s0, 0($sp)
    return;                                                     // 0x00586cb0: jr $ra
    sp = sp + 0x60;                                             // 0x00586cb4: addiu $sp, $sp, 0x60
}