void func_006f99c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f99c0: addiu $sp, $sp, -0x80
    v0 = 0x48 << 16;                                            // 0x006f99c4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f99c8: sd $ra, 0x40($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006f99cc: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006f99d0: sq $s2, 0x30($sp)
    a1 = sp + 0x7f;                                             // 0x006f99d4: addiu $a1, $sp, 0x7f
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006f99d8: sq $s1, 0x20($sp)
    a2 = sp + 0x7e;                                             // 0x006f99dc: addiu $a2, $sp, 0x7e
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f99e0: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006f99e4: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f99e8: swc1 $f20, 0($sp)
    *(uint8_t*)((sp) + 0x7f) = 0;                               // 0x006f99ec: sb $zero, 0x7f($sp)
    v1 = *(uint8_t*)((a0) + 0x103e);                            // 0x006f99f0: lbu $v1, 0x103e($a0)
    t0 = v1 + -1;                                               // 0x006f99f4: addiu $t0, $v1, -1
    v1 = t0 << 4;                                               // 0x006f99f8: sll $v1, $t0, 4
    v1 = v1 + t0;                                               // 0x006f99fc: addu $v1, $v1, $t0
    v1 = v1 << 8;                                               // 0x006f9a00: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x006f9a04: addu $s0, $v0, $v1
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x006f9a08: lbu $v0, 0xad0($s0)
    *(uint8_t*)((a0) + 0x1170) = v0;                            // 0x006f9a0c: sb $v0, 0x1170($a0)
    a0 = *(uint8_t*)((a0) + 0x1170);                            // 0x006f9a10: lbu $a0, 0x1170($a0)
    func_00550ac0();  // 550ac0                                 // 0x006f9a14: jal 0x550ac0
    a3 = sp + 0x7d;                                             // 0x006f9a18: addiu $a3, $sp, 0x7d
    v1 = 1;                                                     // 0x006f9a1c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6f9cb8;                          // 0x006f9a20: bne $v0, $v1, 0x6f9cb8
    /* nop */                                                   // 0x006f9a24: nop 
    v0 = *(uint8_t*)((sp) + 0x7f);                              // 0x006f9a28: lbu $v0, 0x7f($sp)
    if (v0 == 0) goto label_0x6f9b30;                           // 0x006f9a2c: beqz $v0, 0x6f9b30
    /* nop */                                                   // 0x006f9a30: nop 
    a1 = *(uint8_t*)((sp) + 0x7e);                              // 0x006f9a34: lbu $a1, 0x7e($sp)
    func_00663c80();  // 663c80                                 // 0x006f9a38: jal 0x663c80
    a0 = *(uint8_t*)((s1) + 0xfd1);                             // 0x006f9a3c: lbu $a0, 0xfd1($s1)
    if (v0 < 0) goto label_0x6f9cb8;                            // 0x006f9a40: bltz $v0, 0x6f9cb8
    /* nop */                                                   // 0x006f9a44: nop 
    a1 = *(int8_t*)((s1) + 0x1170);                             // 0x006f9a48: lb $a1, 0x1170($s1)
    func_005ce1c0();  // 5ce1c0                                 // 0x006f9a4c: jal 0x5ce1c0
    a0 = *(int8_t*)((s1) + 0x1e2);                              // 0x006f9a50: lb $a0, 0x1e2($s1)
    v1 = 1;                                                     // 0x006f9a54: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6f9cb8;                          // 0x006f9a58: bne $v0, $v1, 0x6f9cb8
    v1 = 6;                                                     // 0x006f9a5c: addiu $v1, $zero, 6
    v0 = 0xff;                                                  // 0x006f9a60: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 0xfeb) = v1;                             // 0x006f9a64: sb $v1, 0xfeb($s1)
    a2 = s1 + 0xffc;                                            // 0x006f9a68: addiu $a2, $s1, 0xffc
    *(uint8_t*)((s1) + 0x32) = v0;                              // 0x006f9a6c: sb $v0, 0x32($s1)
    a1 = s1;                                                    // 0x006f9a70: move $a1, $s1
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006f9a74: lwc1 $f2, 0x38($s0)
    a3 = sp + 0x78;                                             // 0x006f9a78: addiu $a3, $sp, 0x78
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f9a7c: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006f9a80: lwc1 $f0, 0x40($s0)
    *(float*)((s1) + 0xffc) = FPU_F2;  // Store float           // 0x006f9a84: swc1 $f2, 0xffc($s1)
    *(float*)((s1) + 0x1000) = FPU_F1;  // Store float          // 0x006f9a88: swc1 $f1, 0x1000($s1)
    *(float*)((s1) + 0x1004) = FPU_F0;  // Store float          // 0x006f9a8c: swc1 $f0, 0x1004($s1)
    a0 = *(uint8_t*)((s1) + 0x1170);                            // 0x006f9a90: lbu $a0, 0x1170($s1)
    func_00550650();  // 550650                                 // 0x006f9a94: jal 0x550650
    t0 = 0;                                                     // 0x006f9a98: move $t0, $zero
    v0 = *(int32_t*)((sp) + 0x78);                              // 0x006f9a9c: lw $v0, 0x78($sp)
    *(uint16_t*)((s1) + 0x1014) = v0;                           // 0x006f9aa0: sh $v0, 0x1014($s1)
    v0 = *(uint8_t*)((sp) + 0x7f);                              // 0x006f9aa4: lbu $v0, 0x7f($sp)
    if (v0 == 0) goto label_0x6f9ac0;                           // 0x006f9aa8: beqz $v0, 0x6f9ac0
    /* nop */                                                   // 0x006f9aac: nop 
    a0 = *(uint8_t*)((s1) + 0xfd1);                             // 0x006f9ab0: lbu $a0, 0xfd1($s1)
    a1 = *(uint8_t*)((sp) + 0x7e);                              // 0x006f9ab4: lbu $a1, 0x7e($sp)
    func_00600fa0();  // 600fa0                                 // 0x006f9ab8: jal 0x600fa0
    a2 = 0;                                                     // 0x006f9abc: move $a2, $zero
