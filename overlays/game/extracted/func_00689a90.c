void func_00689a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x00689a90: addiu $sp, $sp, -0xc0
    a1 = 0x72 << 16;                                            // 0x00689a94: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00689a98: sd $ra, 0x50($sp)
    a1 = 0x00726ec0;  // a1 + 0x6ec0                            // 0x00689a9c: addiu $a1, $a1, 0x6ec0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00689aa0: sq $s4, 0x40($sp)
    a0 = sp + 0x60;                                             // 0x00689aa4: addiu $a0, $sp, 0x60
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00689aa8: sq $s3, 0x30($sp)
    v1 = 4;                                                     // 0x00689aac: addiu $v1, $zero, 4
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00689ab0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00689ab4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00689ab8: sq $s0, 0($sp)
label_0x689abc:
    v0 = *(vec128_t*)(a1);                                      // 0x00689abc: lq $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x00689ac0: addiu $v1, $v1, -1
    *(vec128_t*)(a0) = v0;                                      // 0x00689ac4: sq $v0, 0($a0)
    a1 = a1 + 0x10;                                             // 0x00689ac8: addiu $a1, $a1, 0x10
    a0 = a0 + 0x10;                                             // 0x00689acc: addiu $a0, $a0, 0x10
    if (v1 > 0) goto label_0x689abc;                            // 0x00689ad0: bgtz $v1, 0x689abc
    /* nop */                                                   // 0x00689ad4: nop 
    v0 = *(int64_t*)(a1);                                       // 0x00689ad8: ld $v0, 0($a1)
    func_006899a0();  // 6899a0                                 // 0x00689adc: jal 0x6899a0
    *(uint64_t*)(a0) = v0;                                      // 0x00689ae0: sd $v0, 0($a0)
    s0 = 0x48 << 16;                                            // 0x00689ae4: lui $s0, 0x48
    s4 = 0;                                                     // 0x00689ae8: move $s4, $zero
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x00689aec: addiu $s0, $s0, -0x42d0
    s2 = sp + 0xb0;                                             // 0x00689af0: addiu $s2, $sp, 0xb0
    goto label_0x689c00;                                        // 0x00689af4: b 0x689c00
    s1 = sp + 0xbc;                                             // 0x00689af8: addiu $s1, $sp, 0xbc
label_0x689afc:
    v1 = *(int8_t*)(s0);                                        // 0x00689afc: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x689bf8;                           // 0x00689b00: beqz $v1, 0x689bf8
    /* nop */                                                   // 0x00689b04: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00689b08: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x689bf8;                           // 0x00689b0c: beqz $v1, 0x689bf8
    /* nop */                                                   // 0x00689b10: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00689b14: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x3c0;                                            // 0x00689b18: andi $v1, $v1, 0x3c0
    if (v1 != 0) goto label_0x689bf8;                           // 0x00689b1c: bnez $v1, 0x689bf8
    at = 0x39 << 16;                                            // 0x00689b20: lui $at, 0x39
    v1 = 0x3f80 << 16;                                          // 0x00689b24: lui $v1, 0x3f80
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x00689b28: lwc1 $f2, 0x3c($s0)
    FPU_F1 = *(float*)((at) + 0x7214);  // Load float           // 0x00689b2c: lwc1 $f1, 0x7214($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00689b30: mtc1 $v1, $f0
    v1 = 0x32;                                                  // 0x00689b34: addiu $v1, $zero, 0x32
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00689b38: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00689b3c: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689b40: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689b44: mfc1 $a0, $f0
    /* nop */                                                   // 0x00689b48: nop 
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00689b4c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00689b50: nop 
    /* nop */                                                   // 0x00689b54: nop 
    v1 = lo;                                                    // 0x00689b58: mflo $v1
    if (v1 != 0) goto label_0x689bf8;                           // 0x00689b5c: bnez $v1, 0x689bf8
    s3 = 0;                                                     // 0x00689b60: move $s3, $zero
