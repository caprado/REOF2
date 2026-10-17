void func_00600a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00600a70: addiu $sp, $sp, -0x40
    a1 = 0xff;                                                  // 0x00600a74: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00600a78: sd $ra, 0x20($sp)
    v1 = 3;                                                     // 0x00600a7c: addiu $v1, $zero, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00600a80: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00600a84: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x00600a88: lw $a2, 0xbb8($a0)
    a2 = a2 | 0x4000;                                           // 0x00600a8c: ori $a2, $a2, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x00600a90: sw $a2, 0xbb8($a0)
    a2 = *(uint16_t*)((a0) + 0x546);                            // 0x00600a94: lhu $a2, 0x546($a0)
    a2 = a2 | 5;                                                // 0x00600a98: ori $a2, $a2, 5
    *(uint16_t*)((a0) + 0x546) = a2;                            // 0x00600a9c: sh $a2, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00600aa0: sb $a1, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xfec);                             // 0x00600aa4: lbu $a1, 0xfec($a0)
    if (a1 == v1) goto label_0x600e5c;                          // 0x00600aa8: beq $a1, $v1, 0x600e5c
    s0 = a0;                                                    // 0x00600aac: move $s0, $a0
    v1 = 2;                                                     // 0x00600ab0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x600db8;                          // 0x00600ab4: beq $a1, $v1, 0x600db8
    v1 = 1;                                                     // 0x00600ab8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x600b60;                          // 0x00600abc: beq $a1, $v1, 0x600b60
    /* nop */                                                   // 0x00600ac0: nop 
    if (a1 == 0) goto label_0x600ad4;                           // 0x00600ac4: beqz $a1, 0x600ad4
    /* nop */                                                   // 0x00600ac8: nop 
    goto label_0x600f44;                                        // 0x00600acc: b 0x600f44
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00600ad0: ld $ra, 0x20($sp)
label_0x600ad4:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00600ad4: lwc1 $f2, 0x38($s0)
    a2 = s0 + 0xffc;                                            // 0x00600ad8: addiu $a2, $s0, 0xffc
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00600adc: lwc1 $f1, 0x3c($s0)
    a1 = s0;                                                    // 0x00600ae0: move $a1, $s0
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00600ae4: lwc1 $f0, 0x40($s0)
    a3 = sp + 0x38;                                             // 0x00600ae8: addiu $a3, $sp, 0x38
    *(float*)((s0) + 0xffc) = FPU_F2;  // Store float           // 0x00600aec: swc1 $f2, 0xffc($s0)
    *(float*)((s0) + 0x1000) = FPU_F1;  // Store float          // 0x00600af0: swc1 $f1, 0x1000($s0)
    *(float*)((s0) + 0x1004) = FPU_F0;  // Store float          // 0x00600af4: swc1 $f0, 0x1004($s0)
    a0 = *(uint8_t*)((s0) + 0x1170);                            // 0x00600af8: lbu $a0, 0x1170($s0)
    func_00550650();  // 550650                                 // 0x00600afc: jal 0x550650
    t0 = 0;                                                     // 0x00600b00: move $t0, $zero
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x00600b04: lw $v0, 0x38($sp)
    *(uint16_t*)((s0) + 0x1014) = v0;                           // 0x00600b08: sh $v0, 0x1014($s0)
    v0 = *(uint8_t*)((s0) + 0xfec);                             // 0x00600b0c: lbu $v0, 0xfec($s0)
    v0 = v0 + 1;                                                // 0x00600b10: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xfec) = v0;                             // 0x00600b14: sb $v0, 0xfec($s0)
    v0 = *(uint8_t*)((s0) + 0x1170);                            // 0x00600b18: lbu $v0, 0x1170($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x00600b1c: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x600b60;                           // 0x00600b20: bnez $v0, 0x600b60
    /* nop */                                                   // 0x00600b24: nop 
    v1 = *(uint8_t*)((s0) + 0x103e);                            // 0x00600b28: lbu $v1, 0x103e($s0)
    v0 = 0x48 << 16;                                            // 0x00600b2c: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00600b30: addiu $v0, $v0, -0x42d0
    a0 = v1 + -1;                                               // 0x00600b34: addiu $a0, $v1, -1
    v1 = a0 << 4;                                               // 0x00600b38: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00600b3c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00600b40: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00600b44: addu $v0, $v0, $v1
    FPU_F2 = *(float*)((v0) + 0x38);  // Load float             // 0x00600b48: lwc1 $f2, 0x38($v0)
    FPU_F1 = *(float*)((v0) + 0x3c);  // Load float             // 0x00600b4c: lwc1 $f1, 0x3c($v0)
    FPU_F0 = *(float*)((v0) + 0x40);  // Load float             // 0x00600b50: lwc1 $f0, 0x40($v0)
    *(float*)((s0) + 0xffc) = FPU_F2;  // Store float           // 0x00600b54: swc1 $f2, 0xffc($s0)
    *(float*)((s0) + 0x1000) = FPU_F1;  // Store float          // 0x00600b58: swc1 $f1, 0x1000($s0)
    *(float*)((s0) + 0x1004) = FPU_F0;  // Store float          // 0x00600b5c: swc1 $f0, 0x1004($s0)
