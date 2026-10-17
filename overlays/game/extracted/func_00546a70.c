void func_00546a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00546a70: addiu $sp, $sp, -0xb0
    at = 0x49 << 16;                                            // 0x00546a74: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00546a78: sd $ra, 0x30($sp)
    a1 = 1;                                                     // 0x00546a7c: addiu $a1, $zero, 1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00546a80: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00546a84: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00546a88: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00546a8c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x1f4);                             // 0x00546a90: lw $s0, 0x1f4($a0)
    v1 = g_004900fc;  // Global at 0x004900fc                   // 0x00546a94: lw $v1, 0xfc($at)
    a0 = *(uint8_t*)((a0) + 0x30);                              // 0x00546a98: lbu $a0, 0x30($a0)
    a0 = a1 << a0;                                              // 0x00546a9c: sllv $a0, $a1, $a0
    v1 = v1 & a0;                                               // 0x00546aa0: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x546ac0;                           // 0x00546aa4: bnez $v1, 0x546ac0
    v1 = 1;                                                     // 0x00546aa8: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x00546aac: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00546ab0: lb $v1, 0x12c8($at)
    if (v1 == 0) goto label_0x546acc;                           // 0x00546ab4: beqz $v1, 0x546acc
    /* nop */                                                   // 0x00546ab8: nop 
    v1 = 1;                                                     // 0x00546abc: addiu $v1, $zero, 1
label_0x546ac0:
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x00546ac0: sb $v1, 1($s2)
    goto label_0x546ad4;                                        // 0x00546ac4: b 0x546ad4
    *(uint8_t*)(s2) = v1;                                       // 0x00546ac8: sb $v1, 0($s2)
label_0x546acc:
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00546acc: sb $zero, 1($s2)
    *(uint8_t*)(s2) = 0;                                        // 0x00546ad0: sb $zero, 0($s2)
label_0x546ad4:
    v1 = *(int8_t*)(s2);                                        // 0x00546ad4: lb $v1, 0($s2)
    if (v1 == 0) goto label_0x546ed8;                           // 0x00546ad8: beqz $v1, 0x546ed8
    /* nop */                                                   // 0x00546adc: nop 
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x00546ae0: lbu $v1, 8($s2)
    v0 = 1;                                                     // 0x00546ae4: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x546b20;                          // 0x00546ae8: beq $v1, $v0, 0x546b20
    /* nop */                                                   // 0x00546aec: nop 
    if (v1 == 0) goto label_0x546b00;                           // 0x00546af0: beqz $v1, 0x546b00
    v0 = v1 + 1;                                                // 0x00546af4: addiu $v0, $v1, 1
    goto label_0x546ed0;                                        // 0x00546af8: b 0x546ed0
    a0 = s2;                                                    // 0x00546afc: move $a0, $s2
label_0x546b00:
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00546b00: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00546b04: sb $zero, 1($s2)
    v0 = *(int32_t*)((s2) + 0x200);                             // 0x00546b08: lw $v0, 0x200($s2)
    v0 = v0 | 0x8000;                                           // 0x00546b0c: ori $v0, $v0, 0x8000
    *(uint32_t*)((s2) + 0x200) = v0;                            // 0x00546b10: sw $v0, 0x200($s2)
    v0 = *(int32_t*)((s2) + 0x1f4);                             // 0x00546b14: lw $v0, 0x1f4($s2)
    v0 = *(int32_t*)((v0) + 0x18);                              // 0x00546b18: lw $v0, 0x18($v0)
    *(uint32_t*)((s2) + 0x1f8) = v0;                            // 0x00546b1c: sw $v0, 0x1f8($s2)