label_0x6f9ac0:
    a1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f9ac0: lbu $a1, 0xfd3($s1)
    a0 = 1;                                                     // 0x006f9ac4: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6f9b14;                          // 0x006f9ac8: beq $a1, $a0, 0x6f9b14
    /* nop */                                                   // 0x006f9acc: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9ad0: lw $v1, 0xbb8($s1)
    v0 = 0x800 << 16;                                           // 0x006f9ad4: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f9ad8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f9b08;                           // 0x006f9adc: bnez $v0, 0x6f9b08
    /* nop */                                                   // 0x006f9ae0: nop 
    if (a1 == a0) goto label_0x6f9b00;                          // 0x006f9ae4: beq $a1, $a0, 0x6f9b00
    v0 = 1;                                                     // 0x006f9ae8: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f9aec: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f9af0: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f9af4: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f9af8: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f9afc: sb $zero, 0xfd4($s1)
label_0x6f9b00:
    *(uint8_t*)((s1) + 0xfd3) = v0;                             // 0x006f9b00: sb $v0, 0xfd3($s1)
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x006f9b04: sb $v0, 1($s1)
label_0x6f9b08:
    a0 = s1;                                                    // 0x006f9b08: move $a0, $s1
    func_00601000();  // 601000                                 // 0x006f9b0c: jal 0x601000
    a1 = 1;                                                     // 0x006f9b10: addiu $a1, $zero, 1