label_0x600b60:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600b60: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x00600b64: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x00600b68: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x600b98;                           // 0x00600b6c: beqz $v0, 0x600b98
    v0 = 0xf7ff << 16;                                          // 0x00600b70: lui $v0, 0xf7ff
    a0 = s0;                                                    // 0x00600b74: move $a0, $s0
    a1 = 1;                                                     // 0x00600b78: addiu $a1, $zero, 1
    func_00601000();  // 601000                                 // 0x00600b7c: jal 0x601000
    *(uint8_t*)((s0) + 0x103e) = 0;                             // 0x00600b80: sb $zero, 0x103e($s0)
    a0 = s0;                                                    // 0x00600b84: move $a0, $s0
    func_00600fe0();  // 600fe0                                 // 0x00600b88: jal 0x600fe0
    a1 = 2;                                                     // 0x00600b8c: addiu $a1, $zero, 2
    goto label_0x600f40;                                        // 0x00600b90: b 0x600f40
    /* nop */                                                   // 0x00600b94: nop 
label_0x600b98:
    v0 = 0xf7ffffff;  // v0 | 0xffff                            // 0x00600b98: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00600b9c: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x00600ba0: sw $v0, 0xbb8($s0)
    v0 = *(uint8_t*)((s0) + 0x1170);                            // 0x00600ba4: lbu $v0, 0x1170($s0)
    at = (v0 < 0x10) ? 1 : 0;                                   // 0x00600ba8: slti $at, $v0, 0x10
    if (at == 0) goto label_0x600cb8;                           // 0x00600bac: beqz $at, 0x600cb8
    a0 = s0;                                                    // 0x00600bb0: move $a0, $s0
    func_00639af0();  // 639af0                                 // 0x00600bb4: jal 0x639af0
    a1 = s0 + 0xffc;                                            // 0x00600bb8: addiu $a1, $s0, 0xffc
    a1 = *(uint8_t*)((s0) + 0x103e);                            // 0x00600bbc: lbu $a1, 0x103e($s0)
    v1 = 0x41a0 << 16;                                          // 0x00600bc0: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00600bc4: mtc1 $v1, $f1
    a0 = 0x48 << 16;                                            // 0x00600bc8: lui $a0, 0x48
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00600bcc: addiu $a0, $a0, -0x42d0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00600bd0: c.le.s $f1, $f0
    a1 = a1 + -1;                                               // 0x00600bd4: addiu $a1, $a1, -1
    v1 = a1 << 4;                                               // 0x00600bd8: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00600bdc: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00600be0: sll $v1, $v1, 8
    if (!FPU_cond) goto label_0x600bfc;                         // 0x00600be4: bc1f 0x600bfc
    v1 = a0 + v1;                                               // 0x00600be8: addu $v1, $a0, $v1
    v1 = *(uint16_t*)((v1) + 0x1e2);                            // 0x00600bec: lhu $v1, 0x1e2($v1)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00600bf0: lhu $a0, 0x1e2($s0)
    if (a0 == v1) goto label_0x600c74;                          // 0x00600bf4: beq $a0, $v1, 0x600c74
    /* nop */                                                   // 0x00600bf8: nop 