label_0x546b20:
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00546b20: lbu $v1, 9($s2)
    v0 = 1;                                                     // 0x00546b24: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x546bb8;                          // 0x00546b28: beq $v1, $v0, 0x546bb8
    /* nop */                                                   // 0x00546b2c: nop 
    if (v1 == 0) goto label_0x546b40;                           // 0x00546b30: beqz $v1, 0x546b40
    /* nop */                                                   // 0x00546b34: nop 
    goto label_0x546ecc;                                        // 0x00546b38: b 0x546ecc
    /* nop */                                                   // 0x00546b3c: nop 
label_0x546b40:
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x00546b40: sb $v0, 1($s2)
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x00546b44: lbu $v1, 9($s2)
    v0 = 0x3f80 << 16;                                          // 0x00546b48: lui $v0, 0x3f80
    v1 = v1 + 1;                                                // 0x00546b4c: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 9) = v1;                                 // 0x00546b50: sb $v1, 9($s2)
    FPU_F0 = *(float*)((s2) + 0x44);  // Load float             // 0x00546b54: lwc1 $f0, 0x44($s2)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x00546b58: swc1 $f0, 0x38($s2)
    FPU_F0 = *(float*)((s2) + 0x48);  // Load float             // 0x00546b5c: lwc1 $f0, 0x48($s2)
    *(float*)((s2) + 0x3c) = FPU_F0;  // Store float            // 0x00546b60: swc1 $f0, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x4c);  // Load float             // 0x00546b64: lwc1 $f0, 0x4c($s2)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x00546b68: swc1 $f0, 0x40($s2)
    *(uint32_t*)((s2) + 0xb4) = v0;                             // 0x00546b6c: sw $v0, 0xb4($s2)
    *(uint32_t*)((s2) + 0xb8) = v0;                             // 0x00546b70: sw $v0, 0xb8($s2)
    *(uint32_t*)((s2) + 0xbc) = v0;                             // 0x00546b74: sw $v0, 0xbc($s2)
    *(uint16_t*)((s2) + 0x90) = 0;                              // 0x00546b78: sh $zero, 0x90($s2)
    *(uint16_t*)((s2) + 0x92) = 0;                              // 0x00546b7c: sh $zero, 0x92($s2)
    *(uint16_t*)((s2) + 0x94) = 0;                              // 0x00546b80: sh $zero, 0x94($s2)
    *(uint32_t*)((s2) + 0x234) = 0;                             // 0x00546b84: sw $zero, 0x234($s2)
    *(uint32_t*)((s2) + 0x214) = v0;                            // 0x00546b88: sw $v0, 0x214($s2)
    *(uint32_t*)((s2) + 0x208) = v0;                            // 0x00546b8c: sw $v0, 0x208($s2)
    *(uint32_t*)((s2) + 0x20c) = v0;                            // 0x00546b90: sw $v0, 0x20c($s2)
    *(uint32_t*)((s2) + 0x210) = v0;                            // 0x00546b94: sw $v0, 0x210($s2)
    *(uint32_t*)((s2) + 0x21c) = 0;                             // 0x00546b98: sw $zero, 0x21c($s2)
    *(uint32_t*)((s2) + 0x218) = 0;                             // 0x00546b9c: sw $zero, 0x218($s2)
    *(uint32_t*)((s2) + 0x220) = v0;                            // 0x00546ba0: sw $v0, 0x220($s2)
    *(uint32_t*)((s2) + 0x224) = v0;                            // 0x00546ba4: sw $v0, 0x224($s2)
    *(uint32_t*)((s2) + 0xc0) = 0;                              // 0x00546ba8: sw $zero, 0xc0($s2)
    *(uint32_t*)((s2) + 0xc4) = 0;                              // 0x00546bac: sw $zero, 0xc4($s2)
    *(uint32_t*)((s2) + 0xc8) = 0;                              // 0x00546bb0: sw $zero, 0xc8($s2)
    *(uint32_t*)((s2) + 0x230) = 0;                             // 0x00546bb4: sw $zero, 0x230($s2)