label_0x6f9b14:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9b14: lw $a0, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x006f9b18: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x006f9b1c: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x006f9b20: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x006f9b24: and $v1, $a0, $v1
    goto label_0x6f9cbc;                                        // 0x006f9b28: b 0x6f9cbc
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x006f9b2c: sw $v1, 0xbb8($s1)
label_0x6f9b30:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006f9b30: lwc1 $f2, 0x38($s0)
    a2 = s1 + 0xffc;                                            // 0x006f9b34: addiu $a2, $s1, 0xffc
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f9b38: lwc1 $f1, 0x3c($s0)
    a1 = s1;                                                    // 0x006f9b3c: move $a1, $s1
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006f9b40: lwc1 $f0, 0x40($s0)
    a3 = sp + 0x74;                                             // 0x006f9b44: addiu $a3, $sp, 0x74
    *(float*)((s1) + 0xffc) = FPU_F2;  // Store float           // 0x006f9b48: swc1 $f2, 0xffc($s1)
    *(float*)((s1) + 0x1000) = FPU_F1;  // Store float          // 0x006f9b4c: swc1 $f1, 0x1000($s1)
    *(float*)((s1) + 0x1004) = FPU_F0;  // Store float          // 0x006f9b50: swc1 $f0, 0x1004($s1)
    a0 = *(uint8_t*)((s1) + 0x1170);                            // 0x006f9b54: lbu $a0, 0x1170($s1)
    t0 = *(uint8_t*)((s0) + 0xad1);                             // 0x006f9b58: lbu $t0, 0xad1($s0)
    func_00550650();  // 550650                                 // 0x006f9b5c: jal 0x550650
    s2 = s0 + 0xad1;                                            // 0x006f9b60: addiu $s2, $s0, 0xad1
    v0 = *(int32_t*)((sp) + 0x74);                              // 0x006f9b64: lw $v0, 0x74($sp)
    a2 = sp + 0x68;                                             // 0x006f9b68: addiu $a2, $sp, 0x68
    a1 = s1;                                                    // 0x006f9b6c: move $a1, $s1
    *(uint16_t*)((s1) + 0x1014) = v0;                           // 0x006f9b70: sh $v0, 0x1014($s1)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006f9b74: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f9b78: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006f9b7c: lwc1 $f0, 0x40($s0)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x006f9b80: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x006f9b84: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x006f9b88: swc1 $f0, 8($a2)
    t0 = *(uint8_t*)(s2);                                       // 0x006f9b8c: lbu $t0, 0($s2)
    a0 = *(uint8_t*)((s1) + 0x1170);                            // 0x006f9b90: lbu $a0, 0x1170($s1)
    func_00550650();  // 550650                                 // 0x006f9b94: jal 0x550650
    a3 = sp + 0x74;                                             // 0x006f9b98: addiu $a3, $sp, 0x74
    a1 = sp + 0x68;                                             // 0x006f9b9c: addiu $a1, $sp, 0x68
    v0 = 0x4320 << 16;                                          // 0x006f9ba0: lui $v0, 0x4320
    v1 = *(int64_t*)(a1);                                       // 0x006f9ba4: ld $v1, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006f9ba8: lwc1 $f0, 8($a1)
    a0 = sp + 0x58;                                             // 0x006f9bac: addiu $a0, $sp, 0x58
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f9bb0: mtc1 $v0, $f12
    *(uint64_t*)(a0) = v1;                                      // 0x006f9bb4: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006f9bb8: swc1 $f0, 8($a0)
    func_0034a530();  // 34a530                                 // 0x006f9bbc: jal 0x34a530
    a1 = *(uint16_t*)((s1) + 0x1014);                           // 0x006f9bc0: lhu $a1, 0x1014($s1)
    a0 = s1;                                                    // 0x006f9bc4: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x006f9bc8: jal 0x639af0
    a1 = sp + 0x68;                                             // 0x006f9bcc: addiu $a1, $sp, 0x68
    FPU_F20 = FPU_F0;                                           // 0x006f9bd0: mov.s $f20, $f0
    a0 = s1;                                                    // 0x006f9bd4: move $a0, $s1
    func_00639af0();  // 639af0                                 // 0x006f9bd8: jal 0x639af0
    a1 = sp + 0x58;                                             // 0x006f9bdc: addiu $a1, $sp, 0x58
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006f9be0: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x6f9c14;                         // 0x006f9be4: bc1f 0x6f9c14
    a0 = s1;                                                    // 0x006f9be8: move $a0, $s1
    v0 = sp + 0x68;                                             // 0x006f9bec: addiu $v0, $sp, 0x68
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006f9bf0: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006f9bf4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f9bf8: lwc1 $f0, 8($v0)
    *(float*)((s1) + 0xffc) = FPU_F2;  // Store float           // 0x006f9bfc: swc1 $f2, 0xffc($s1)
    *(float*)((s1) + 0x1000) = FPU_F1;  // Store float          // 0x006f9c00: swc1 $f1, 0x1000($s1)
    *(float*)((s1) + 0x1004) = FPU_F0;  // Store float          // 0x006f9c04: swc1 $f0, 0x1004($s1)
    v0 = *(int32_t*)((sp) + 0x74);                              // 0x006f9c08: lw $v0, 0x74($sp)
    goto label_0x6f9c48;                                        // 0x006f9c0c: b 0x6f9c48
    *(uint16_t*)((s1) + 0x1014) = v0;                           // 0x006f9c10: sh $v0, 0x1014($s1)