label_0x600bfc:
    a1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00600bfc: lbu $a1, 0xfd3($s0)
    a0 = 1;                                                     // 0x00600c00: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x600c50;                          // 0x00600c04: beq $a1, $a0, 0x600c50
    /* nop */                                                   // 0x00600c08: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600c0c: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x00600c10: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x00600c14: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x600c44;                           // 0x00600c18: bnez $v0, 0x600c44
    /* nop */                                                   // 0x00600c1c: nop 
    if (a1 == a0) goto label_0x600c3c;                          // 0x00600c20: beq $a1, $a0, 0x600c3c
    v0 = 1;                                                     // 0x00600c24: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600c28: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00600c2c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600c30: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600c34: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600c38: sb $zero, 0xfd4($s0)
label_0x600c3c:
    *(uint8_t*)((s0) + 0xfd3) = v0;                             // 0x00600c3c: sb $v0, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600c40: sb $v0, 1($s0)
label_0x600c44:
    a0 = s0;                                                    // 0x00600c44: move $a0, $s0
    func_00601000();  // 601000                                 // 0x00600c48: jal 0x601000
    a1 = 1;                                                     // 0x00600c4c: addiu $a1, $zero, 1
label_0x600c50:
    a1 = *(uint16_t*)((s0) + 0x1014);                           // 0x00600c50: lhu $a1, 0x1014($s0)
    v0 = 0x4320 << 16;                                          // 0x00600c54: lui $v0, 0x4320
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00600c58: mtc1 $v0, $f12
    func_0034a530();  // 34a530                                 // 0x00600c5c: jal 0x34a530
    a0 = s0 + 0xffc;                                            // 0x00600c60: addiu $a0, $s0, 0xffc
    v1 = *(uint8_t*)((s0) + 0xfec);                             // 0x00600c64: lbu $v1, 0xfec($s0)
    v1 = v1 + 1;                                                // 0x00600c68: addiu $v1, $v1, 1
    goto label_0x600f40;                                        // 0x00600c6c: b 0x600f40
    *(uint8_t*)((s0) + 0xfec) = v1;                             // 0x00600c70: sb $v1, 0xfec($s0)
label_0x600c74:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600c74: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x00600c78: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x00600c7c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x600f40;                           // 0x00600c80: bnez $v1, 0x600f40
    /* nop */                                                   // 0x00600c84: nop 
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00600c88: lbu $a0, 0xfd3($s0)
    v1 = 1;                                                     // 0x00600c8c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x600cac;                          // 0x00600c90: beq $a0, $v1, 0x600cac
    v1 = 1;                                                     // 0x00600c94: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600c98: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00600c9c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600ca0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600ca4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600ca8: sb $zero, 0xfd4($s0)