label_0x546bb8:
    v0 = *(uint8_t*)((s2) + 0x32);                              // 0x00546bb8: lbu $v0, 0x32($s2)
    if (v0 == 0) goto label_0x546c1c;                           // 0x00546bbc: beqz $v0, 0x546c1c
    s1 = 0;                                                     // 0x00546bc0: move $s1, $zero
    goto label_0x546c00;                                        // 0x00546bc4: b 0x546c00
    v1 = *(uint8_t*)((s2) + 0x32);                              // 0x00546bc8: lbu $v1, 0x32($s2)
label_0x546bcc:
    v1 = *(int32_t*)((v1) + -8);                                // 0x00546bcc: lw $v1, -8($v1)
    a0 = s2;                                                    // 0x00546bd0: move $a0, $s2
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x00546bd4: lw $v0, 0xc($s0)
    v1 = v1 + s1;                                               // 0x00546bd8: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x00546bdc: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00546be0: addu $v0, $v0, $v1
    a3 = *(int16_t*)((v0) + 2);                                 // 0x00546be4: lh $a3, 2($v0)
    t0 = *(int16_t*)(v0);                                       // 0x00546be8: lh $t0, 0($v0)
    a2 = *(int32_t*)((v0) + 4);                                 // 0x00546bec: lw $a2, 4($v0)
    func_00563d20();  // 563d20                                 // 0x00546bf0: jal 0x563d20
    a1 = s0;                                                    // 0x00546bf4: move $a1, $s0
    s1 = s1 + 1;                                                // 0x00546bf8: addiu $s1, $s1, 1
    v1 = *(uint8_t*)((s2) + 0x32);                              // 0x00546bfc: lbu $v1, 0x32($s2)
label_0x546c00:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00546c00: lw $v0, 8($s0)
    v1 = v1 << 3;                                               // 0x00546c04: sll $v1, $v1, 3
    v1 = v0 + v1;                                               // 0x00546c08: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + -4);                                // 0x00546c0c: lw $v0, -4($v1)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00546c10: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x546bcc;                           // 0x00546c14: bnez $v0, 0x546bcc
    /* nop */                                                   // 0x00546c18: nop 
label_0x546c1c:
    FPU_F1 = *(float*)((s2) + 0x214);  // Load float            // 0x00546c1c: lwc1 $f1, 0x214($s2)
    FPU_F0 = *(float*)((s2) + 0x198);  // Load float            // 0x00546c20: lwc1 $f0, 0x198($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00546c24: mul.s $f0, $f1, $f0
    *(float*)((s2) + 0x214) = FPU_F0;  // Store float           // 0x00546c28: swc1 $f0, 0x214($s2)
    FPU_F1 = *(float*)((s2) + 0x208);  // Load float            // 0x00546c2c: lwc1 $f1, 0x208($s2)
    FPU_F0 = *(float*)((s2) + 0x19c);  // Load float            // 0x00546c30: lwc1 $f0, 0x19c($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00546c34: mul.s $f0, $f1, $f0
    *(float*)((s2) + 0x208) = FPU_F0;  // Store float           // 0x00546c38: swc1 $f0, 0x208($s2)
    FPU_F1 = *(float*)((s2) + 0x20c);  // Load float            // 0x00546c3c: lwc1 $f1, 0x20c($s2)
    FPU_F0 = *(float*)((s2) + 0x19c);  // Load float            // 0x00546c40: lwc1 $f0, 0x19c($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00546c44: mul.s $f0, $f1, $f0
    *(float*)((s2) + 0x20c) = FPU_F0;  // Store float           // 0x00546c48: swc1 $f0, 0x20c($s2)
    FPU_F1 = *(float*)((s2) + 0x210);  // Load float            // 0x00546c4c: lwc1 $f1, 0x210($s2)
    FPU_F0 = *(float*)((s2) + 0x19c);  // Load float            // 0x00546c50: lwc1 $f0, 0x19c($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00546c54: mul.s $f0, $f1, $f0
    *(float*)((s2) + 0x210) = FPU_F0;  // Store float           // 0x00546c58: swc1 $f0, 0x210($s2)
    v0 = *(int16_t*)((s2) + 0x23a);                             // 0x00546c5c: lh $v0, 0x23a($s2)
    v0 = v0 & 1;                                                // 0x00546c60: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x546d18;                           // 0x00546c64: beqz $v0, 0x546d18
    s0 = sp + 0xa0;                                             // 0x00546c68: addiu $s0, $sp, 0xa0
    s1 = sp + 0x9c;                                             // 0x00546c6c: addiu $s1, $sp, 0x9c
    *(uint32_t*)(s0) = 0;                                       // 0x00546c70: sw $zero, 0($s0)
    *(uint32_t*)(s1) = 0;                                       // 0x00546c74: sw $zero, 0($s1)
    *(uint32_t*)((sp) + 0x98) = 0;                              // 0x00546c78: sw $zero, 0x98($sp)
    a1 = *(int32_t*)((s2) + 0x1f0);                             // 0x00546c7c: lw $a1, 0x1f0($s2)
    if (a1 == 0) goto label_0x546c90;                           // 0x00546c80: beqz $a1, 0x546c90
    a0 = sp + 0x98;                                             // 0x00546c84: addiu $a0, $sp, 0x98
    func_0018fe90();  // 18fe90                                 // 0x00546c88: jal 0x18fe90
    /* nop */                                                   // 0x00546c8c: nop 