label_0x6f9c14:
    func_00601000();  // 601000                                 // 0x006f9c14: jal 0x601000
    a1 = 1;                                                     // 0x006f9c18: addiu $a1, $zero, 1
    v0 = 6;                                                     // 0x006f9c1c: addiu $v0, $zero, 6
    a0 = -0x4001;                                               // 0x006f9c20: addiu $a0, $zero, -0x4001
    *(uint8_t*)((s1) + 0xfeb) = v0;                             // 0x006f9c24: sb $v0, 0xfeb($s1)
    v1 = 0xff;                                                  // 0x006f9c28: addiu $v1, $zero, 0xff
    *(uint16_t*)((s1) + 0xfe6) = 0;                             // 0x006f9c2c: sh $zero, 0xfe6($s1)
    v0 = 1;                                                     // 0x006f9c30: addiu $v0, $zero, 1
    a1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9c34: lw $a1, 0xbb8($s1)
    a0 = a1 & a0;                                               // 0x006f9c38: and $a0, $a1, $a0
    *(uint32_t*)((s1) + 0xbb8) = a0;                            // 0x006f9c3c: sw $a0, 0xbb8($s1)
    goto label_0x6f9cbc;                                        // 0x006f9c40: b 0x6f9cbc
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x006f9c44: sb $v1, 0x32($s1)
label_0x6f9c48:
    a1 = *(uint8_t*)((s1) + 0xfd3);                             // 0x006f9c48: lbu $a1, 0xfd3($s1)
    a0 = 1;                                                     // 0x006f9c4c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x6f9c9c;                          // 0x006f9c50: beq $a1, $a0, 0x6f9c9c
    /* nop */                                                   // 0x006f9c54: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9c58: lw $v1, 0xbb8($s1)
    v0 = 0x800 << 16;                                           // 0x006f9c5c: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x006f9c60: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f9c90;                           // 0x006f9c64: bnez $v0, 0x6f9c90
    /* nop */                                                   // 0x006f9c68: nop 
    if (a1 == a0) goto label_0x6f9c88;                          // 0x006f9c6c: beq $a1, $a0, 0x6f9c88
    v0 = 1;                                                     // 0x006f9c70: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 8) = 0;                                  // 0x006f9c74: sb $zero, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006f9c78: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006f9c7c: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006f9c80: sb $zero, 0xb($s1)
    *(uint8_t*)((s1) + 0xfd4) = 0;                              // 0x006f9c84: sb $zero, 0xfd4($s1)
label_0x6f9c88:
    *(uint8_t*)((s1) + 0xfd3) = v0;                             // 0x006f9c88: sb $v0, 0xfd3($s1)
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x006f9c8c: sb $v0, 1($s1)
label_0x6f9c90:
    a0 = s1;                                                    // 0x006f9c90: move $a0, $s1
    func_00601000();  // 601000                                 // 0x006f9c94: jal 0x601000
    a1 = 1;                                                     // 0x006f9c98: addiu $a1, $zero, 1
label_0x6f9c9c:
    a0 = *(int32_t*)((s1) + 0xbb8);                             // 0x006f9c9c: lw $a0, 0xbb8($s1)
    v0 = 0xf7ff << 16;                                          // 0x006f9ca0: lui $v0, 0xf7ff
    v1 = 0xf7ffffff;  // v0 | 0xffff                            // 0x006f9ca4: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x006f9ca8: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x006f9cac: and $v1, $a0, $v1
    goto label_0x6f9cbc;                                        // 0x006f9cb0: b 0x6f9cbc
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x006f9cb4: sw $v1, 0xbb8($s1)
label_0x6f9cb8:
    v0 = 0;                                                     // 0x006f9cb8: move $v0, $zero
label_0x6f9cbc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f9cbc: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006f9cc0: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006f9cc4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006f9cc8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006f9ccc: lq $s0, 0x10($sp)
    return;                                                     // 0x006f9cd0: jr $ra
    sp = sp + 0x80;                                             // 0x006f9cd4: addiu $sp, $sp, 0x80
}