label_0x600cac:
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x00600cac: sb $v1, 0xfd3($s0)
    goto label_0x600f40;                                        // 0x00600cb0: b 0x600f40
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00600cb4: sb $v1, 1($s0)
label_0x600cb8:
    v1 = *(uint8_t*)((s0) + 0x103e);                            // 0x00600cb8: lbu $v1, 0x103e($s0)
    v0 = 0x48 << 16;                                            // 0x00600cbc: lui $v0, 0x48
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00600cc0: addiu $v0, $v0, -0x42d0
    a0 = s0;                                                    // 0x00600cc4: move $a0, $s0
    a1 = s0 + 0xffc;                                            // 0x00600cc8: addiu $a1, $s0, 0xffc
    a2 = v1 + -1;                                               // 0x00600ccc: addiu $a2, $v1, -1
    v1 = a2 << 4;                                               // 0x00600cd0: sll $v1, $a2, 4
    v1 = v1 + a2;                                               // 0x00600cd4: addu $v1, $v1, $a2
    v1 = v1 << 8;                                               // 0x00600cd8: sll $v1, $v1, 8
    func_00639af0();  // 639af0                                 // 0x00600cdc: jal 0x639af0
    s1 = v0 + v1;                                               // 0x00600ce0: addu $s1, $v0, $v1
    v1 = 0x41a0 << 16;                                          // 0x00600ce4: lui $v1, 0x41a0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00600ce8: mtc1 $v1, $f1
    /* nop */                                                   // 0x00600cec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00600cf0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x600d0c;                         // 0x00600cf4: bc1f 0x600d0c
    /* nop */                                                   // 0x00600cf8: nop 
    v1 = *(uint16_t*)((s1) + 0x1e2);                            // 0x00600cfc: lhu $v1, 0x1e2($s1)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00600d00: lhu $a0, 0x1e2($s0)
    if (a0 == v1) goto label_0x600d74;                          // 0x00600d04: beq $a0, $v1, 0x600d74
    /* nop */                                                   // 0x00600d08: nop 
label_0x600d0c:
    v1 = *(uint8_t*)((s0) + 0xfec);                             // 0x00600d0c: lbu $v1, 0xfec($s0)
    v1 = v1 + 1;                                                // 0x00600d10: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xfec) = v1;                             // 0x00600d14: sb $v1, 0xfec($s0)
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00600d18: lbu $a0, 0xfd3($s0)
    if (a0 == 0) goto label_0x600f40;                           // 0x00600d1c: beqz $a0, 0x600f40
    /* nop */                                                   // 0x00600d20: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600d24: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x00600d28: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x00600d2c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x600d60;                           // 0x00600d30: bnez $v0, 0x600d60
    /* nop */                                                   // 0x00600d34: nop 
    if (a0 == 0) goto label_0x600d54;                           // 0x00600d38: beqz $a0, 0x600d54
    /* nop */                                                   // 0x00600d3c: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600d40: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00600d44: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600d48: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600d4c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600d50: sb $zero, 0xfd4($s0)
label_0x600d54:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00600d54: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x00600d58: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600d5c: sb $v0, 1($s0)
label_0x600d60:
    a0 = s0;                                                    // 0x00600d60: move $a0, $s0
    func_00601000();  // 601000                                 // 0x00600d64: jal 0x601000
    a1 = 1;                                                     // 0x00600d68: addiu $a1, $zero, 1
    goto label_0x600f40;                                        // 0x00600d6c: b 0x600f40
    /* nop */                                                   // 0x00600d70: nop 
label_0x600d74:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600d74: lw $a0, 0xbb8($s0)
    v1 = 0x800 << 16;                                           // 0x00600d78: lui $v1, 0x800
    v1 = a0 & v1;                                               // 0x00600d7c: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x600f40;                           // 0x00600d80: bnez $v1, 0x600f40
    /* nop */                                                   // 0x00600d84: nop 
    a0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00600d88: lbu $a0, 0xfd3($s0)
    v1 = 1;                                                     // 0x00600d8c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x600dac;                          // 0x00600d90: beq $a0, $v1, 0x600dac
    v1 = 1;                                                     // 0x00600d94: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600d98: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00600d9c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600da0: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600da4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600da8: sb $zero, 0xfd4($s0)