label_0x546c90:
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x00546c90: lwc1 $f2, 0x38($s2)
    v0 = 0x4180 << 16;                                          // 0x00546c94: lui $v0, 0x4180
    FPU_F0 = *(float*)((sp) + 0x98);  // Load float             // 0x00546c98: lwc1 $f0, 0x98($sp)
    a0 = sp + 0x98;                                             // 0x00546c9c: addiu $a0, $sp, 0x98
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00546ca0: mtc1 $v0, $f1
    a1 = sp + 0xac;                                             // 0x00546ca4: addiu $a1, $sp, 0xac
    a2 = sp + 0xa8;                                             // 0x00546ca8: addiu $a2, $sp, 0xa8
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00546cac: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x98) = FPU_F0;  // Store float            // 0x00546cb0: swc1 $f0, 0x98($sp)
    FPU_F2 = *(float*)((s2) + 0x3c);  // Load float             // 0x00546cb4: lwc1 $f2, 0x3c($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x00546cb8: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00546cbc: add.s $f0, $f0, $f2
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00546cc0: swc1 $f0, 0($s1)
    FPU_F2 = *(float*)((s2) + 0x40);  // Load float             // 0x00546cc4: lwc1 $f2, 0x40($s2)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x00546cc8: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x00546ccc: add.s $f0, $f0, $f2
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x00546cd0: swc1 $f0, 0($s0)
    v1 = *(int16_t*)((s2) + 0x23c);                             // 0x00546cd4: lh $v1, 0x23c($s2)
    v0 = *(int16_t*)((s2) + 0x23e);                             // 0x00546cd8: lh $v0, 0x23e($s2)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00546cdc: mtc1 $v1, $f2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00546ce0: mtc1 $v0, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00546ce4: cvt.s.w $f2, $f2
    FPU_F12 = FPU_F2 / FPU_F1;                                  // 0x00546ce8: div.s $f12, $f2, $f1
    /* nop */                                                   // 0x00546cec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00546cf0: cvt.s.w $f0, $f0
    FPU_F13 = FPU_F0 / FPU_F1;                                  // 0x00546cf4: div.s $f13, $f0, $f1
    /* nop */                                                   // 0x00546cf8: nop 
    /* nop */                                                   // 0x00546cfc: nop 
    func_0034a330();  // 34a330                                 // 0x00546d00: jal 0x34a330
    /* nop */                                                   // 0x00546d04: nop 
    FPU_F0 = *(float*)((sp) + 0xac);  // Load float             // 0x00546d08: lwc1 $f0, 0xac($sp)
    *(float*)((s2) + 0x228) = FPU_F0;  // Store float           // 0x00546d0c: swc1 $f0, 0x228($s2)
    FPU_F0 = *(float*)((sp) + 0xa8);  // Load float             // 0x00546d10: lwc1 $f0, 0xa8($sp)
    *(float*)((s2) + 0x22c) = FPU_F0;  // Store float           // 0x00546d14: swc1 $f0, 0x22c($s2)
