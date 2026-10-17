void func_005e68c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005e68c0: addiu $sp, $sp, -0x50
    a1 = 0xe;                                                   // 0x005e68c4: addiu $a1, $zero, 0xe
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e68c8: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e68cc: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e68d0: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x005e68d4: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e68d8: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e68dc: sb $v1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e68e0: lw $a1, 0xcb0($a0)
    v1 = 4;                                                     // 0x005e68e4: addiu $v1, $zero, 4
    a1 = a1 | 0x200;                                            // 0x005e68e8: ori $a1, $a1, 0x200
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005e68ec: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x005e68f0: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x005e68f4: sb $a2, 1($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e68f8: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e6b80;                          // 0x005e68fc: beq $a1, $v1, 0x5e6b80
    s0 = a0;                                                    // 0x005e6900: move $s0, $a0
    v1 = 2;                                                     // 0x005e6904: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5e6b50;                          // 0x005e6908: beq $a1, $v1, 0x5e6b50
    v1 = 3;                                                     // 0x005e690c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5e6a80;                          // 0x005e6910: beq $a1, $v1, 0x5e6a80
    /* nop */                                                   // 0x005e6914: nop 
    if (a1 == a2) goto label_0x5e6a7c;                          // 0x005e6918: beq $a1, $a2, 0x5e6a7c
    /* nop */                                                   // 0x005e691c: nop 
    if (a1 == 0) goto label_0x5e6930;                           // 0x005e6920: beqz $a1, 0x5e6930
    v1 = a1 + 1;                                                // 0x005e6924: addiu $v1, $a1, 1
    goto label_0x5e6c3c;                                        // 0x005e6928: b 0x5e6c3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e692c: ld $ra, 0x10($sp)
label_0x5e6930:
    v0 = 0x72 << 16;                                            // 0x005e6930: lui $v0, 0x72
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e6934: sb $v1, 0xa($s0)
    v0 = 0x0071cd80;  // v0 + -0x3280                           // 0x005e6938: addiu $v0, $v0, -0x3280
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005e693c: lhu $a0, 0x1e2($s0)
    v1 = 0x72 << 16;                                            // 0x005e6940: lui $v1, 0x72
    v1 = 0x0071cd81;  // v1 + -0x327f                           // 0x005e6944: addiu $v1, $v1, -0x327f
    a0 = a0 << 1;                                               // 0x005e6948: sll $a0, $a0, 1
    v0 = v0 + a0;                                               // 0x005e694c: addu $v0, $v0, $a0
    v0 = *(uint8_t*)(v0);                                       // 0x005e6950: lbu $v0, 0($v0)
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x005e6954: sh $v0, 0xc($s0)
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005e6958: lhu $a0, 0x1e2($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e695c: lh $v0, 0xc($s0)
    a0 = a0 << 1;                                               // 0x005e6960: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005e6964: addu $v1, $v1, $a0
    if (v0 == a2) goto label_0x5e6a1c;                          // 0x005e6968: beq $v0, $a2, 0x5e6a1c
    a0 = *(uint8_t*)(v1);                                       // 0x005e696c: lbu $a0, 0($v1)
    if (v0 == 0) goto label_0x5e6980;                           // 0x005e6970: beqz $v0, 0x5e6980
    /* nop */                                                   // 0x005e6974: nop 
    goto label_0x5e6a60;                                        // 0x005e6978: b 0x5e6a60
    a0 = s0;                                                    // 0x005e697c: move $a0, $s0
label_0x5e6980:
    *(uint8_t*)((s0) + 0xad0) = a0;                             // 0x005e6980: sb $a0, 0xad0($s0)
    a1 = s0;                                                    // 0x005e6984: move $a1, $s0
    a2 = s0 + 0xabc;                                            // 0x005e6988: addiu $a2, $s0, 0xabc
    a3 = s0 + 0xac8;                                            // 0x005e698c: addiu $a3, $s0, 0xac8
    func_00550650();  // 550650                                 // 0x005e6990: jal 0x550650
    t0 = 0;                                                     // 0x005e6994: move $t0, $zero
    if (v0 != 0) goto label_0x5e69b8;                           // 0x005e6998: bnez $v0, 0x5e69b8
    a1 = 0x72 << 16;                                            // 0x005e699c: lui $a1, 0x72
    a0 = s0;                                                    // 0x005e69a0: move $a0, $s0
    a1 = 4;                                                     // 0x005e69a4: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e69a8: jal 0x5e90d0
    a2 = 5;                                                     // 0x005e69ac: addiu $a2, $zero, 5
    goto label_0x5e6c38;                                        // 0x005e69b0: b 0x5e6c38
    /* nop */                                                   // 0x005e69b4: nop 
label_0x5e69b8:
    v0 = 0x4780 << 16;                                          // 0x005e69b8: lui $v0, 0x4780
    a1 = 0x0071cd40;  // a1 + -0x32c0                           // 0x005e69bc: addiu $a1, $a1, -0x32c0
    a0 = sp + 0x20;                                             // 0x005e69c0: addiu $a0, $sp, 0x20
    v1 = g_0071cd40;  // Global at 0x0071cd40                   // 0x005e69c4: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005e69c8: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e69cc: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x005e69d0: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005e69d4: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0xac8);                            // 0x005e69d8: lhu $v0, 0xac8($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x005e69dc: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e69e0: mtc1 $v0, $f2
    /* nop */                                                   // 0x005e69e4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005e69e8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005e69ec: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005e69f0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005e69f4: nop 
    /* nop */                                                   // 0x005e69f8: nop 
    func_00191970();  // 191970                                 // 0x005e69fc: jal 0x191970
    /* nop */                                                   // 0x005e6a00: nop 
    a0 = s0 + 0xabc;                                            // 0x005e6a04: addiu $a0, $s0, 0xabc
    a2 = sp + 0x20;                                             // 0x005e6a08: addiu $a2, $sp, 0x20
    func_003434f0();  // 3434f0                                 // 0x005e6a0c: jal 0x3434f0
    a1 = a0;                                                    // 0x005e6a10: move $a1, $a0
    goto label_0x5e6a5c;                                        // 0x005e6a14: b 0x5e6a5c
    /* nop */                                                   // 0x005e6a18: nop 
label_0x5e6a1c:
    v0 = a0 & 0xff;                                             // 0x005e6a1c: andi $v0, $a0, 0xff
    v1 = 0x72 << 16;                                            // 0x005e6a20: lui $v1, 0x72
    a0 = v0 << 4;                                               // 0x005e6a24: sll $a0, $v0, 4
    v1 = 0x0071cdd0;  // v1 + -0x3230                           // 0x005e6a28: addiu $v1, $v1, -0x3230
    v1 = v1 + a0;                                               // 0x005e6a2c: addu $v1, $v1, $a0
    v0 = 0x72 << 16;                                            // 0x005e6a30: lui $v0, 0x72
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005e6a34: lwc1 $f2, 0($v1)
    v0 = 0x0071cddc;  // v0 + -0x3224                           // 0x005e6a38: addiu $v0, $v0, -0x3224
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005e6a3c: lwc1 $f1, 4($v1)
    v0 = v0 + a0;                                               // 0x005e6a40: addu $v0, $v0, $a0
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005e6a44: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x005e6a48: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x005e6a4c: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x005e6a50: swc1 $f0, 0xac4($s0)
    v0 = *(int16_t*)(v0);                                       // 0x005e6a54: lh $v0, 0($v0)
    *(uint32_t*)((s0) + 0xac8) = v0;                            // 0x005e6a58: sw $v0, 0xac8($s0)
label_0x5e6a5c:
    a0 = s0;                                                    // 0x005e6a5c: move $a0, $s0
label_0x5e6a60:
    a1 = 2;                                                     // 0x005e6a60: addiu $a1, $zero, 2
    func_005e94f0();  // 5e94f0                                 // 0x005e6a64: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e6a68: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x005e6a6c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e6a70: move $a0, $s0
    goto label_0x5e6c38;                                        // 0x005e6a74: b 0x5e6c38
    /* nop */                                                   // 0x005e6a78: nop 
label_0x5e6a7c:
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x005e6a7c: sb $a2, 0xc9e($s0)
label_0x5e6a80:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005e6a80: lbu $v1, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x005e6a84: lui $v0, 0x41a0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005e6a88: mtc1 $v0, $f2
    a0 = sp + 0x40;                                             // 0x005e6a8c: addiu $a0, $sp, 0x40
    a1 = sp + 0x30;                                             // 0x005e6a90: addiu $a1, $sp, 0x30
    a3 = 0;                                                     // 0x005e6a94: move $a3, $zero
    v0 = 0x20 << 16;                                            // 0x005e6a98: lui $v0, 0x20
    t0 = sp + 0x4c;                                             // 0x005e6a9c: addiu $t0, $sp, 0x4c
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x005e6aa0: ori $a2, $v0, 0xffff
    v0 = v1 + 1;                                                // 0x005e6aa4: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6aa8: sb $v0, 0xa($s0)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x005e6aac: lwc1 $f3, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x005e6ab0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x005e6ab4: lwc1 $f0, 0x40($s0)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005e6ab8: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x005e6abc: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x005e6ac0: swc1 $f0, 8($a0)
    FPU_F3 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e6ac4: lwc1 $f3, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e6ac8: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e6acc: lwc1 $f0, 0xac4($s0)
    *(float*)(a1) = FPU_F3;  // Store float                     // 0x005e6ad0: swc1 $f3, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x005e6ad4: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x005e6ad8: swc1 $f0, 8($a1)
    FPU_F1 = *(float*)((sp) + 0x44);  // Load float             // 0x005e6adc: lwc1 $f1, 0x44($sp)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x005e6ae0: lwc1 $f0, 0x34($sp)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005e6ae4: add.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F2;                                   // 0x005e6ae8: add.s $f0, $f0, $f2
    *(float*)((sp) + 0x44) = FPU_F1;  // Store float            // 0x005e6aec: swc1 $f1, 0x44($sp)
    func_00549a00();  // 549a00                                 // 0x005e6af0: jal 0x549a00
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x005e6af4: swc1 $f0, 0x34($sp)
    v1 = 1;                                                     // 0x005e6af8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5e6b1c;                          // 0x005e6afc: bne $v0, $v1, 0x5e6b1c
    a0 = s0 + 0xc60;                                            // 0x005e6b00: addiu $a0, $s0, 0xc60
    a1 = s0 + 0xabc;                                            // 0x005e6b04: addiu $a1, $s0, 0xabc
    func_00610b10();  // 610b10                                 // 0x005e6b08: jal 0x610b10
    a2 = s0 + 0x38;                                             // 0x005e6b0c: addiu $a2, $s0, 0x38
    *(uint8_t*)((s0) + 0xcb7) = v0;                             // 0x005e6b10: sb $v0, 0xcb7($s0)
    goto label_0x5e6b38;                                        // 0x005e6b14: b 0x5e6b38
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x005e6b18: sh $zero, 0x10($s0)
label_0x5e6b1c:
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e6b1c: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e6b20: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e6b24: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x005e6b28: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x005e6b2c: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x005e6b30: swc1 $f0, 0xc68($s0)
    *(uint16_t*)((s0) + 0x10) = v1;                             // 0x005e6b34: sh $v1, 0x10($s0)
label_0x5e6b38:
    v0 = 0x3f80 << 16;                                          // 0x005e6b38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6b3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6b40: jal 0x55eb00
    a0 = s0;                                                    // 0x005e6b44: move $a0, $s0
    goto label_0x5e6c38;                                        // 0x005e6b48: b 0x5e6c38
    /* nop */                                                   // 0x005e6b4c: nop 
label_0x5e6b50:
    v0 = 0x3f80 << 16;                                          // 0x005e6b50: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6b54: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6b58: jal 0x55eb00
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x005e6b5c: sb $a2, 0xc9e($s0)
    a0 = s0;                                                    // 0x005e6b60: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x005e6b64: addiu $a1, $s0, 0xc60
    func_00614d70();  // 614d70                                 // 0x005e6b68: jal 0x614d70
    a2 = 0xa00;                                                 // 0x005e6b6c: addiu $a2, $zero, 0xa00
    if (v0 == 0) goto label_0x5e6c38;                           // 0x005e6b70: beqz $v0, 0x5e6c38
    v1 = 4;                                                     // 0x005e6b74: addiu $v1, $zero, 4
    goto label_0x5e6c38;                                        // 0x005e6b78: b 0x5e6c38
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e6b7c: sb $v1, 0xa($s0)
label_0x5e6b80:
    v0 = 0x3f80 << 16;                                          // 0x005e6b80: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6b84: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6b88: jal 0x55eb00
    /* nop */                                                   // 0x005e6b8c: nop 
    a0 = s0;                                                    // 0x005e6b90: move $a0, $s0
    a1 = s0 + 0xc60;                                            // 0x005e6b94: addiu $a1, $s0, 0xc60
    func_00614d70();  // 614d70                                 // 0x005e6b98: jal 0x614d70
    a2 = 0x600;                                                 // 0x005e6b9c: addiu $a2, $zero, 0x600
    v0 = 0x42a0 << 16;                                          // 0x005e6ba0: lui $v0, 0x42a0
    a0 = s0 + 0xc60;                                            // 0x005e6ba4: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6ba8: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x005e6bac: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x005e6bb0: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x5e6c38;                           // 0x005e6bb4: beqz $v0, 0x5e6c38
    /* nop */                                                   // 0x005e6bb8: nop 
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005e6bbc: lh $v1, 0x10($s0)
    if (v1 == 0) goto label_0x5e6c34;                           // 0x005e6bc0: beqz $v1, 0x5e6c34
    v1 = 3;                                                     // 0x005e6bc4: addiu $v1, $zero, 3
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005e6bc8: lh $v1, 0xc($s0)
    a2 = 1;                                                     // 0x005e6bcc: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x5e6c20;                          // 0x005e6bd0: beq $v1, $a2, 0x5e6c20
    a0 = s0;                                                    // 0x005e6bd4: move $a0, $s0
    if (v1 == 0) goto label_0x5e6be8;                           // 0x005e6bd8: beqz $v1, 0x5e6be8
    /* nop */                                                   // 0x005e6bdc: nop 
    goto label_0x5e6c38;                                        // 0x005e6be0: b 0x5e6c38
    /* nop */                                                   // 0x005e6be4: nop 
label_0x5e6be8:
    v0 = *(uint8_t*)((s0) + 0xad0);                             // 0x005e6be8: lbu $v0, 0xad0($s0)
    v0 = (v0 < 0x10) ? 1 : 0;                                   // 0x005e6bec: slti $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5e6c10;                           // 0x005e6bf0: bnez $v0, 0x5e6c10
    a0 = s0;                                                    // 0x005e6bf4: move $a0, $s0
    a0 = s0;                                                    // 0x005e6bf8: move $a0, $s0
    a1 = 4;                                                     // 0x005e6bfc: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e6c00: jal 0x5e90d0
    a2 = 2;                                                     // 0x005e6c04: addiu $a2, $zero, 2
    goto label_0x5e6c38;                                        // 0x005e6c08: b 0x5e6c38
    /* nop */                                                   // 0x005e6c0c: nop 
label_0x5e6c10:
    func_005e90d0();  // 5e90d0                                 // 0x005e6c10: jal 0x5e90d0
    a1 = 4;                                                     // 0x005e6c14: addiu $a1, $zero, 4
    goto label_0x5e6c38;                                        // 0x005e6c18: b 0x5e6c38
    /* nop */                                                   // 0x005e6c1c: nop 
label_0x5e6c20:
    a1 = 4;                                                     // 0x005e6c20: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e6c24: jal 0x5e90d0
    a2 = 3;                                                     // 0x005e6c28: addiu $a2, $zero, 3
    goto label_0x5e6c38;                                        // 0x005e6c2c: b 0x5e6c38
    /* nop */                                                   // 0x005e6c30: nop 
label_0x5e6c34:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005e6c34: sb $v1, 0xa($s0)
label_0x5e6c38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6c38: ld $ra, 0x10($sp)
label_0x5e6c3c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e6c3c: lq $s0, 0($sp)
    return;                                                     // 0x005e6c40: jr $ra
    sp = sp + 0x50;                                             // 0x005e6c44: addiu $sp, $sp, 0x50
}