label_0x600dac:
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x00600dac: sb $v1, 0xfd3($s0)
    goto label_0x600f40;                                        // 0x00600db0: b 0x600f40
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x00600db4: sb $v1, 1($s0)
label_0x600db8:
    func_00639af0();  // 639af0                                 // 0x00600db8: jal 0x639af0
    a1 = s0 + 0xffc;                                            // 0x00600dbc: addiu $a1, $s0, 0xffc
    a1 = *(uint8_t*)((s0) + 0x103e);                            // 0x00600dc0: lbu $a1, 0x103e($s0)
    v1 = 0x41f0 << 16;                                          // 0x00600dc4: lui $v1, 0x41f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00600dc8: mtc1 $v1, $f1
    a0 = 0x48 << 16;                                            // 0x00600dcc: lui $a0, 0x48
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00600dd0: addiu $a0, $a0, -0x42d0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00600dd4: c.le.s $f1, $f0
    a1 = a1 + -1;                                               // 0x00600dd8: addiu $a1, $a1, -1
    v1 = a1 << 4;                                               // 0x00600ddc: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00600de0: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00600de4: sll $v1, $v1, 8
    if (!FPU_cond) goto label_0x600e00;                         // 0x00600de8: bc1f 0x600e00
    v1 = a0 + v1;                                               // 0x00600dec: addu $v1, $a0, $v1
    v1 = *(uint16_t*)((v1) + 0x1e2);                            // 0x00600df0: lhu $v1, 0x1e2($v1)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00600df4: lhu $a0, 0x1e2($s0)
    if (a0 == v1) goto label_0x600f40;                          // 0x00600df8: beq $a0, $v1, 0x600f40
    /* nop */                                                   // 0x00600dfc: nop 
label_0x600e00:
    v1 = 3;                                                     // 0x00600e00: addiu $v1, $zero, 3
    v0 = 0x800 << 16;                                           // 0x00600e04: lui $v0, 0x800
    *(uint8_t*)((s0) + 0xfec) = v1;                             // 0x00600e08: sb $v1, 0xfec($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600e0c: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x00600e10: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x600e4c;                           // 0x00600e14: bnez $v0, 0x600e4c
    a0 = s0;                                                    // 0x00600e18: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00600e1c: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x600e3c;                           // 0x00600e20: beqz $v0, 0x600e3c
    /* nop */                                                   // 0x00600e24: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600e28: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00600e2c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00600e30: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600e34: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600e38: sb $zero, 0xfd4($s0)
label_0x600e3c:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00600e3c: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x00600e40: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600e44: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x00600e48: move $a0, $s0
label_0x600e4c:
    func_00601000();  // 601000                                 // 0x00600e4c: jal 0x601000
    a1 = 1;                                                     // 0x00600e50: addiu $a1, $zero, 1
    goto label_0x600f40;                                        // 0x00600e54: b 0x600f40
    /* nop */                                                   // 0x00600e58: nop 
label_0x600e5c:
    func_001afb50();  // 1afb50                                 // 0x00600e5c: jal 0x1afb50
    /* nop */                                                   // 0x00600e60: nop 
    a0 = 1;                                                     // 0x00600e64: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x600e80;                          // 0x00600e68: bne $v0, $a0, 0x600e80
    /* nop */                                                   // 0x00600e6c: nop 
    func_00660c70();  // 660c70                                 // 0x00600e70: jal 0x660c70
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00600e74: lbu $a1, 0xfd1($s0)
    if (v0 == 0) goto label_0x600f40;                           // 0x00600e78: beqz $v0, 0x600f40
    /* nop */                                                   // 0x00600e7c: nop 