label_0x546d18:
    v0 = *(int16_t*)((s2) + 0x23a);                             // 0x00546d18: lh $v0, 0x23a($s2)
    v0 = v0 & 0x10;                                             // 0x00546d1c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x546d54;                           // 0x00546d20: beqz $v0, 0x546d54
    /* nop */                                                   // 0x00546d24: nop 
    *(uint32_t*)((s2) + 0x38) = 0;                              // 0x00546d28: sw $zero, 0x38($s2)
    at = 0x31 << 16;                                            // 0x00546d2c: lui $at, 0x31
    *(uint32_t*)((s2) + 0x3c) = 0;                              // 0x00546d30: sw $zero, 0x3c($s2)
    *(uint32_t*)((s2) + 0x40) = 0;                              // 0x00546d34: sw $zero, 0x40($s2)
    FPU_F12 = *(float*)((at) + 0x3548);  // Load float          // 0x00546d38: lwc1 $f12, 0x3548($at)
    at = 0x31 << 16;                                            // 0x00546d3c: lui $at, 0x31
    FPU_F13 = *(float*)((at) + 0x354c);  // Load float          // 0x00546d40: lwc1 $f13, 0x354c($at)
    at = 0x31 << 16;                                            // 0x00546d44: lui $at, 0x31
    FPU_F14 = *(float*)((at) + 0x3550);  // Load float          // 0x00546d48: lwc1 $f14, 0x3550($at)
    func_0018fe10();  // 18fe10                                 // 0x00546d4c: jal 0x18fe10
    a0 = s2 + 0x50;                                             // 0x00546d50: addiu $a0, $s2, 0x50
label_0x546d54:
    v0 = *(int8_t*)((s2) + 0x13a);                              // 0x00546d54: lb $v0, 0x13a($s2)
    if (v0 == 0) goto label_0x546e1c;                           // 0x00546d58: beqz $v0, 0x546e1c
    /* nop */                                                   // 0x00546d5c: nop 
    v0 = *(int32_t*)((s2) + 0x18c);                             // 0x00546d60: lw $v0, 0x18c($s2)
    if (v0 == 0) goto label_0x546d78;                           // 0x00546d64: beqz $v0, 0x546d78
    v1 = s2 + 0x18c;                                            // 0x00546d68: addiu $v1, $s2, 0x18c
    v0 = v0 + -1;                                               // 0x00546d6c: addiu $v0, $v0, -1
    goto label_0x546ecc;                                        // 0x00546d70: b 0x546ecc
    *(uint32_t*)(v1) = v0;                                      // 0x00546d74: sw $v0, 0($v1)