label_0x689b64:
    v0 = s3 << 3;                                               // 0x00689b64: sll $v0, $s3, 3
    a0 = sp + 0xb8;                                             // 0x00689b68: addiu $a0, $sp, 0xb8
    v0 = v0 + sp;                                               // 0x00689b6c: addu $v0, $v0, $sp
    a1 = sp + 0xa8;                                             // 0x00689b70: addiu $a1, $sp, 0xa8
    v0 = v0 + 0x60;                                             // 0x00689b74: addiu $v0, $v0, 0x60
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00689b78: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00689b7c: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689b80: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00689b84: swc1 $f0, 0xa8($sp)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x00689b88: lwc1 $f0, 4($v0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00689b8c: lwc1 $f1, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689b90: add.s $f0, $f1, $f0
    func_0068be80();  // 68be80                                 // 0x00689b94: jal 0x68be80
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00689b98: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x689be8;                           // 0x00689b9c: beqz $v0, 0x689be8
    /* nop */                                                   // 0x00689ba0: nop 
    v1 = *(int32_t*)(s1);                                       // 0x00689ba4: lw $v1, 0($s1)
    a0 = 0x76 << 16;                                            // 0x00689ba8: lui $a0, 0x76
    a2 = *(int32_t*)((sp) + 0xb8);                              // 0x00689bac: lw $a2, 0xb8($sp)
    a1 = 1;                                                     // 0x00689bb0: addiu $a1, $zero, 1
    a0 = 0x007586c0;  // a0 + -0x7940                           // 0x00689bb4: addiu $a0, $a0, -0x7940
    a3 = v1 & 0x1f;                                             // 0x00689bb8: andi $a3, $v1, 0x1f
    a3 = a1 << a3;                                              // 0x00689bbc: sllv $a3, $a1, $a3
    v1 = v1 >> 5;                                               // 0x00689bc0: sra $v1, $v1, 5
    a1 = a2 << 1;                                               // 0x00689bc4: sll $a1, $a2, 1
    v1 = v1 << 2;                                               // 0x00689bc8: sll $v1, $v1, 2
    a1 = a1 + a2;                                               // 0x00689bcc: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00689bd0: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00689bd4: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x00689bd8: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00689bdc: lw $v1, 0($a0)
    v1 = v1 | a3;                                               // 0x00689be0: or $v1, $v1, $a3
    *(uint32_t*)(a0) = v1;                                      // 0x00689be4: sw $v1, 0($a0)
label_0x689be8:
    s3 = s3 + 1;                                                // 0x00689be8: addiu $s3, $s3, 1
    v1 = (s3 < 9) ? 1 : 0;                                      // 0x00689bec: slti $v1, $s3, 9
    if (v1 != 0) goto label_0x689b64;                           // 0x00689bf0: bnez $v1, 0x689b64
    /* nop */                                                   // 0x00689bf4: nop 
label_0x689bf8:
    s4 = s4 + 1;                                                // 0x00689bf8: addiu $s4, $s4, 1
    s0 = s0 + 0x1100;                                           // 0x00689bfc: addiu $s0, $s0, 0x1100
label_0x689c00:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x00689c00: lw $v1, -0x6124($gp)
    v1 = ((unsigned)s4 < (unsigned)v1) ? 1 : 0;                 // 0x00689c04: sltu $v1, $s4, $v1
    if (v1 != 0) goto label_0x689afc;                           // 0x00689c08: bnez $v1, 0x689afc
    /* nop */                                                   // 0x00689c0c: nop 
    goto label_0x689d20;                                        // 0x00689c10: b 0x689d20
    s3 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00689c14: lw $s3, -0x6134($gp)
label_0x689c18:
    v1 = *(int8_t*)(s3);                                        // 0x00689c18: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x689d1c;                           // 0x00689c1c: beqz $v1, 0x689d1c
    /* nop */                                                   // 0x00689c20: nop 
    v1 = *(int8_t*)((s3) + 1);                                  // 0x00689c24: lb $v1, 1($s3)
    if (v1 == 0) goto label_0x689d1c;                           // 0x00689c28: beqz $v1, 0x689d1c
    /* nop */                                                   // 0x00689c2c: nop 
    v1 = *(int32_t*)((s3) + 0xbb8);                             // 0x00689c30: lw $v1, 0xbb8($s3)
    v1 = v1 & 0x3c0;                                            // 0x00689c34: andi $v1, $v1, 0x3c0
    if (v1 == 0) goto label_0x689c48;                           // 0x00689c38: beqz $v1, 0x689c48
    at = 0x39 << 16;                                            // 0x00689c3c: lui $at, 0x39
    goto label_0x689d20;                                        // 0x00689c40: b 0x689d20
    s3 = *(int32_t*)((s3) + 0x1c);                              // 0x00689c44: lw $s3, 0x1c($s3)
label_0x689c48:
    v1 = 0x3f80 << 16;                                          // 0x00689c48: lui $v1, 0x3f80
    FPU_F2 = *(float*)((s3) + 0x3c);  // Load float             // 0x00689c4c: lwc1 $f2, 0x3c($s3)
    FPU_F1 = *(float*)((at) + 0x7214);  // Load float           // 0x00689c50: lwc1 $f1, 0x7214($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00689c54: mtc1 $v1, $f0
    v1 = 0x32;                                                  // 0x00689c58: addiu $v1, $zero, 0x32
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00689c5c: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00689c60: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689c64: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689c68: mfc1 $a0, $f0
    /* nop */                                                   // 0x00689c6c: nop 
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00689c70: div $zero, $a0, $v1
    /* nop */                                                   // 0x00689c74: nop 
    /* nop */                                                   // 0x00689c78: nop 
    v1 = lo;                                                    // 0x00689c7c: mflo $v1
    if (v1 != 0) goto label_0x689d1c;                           // 0x00689c80: bnez $v1, 0x689d1c
    s0 = 0;                                                     // 0x00689c84: move $s0, $zero
label_0x689c88:
    v0 = s0 << 3;                                               // 0x00689c88: sll $v0, $s0, 3
    a0 = sp + 0xb8;                                             // 0x00689c8c: addiu $a0, $sp, 0xb8
    v0 = v0 + sp;                                               // 0x00689c90: addu $v0, $v0, $sp
    a1 = sp + 0xa8;                                             // 0x00689c94: addiu $a1, $sp, 0xa8
    v0 = v0 + 0x60;                                             // 0x00689c98: addiu $v0, $v0, 0x60
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x00689c9c: lwc1 $f1, 0x38($s3)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00689ca0: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689ca4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00689ca8: swc1 $f0, 0xa8($sp)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x00689cac: lwc1 $f0, 4($v0)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x00689cb0: lwc1 $f1, 0x40($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689cb4: add.s $f0, $f1, $f0
    func_0068be80();  // 68be80                                 // 0x00689cb8: jal 0x68be80
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00689cbc: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x689d0c;                           // 0x00689cc0: beqz $v0, 0x689d0c
    /* nop */                                                   // 0x00689cc4: nop 
    v1 = *(int32_t*)(s1);                                       // 0x00689cc8: lw $v1, 0($s1)
    a0 = 0x76 << 16;                                            // 0x00689ccc: lui $a0, 0x76
    a2 = *(int32_t*)((sp) + 0xb8);                              // 0x00689cd0: lw $a2, 0xb8($sp)
    a1 = 1;                                                     // 0x00689cd4: addiu $a1, $zero, 1
    a0 = 0x007586c0;  // a0 + -0x7940                           // 0x00689cd8: addiu $a0, $a0, -0x7940
    a3 = v1 & 0x1f;                                             // 0x00689cdc: andi $a3, $v1, 0x1f
    a3 = a1 << a3;                                              // 0x00689ce0: sllv $a3, $a1, $a3
    v1 = v1 >> 5;                                               // 0x00689ce4: sra $v1, $v1, 5
    a1 = a2 << 1;                                               // 0x00689ce8: sll $a1, $a2, 1
    v1 = v1 << 2;                                               // 0x00689cec: sll $v1, $v1, 2
    a1 = a1 + a2;                                               // 0x00689cf0: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00689cf4: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00689cf8: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x00689cfc: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00689d00: lw $v1, 0($a0)
    v1 = v1 | a3;                                               // 0x00689d04: or $v1, $v1, $a3
    *(uint32_t*)(a0) = v1;                                      // 0x00689d08: sw $v1, 0($a0)
label_0x689d0c:
    s0 = s0 + 1;                                                // 0x00689d0c: addiu $s0, $s0, 1
    v1 = (s0 < 9) ? 1 : 0;                                      // 0x00689d10: slti $v1, $s0, 9
    if (v1 != 0) goto label_0x689c88;                           // 0x00689d14: bnez $v1, 0x689c88
    /* nop */                                                   // 0x00689d18: nop 
label_0x689d1c:
    s3 = *(int32_t*)((s3) + 0x1c);                              // 0x00689d1c: lw $s3, 0x1c($s3)
label_0x689d20:
    if (s3 != 0) goto label_0x689c18;                           // 0x00689d20: bnez $s3, 0x689c18
    /* nop */                                                   // 0x00689d24: nop 
    goto label_0x689e60;                                        // 0x00689d28: b 0x689e60
    s3 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00689d2c: lw $s3, -0x6144($gp)
label_0x689d30:
    v1 = *(int8_t*)(s3);                                        // 0x00689d30: lb $v1, 0($s3)
    if (v1 == 0) goto label_0x689e5c;                           // 0x00689d34: beqz $v1, 0x689e5c
    /* nop */                                                   // 0x00689d38: nop 
    v1 = *(int8_t*)((s3) + 1);                                  // 0x00689d3c: lb $v1, 1($s3)
    if (v1 == 0) goto label_0x689e5c;                           // 0x00689d40: beqz $v1, 0x689e5c
    /* nop */                                                   // 0x00689d44: nop 
    v1 = *(int16_t*)((s3) + 0x540);                             // 0x00689d48: lh $v1, 0x540($s3)
    if (v1 <= 0) goto label_0x689d80;                           // 0x00689d4c: blez $v1, 0x689d80
    /* nop */                                                   // 0x00689d50: nop 
    a1 = *(uint8_t*)((s3) + 0xbb0);                             // 0x00689d54: lbu $a1, 0xbb0($s3)
    v1 = 0x76 << 16;                                            // 0x00689d58: lui $v1, 0x76
    v1 = 0x00760630;  // v1 + 0x630                             // 0x00689d5c: addiu $v1, $v1, 0x630
    a0 = a1 << 1;                                               // 0x00689d60: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00689d64: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00689d68: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00689d6c: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 0x45);                              // 0x00689d70: lbu $v1, 0x45($v1)
    v1 = v1 & 1;                                                // 0x00689d74: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x689d88;                           // 0x00689d78: beqz $v1, 0x689d88
    at = 0x39 << 16;                                            // 0x00689d7c: lui $at, 0x39
label_0x689d80:
    goto label_0x689e60;                                        // 0x00689d80: b 0x689e60
    s3 = *(int32_t*)((s3) + 0x1c);                              // 0x00689d84: lw $s3, 0x1c($s3)
label_0x689d88:
    v1 = 0x3f80 << 16;                                          // 0x00689d88: lui $v1, 0x3f80
    FPU_F2 = *(float*)((s3) + 0x3c);  // Load float             // 0x00689d8c: lwc1 $f2, 0x3c($s3)
    FPU_F1 = *(float*)((at) + 0x7214);  // Load float           // 0x00689d90: lwc1 $f1, 0x7214($at)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00689d94: mtc1 $v1, $f0
    v1 = 0x32;                                                  // 0x00689d98: addiu $v1, $zero, 0x32
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00689d9c: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00689da0: add.s $f0, $f0, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00689da4: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00689da8: mfc1 $a0, $f0
    /* nop */                                                   // 0x00689dac: nop 
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00689db0: div $zero, $a0, $v1
    /* nop */                                                   // 0x00689db4: nop 
    /* nop */                                                   // 0x00689db8: nop 
    v1 = lo;                                                    // 0x00689dbc: mflo $v1
    if (v1 != 0) goto label_0x689e5c;                           // 0x00689dc0: bnez $v1, 0x689e5c
    s0 = 0;                                                     // 0x00689dc4: move $s0, $zero
label_0x689dc8:
    v0 = s0 << 3;                                               // 0x00689dc8: sll $v0, $s0, 3
    a0 = sp + 0xb8;                                             // 0x00689dcc: addiu $a0, $sp, 0xb8
    v0 = v0 + sp;                                               // 0x00689dd0: addu $v0, $v0, $sp
    a1 = sp + 0xa8;                                             // 0x00689dd4: addiu $a1, $sp, 0xa8
    v0 = v0 + 0x60;                                             // 0x00689dd8: addiu $v0, $v0, 0x60
    FPU_F1 = *(float*)((s3) + 0x38);  // Load float             // 0x00689ddc: lwc1 $f1, 0x38($s3)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00689de0: lwc1 $f0, 0($v0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689de4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa8) = FPU_F0;  // Store float            // 0x00689de8: swc1 $f0, 0xa8($sp)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x00689dec: lwc1 $f0, 4($v0)
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x00689df0: lwc1 $f1, 0x40($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00689df4: add.s $f0, $f1, $f0
    func_0068be80();  // 68be80                                 // 0x00689df8: jal 0x68be80
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x00689dfc: swc1 $f0, 0($s2)
    if (v0 == 0) goto label_0x689e4c;                           // 0x00689e00: beqz $v0, 0x689e4c
    /* nop */                                                   // 0x00689e04: nop 
    v1 = *(int32_t*)(s1);                                       // 0x00689e08: lw $v1, 0($s1)
    a0 = 0x76 << 16;                                            // 0x00689e0c: lui $a0, 0x76
    a2 = *(int32_t*)((sp) + 0xb8);                              // 0x00689e10: lw $a2, 0xb8($sp)
    a1 = 1;                                                     // 0x00689e14: addiu $a1, $zero, 1
    a0 = 0x007586c0;  // a0 + -0x7940                           // 0x00689e18: addiu $a0, $a0, -0x7940
    a3 = v1 & 0x1f;                                             // 0x00689e1c: andi $a3, $v1, 0x1f
    a3 = a1 << a3;                                              // 0x00689e20: sllv $a3, $a1, $a3
    v1 = v1 >> 5;                                               // 0x00689e24: sra $v1, $v1, 5
    a1 = a2 << 1;                                               // 0x00689e28: sll $a1, $a2, 1
    v1 = v1 << 2;                                               // 0x00689e2c: sll $v1, $v1, 2
    a1 = a1 + a2;                                               // 0x00689e30: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00689e34: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x00689e38: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x00689e3c: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00689e40: lw $v1, 0($a0)
    v1 = v1 | a3;                                               // 0x00689e44: or $v1, $v1, $a3
    *(uint32_t*)(a0) = v1;                                      // 0x00689e48: sw $v1, 0($a0)
label_0x689e4c:
    s0 = s0 + 1;                                                // 0x00689e4c: addiu $s0, $s0, 1
    v1 = (s0 < 9) ? 1 : 0;                                      // 0x00689e50: slti $v1, $s0, 9
    if (v1 != 0) goto label_0x689dc8;                           // 0x00689e54: bnez $v1, 0x689dc8
    /* nop */                                                   // 0x00689e58: nop 
label_0x689e5c:
    s3 = *(int32_t*)((s3) + 0x1c);                              // 0x00689e5c: lw $s3, 0x1c($s3)
label_0x689e60:
    if (s3 != 0) goto label_0x689d30;                           // 0x00689e60: bnez $s3, 0x689d30
    /* nop */                                                   // 0x00689e64: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00689e68: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00689e6c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00689e70: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00689e74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00689e78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00689e7c: lq $s0, 0($sp)
    return;                                                     // 0x00689e80: jr $ra
    sp = sp + 0xc0;                                             // 0x00689e84: addiu $sp, $sp, 0xc0
}