label_0x600e80:
    *(uint8_t*)((sp) + 0x3f) = 0;                               // 0x00600e80: sb $zero, 0x3f($sp)
    a1 = sp + 0x3f;                                             // 0x00600e84: addiu $a1, $sp, 0x3f
    a0 = *(uint8_t*)((s0) + 0x1170);                            // 0x00600e88: lbu $a0, 0x1170($s0)
    a2 = sp + 0x3e;                                             // 0x00600e8c: addiu $a2, $sp, 0x3e
    func_00550ac0();  // 550ac0                                 // 0x00600e90: jal 0x550ac0
    a3 = sp + 0x3d;                                             // 0x00600e94: addiu $a3, $sp, 0x3d
    a1 = 1;                                                     // 0x00600e98: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x600f24;                          // 0x00600e9c: bne $v0, $a1, 0x600f24
    at = 0x31 << 16;                                            // 0x00600ea0: lui $at, 0x31
    v0 = *(uint8_t*)((sp) + 0x3f);                              // 0x00600ea4: lbu $v0, 0x3f($sp)
    if (v0 == 0) goto label_0x600ee8;                           // 0x00600ea8: beqz $v0, 0x600ee8
    a0 = s0;                                                    // 0x00600eac: move $a0, $s0
    v0 = 3;                                                     // 0x00600eb0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 0xfec) = v0;                             // 0x00600eb4: sb $v0, 0xfec($s0)
    v0 = *(uint8_t*)((sp) + 0x3d);                              // 0x00600eb8: lbu $v0, 0x3d($sp)
    *(uint8_t*)((s0) + 0x1170) = v0;                            // 0x00600ebc: sb $v0, 0x1170($s0)
    a1 = *(uint8_t*)((sp) + 0x3e);                              // 0x00600ec0: lbu $a1, 0x3e($sp)
    *(uint16_t*)((s0) + 0x1e2) = a1;                            // 0x00600ec4: sh $a1, 0x1e2($s0)
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00600ec8: lbu $a0, 0xfd1($s0)
    func_00600fa0();  // 600fa0                                 // 0x00600ecc: jal 0x600fa0
    a2 = 4;                                                     // 0x00600ed0: addiu $a2, $zero, 4
    a0 = s0;                                                    // 0x00600ed4: move $a0, $s0
    func_00601000();  // 601000                                 // 0x00600ed8: jal 0x601000
    a1 = 2;                                                     // 0x00600edc: addiu $a1, $zero, 2
    goto label_0x600f00;                                        // 0x00600ee0: b 0x600f00
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600ee4: lw $a1, 0xbb8($s0)
label_0x600ee8:
    func_00601000();  // 601000                                 // 0x00600ee8: jal 0x601000
    /* nop */                                                   // 0x00600eec: nop 
    a0 = s0;                                                    // 0x00600ef0: move $a0, $s0
    func_00600fe0();  // 600fe0                                 // 0x00600ef4: jal 0x600fe0
    a1 = 2;                                                     // 0x00600ef8: addiu $a1, $zero, 2
    a1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600efc: lw $a1, 0xbb8($s0)
label_0x600f00:
    a0 = -0x4001;                                               // 0x00600f00: addiu $a0, $zero, -0x4001
    v1 = 0xf7ff << 16;                                          // 0x00600f04: lui $v1, 0xf7ff
    v1 = 0xf7ffffff;  // v1 | 0xffff                            // 0x00600f08: ori $v1, $v1, 0xffff
    a0 = a1 & a0;                                               // 0x00600f0c: and $a0, $a1, $a0
    *(uint32_t*)((s0) + 0xbb8) = a0;                            // 0x00600f10: sw $a0, 0xbb8($s0)
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600f14: lw $a0, 0xbb8($s0)
    v1 = a0 & v1;                                               // 0x00600f18: and $v1, $a0, $v1
    goto label_0x600f40;                                        // 0x00600f1c: b 0x600f40
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x00600f20: sw $v1, 0xbb8($s0)
label_0x600f24:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00600f24: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00600f28: lhu $v1, 0x37bc($at)
    if (a0 == v1) goto label_0x600f3c;                          // 0x00600f2c: beq $a0, $v1, 0x600f3c
    /* nop */                                                   // 0x00600f30: nop 
    goto label_0x600f40;                                        // 0x00600f34: b 0x600f40
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00600f38: sb $zero, 1($s0)
label_0x600f3c:
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x00600f3c: sb $a1, 1($s0)
label_0x600f40:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00600f40: ld $ra, 0x20($sp)
label_0x600f44:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00600f44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00600f48: lq $s0, 0($sp)
    return;                                                     // 0x00600f4c: jr $ra
    sp = sp + 0x40;                                             // 0x00600f50: addiu $sp, $sp, 0x40
}