label_0x546d78:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x00546d78: lh $v0, 0xc($s2)
    if (v0 > 0) goto label_0x546e10;                            // 0x00546d7c: bgtz $v0, 0x546e10
    /* nop */                                                   // 0x00546d80: nop 
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00546d84: lh $v0, 0xe($s2)
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x00546d88: sh $v0, 0xc($s2)
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x00546d8c: lh $v0, 0x10($s2)
    v0 = v0 + 1;                                                // 0x00546d90: addiu $v0, $v0, 1
    v1 = (int64_t)v0 << 0x30;                                   // 0x00546d94: dsll32 $v1, $v0, 0x10
    *(uint16_t*)((s2) + 0x10) = v0;                             // 0x00546d98: sh $v0, 0x10($s2)
    v0 = *(uint8_t*)((s2) + 0x138);                             // 0x00546d9c: lbu $v0, 0x138($s2)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00546da0: dsra32 $v1, $v1, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00546da4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x546e00;                           // 0x00546da8: bnez $v0, 0x546e00
    /* nop */                                                   // 0x00546dac: nop 
    *(uint32_t*)((s2) + 0x228) = 0;                             // 0x00546db0: sw $zero, 0x228($s2)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00546db4: mtc1 $zero, $f0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x00546db8: sh $zero, 0x10($s2)
    v0 = *(int16_t*)((s2) + 0x12);                              // 0x00546dbc: lh $v0, 0x12($s2)
    v0 = v0 + 1;                                                // 0x00546dc0: addiu $v0, $v0, 1
    v1 = (int64_t)v0 << 0x30;                                   // 0x00546dc4: dsll32 $v1, $v0, 0x10
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x00546dc8: sh $v0, 0x12($s2)
    v0 = *(uint8_t*)((s2) + 0x139);                             // 0x00546dcc: lbu $v0, 0x139($s2)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00546dd0: dsra32 $v1, $v1, 0x10
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00546dd4: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x546dec;                           // 0x00546dd8: bnez $v0, 0x546dec
    /* nop */                                                   // 0x00546ddc: nop 
    *(float*)((s2) + 0x22c) = FPU_F0;  // Store float           // 0x00546de0: swc1 $f0, 0x22c($s2)
    goto label_0x546e10;                                        // 0x00546de4: b 0x546e10
    *(uint16_t*)((s2) + 0x12) = 0;                              // 0x00546de8: sh $zero, 0x12($s2)
label_0x546dec:
    FPU_F1 = *(float*)((s2) + 0x134);  // Load float            // 0x00546dec: lwc1 $f1, 0x134($s2)
    FPU_F0 = *(float*)((s2) + 0x22c);  // Load float            // 0x00546df0: lwc1 $f0, 0x22c($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00546df4: add.s $f0, $f0, $f1
    goto label_0x546e10;                                        // 0x00546df8: b 0x546e10
    *(float*)((s2) + 0x22c) = FPU_F0;  // Store float           // 0x00546dfc: swc1 $f0, 0x22c($s2)
label_0x546e00:
    FPU_F1 = *(float*)((s2) + 0x130);  // Load float            // 0x00546e00: lwc1 $f1, 0x130($s2)
    FPU_F0 = *(float*)((s2) + 0x228);  // Load float            // 0x00546e04: lwc1 $f0, 0x228($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00546e08: add.s $f0, $f0, $f1
    *(float*)((s2) + 0x228) = FPU_F0;  // Store float           // 0x00546e0c: swc1 $f0, 0x228($s2)
label_0x546e10:
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x00546e10: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x00546e14: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x00546e18: sh $v0, 0xc($s2)
label_0x546e1c:
    s0 = *(int32_t*)((s2) + 0x24);                              // 0x00546e1c: lw $s0, 0x24($s2)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x00546e20: lbu $v0, 1($s0)
    v0 = v0 & 0x20;                                             // 0x00546e24: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x546ecc;                           // 0x00546e28: beqz $v0, 0x546ecc
    /* nop */                                                   // 0x00546e2c: nop 
    a1 = *(int32_t*)((s2) + 0x1f0);                             // 0x00546e30: lw $a1, 0x1f0($s2)
    if (a1 == 0) goto label_0x546e74;                           // 0x00546e34: beqz $a1, 0x546e74
    a0 = sp + 0x40;                                             // 0x00546e38: addiu $a0, $sp, 0x40
    func_001912b0();  // 1912b0                                 // 0x00546e3c: jal 0x1912b0
    /* nop */                                                   // 0x00546e40: nop 
    FPU_F12 = *(float*)((s2) + 0x38);  // Load float            // 0x00546e44: lwc1 $f12, 0x38($s2)
    FPU_F13 = *(float*)((s2) + 0x3c);  // Load float            // 0x00546e48: lwc1 $f13, 0x3c($s2)
    FPU_F14 = *(float*)((s2) + 0x40);  // Load float            // 0x00546e4c: lwc1 $f14, 0x40($s2)
    func_0018fe20();  // 18fe20                                 // 0x00546e50: jal 0x18fe20
    a0 = sp + 0x40;                                             // 0x00546e54: addiu $a0, $sp, 0x40
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x00546e58: lwc1 $f2, 0x70($sp)
    FPU_F1 = *(float*)((sp) + 0x74);  // Load float             // 0x00546e5c: lwc1 $f1, 0x74($sp)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x00546e60: lwc1 $f0, 0x78($sp)
    *(float*)((sp) + 0x88) = FPU_F2;  // Store float            // 0x00546e64: swc1 $f2, 0x88($sp)
    *(float*)((sp) + 0x8c) = FPU_F1;  // Store float            // 0x00546e68: swc1 $f1, 0x8c($sp)
    goto label_0x546e8c;                                        // 0x00546e6c: b 0x546e8c
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00546e70: swc1 $f0, 0x90($sp)
label_0x546e74:
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x00546e74: lwc1 $f0, 0x38($s2)
    *(float*)((sp) + 0x88) = FPU_F0;  // Store float            // 0x00546e78: swc1 $f0, 0x88($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x00546e7c: lwc1 $f0, 0x3c($s2)
    *(float*)((sp) + 0x8c) = FPU_F0;  // Store float            // 0x00546e80: swc1 $f0, 0x8c($sp)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x00546e84: lwc1 $f0, 0x40($s2)
    *(float*)((sp) + 0x90) = FPU_F0;  // Store float            // 0x00546e88: swc1 $f0, 0x90($sp)
label_0x546e8c:
    FPU_F12 = *(float*)((s0) + 0x28);  // Load float            // 0x00546e8c: lwc1 $f12, 0x28($s0)
    FPU_F13 = *(float*)((s0) + 0x2c);  // Load float            // 0x00546e90: lwc1 $f13, 0x2c($s0)
    func_00596f00();  // 596f00                                 // 0x00546e94: jal 0x596f00
    a0 = sp + 0x88;                                             // 0x00546e98: addiu $a0, $sp, 0x88
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00546e9c: mtc1 $zero, $f1
    /* nop */                                                   // 0x00546ea0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00546ea4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x546eb8;                         // 0x00546ea8: bc1f 0x546eb8
    /* nop */                                                   // 0x00546eac: nop 
    goto label_0x546ed8;                                        // 0x00546eb0: b 0x546ed8
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x00546eb4: sb $zero, 1($s2)
label_0x546eb8:
    v0 = 1;                                                     // 0x00546eb8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x00546ebc: sb $v0, 1($s2)
    FPU_F1 = *(float*)((s2) + 0x214);  // Load float            // 0x00546ec0: lwc1 $f1, 0x214($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00546ec4: mul.s $f0, $f1, $f0
    *(float*)((s2) + 0x214) = FPU_F0;  // Store float           // 0x00546ec8: swc1 $f0, 0x214($s2)
label_0x546ecc:
    a0 = s2;                                                    // 0x00546ecc: move $a0, $s2
label_0x546ed0:
    func_00563c50();  // 563c50                                 // 0x00546ed0: jal 0x563c50
    /* nop */                                                   // 0x00546ed4: nop 
label_0x546ed8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00546ed8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00546edc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00546ee0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00546ee4: lq $s0, 0($sp)
    return;                                                     // 0x00546ee8: jr $ra
    sp = sp + 0xb0;                                             // 0x00546eec: addiu $sp, $sp, 0xb0
}