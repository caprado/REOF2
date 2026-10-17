void func_00690b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00690b30: addiu $sp, $sp, -0x90
    v1 = 0x47 << 16;                                            // 0x00690b34: lui $v1, 0x47
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00690b38: sd $ra, 0x20($sp)
    v1 = 0x00475300;  // v1 + 0x5300                            // 0x00690b3c: addiu $v1, $v1, 0x5300
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00690b40: sq $s1, 0x10($sp)
    a1 = 8;                                                     // 0x00690b44: addiu $a1, $zero, 8
    *(vec128_t*)(sp) = s0;                                      // 0x00690b48: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00690b4c: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 6);                                 // 0x00690b50: lbu $a0, 6($a0)
    s0 = 0x47 << 16;                                            // 0x00690b54: lui $s0, 0x47
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x00690b58: addiu $s0, $s0, 0x47e0
    a2 = s1 + 0x20;                                             // 0x00690b5c: addiu $a2, $s1, 0x20
    a0 = a0 << 6;                                               // 0x00690b60: sll $a0, $a0, 6
    a3 = v1 + a0;                                               // 0x00690b64: addu $a3, $v1, $a0
label_0x690b68:
    a0 = *(int32_t*)(a3);                                       // 0x00690b68: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00690b6c: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00690b70: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00690b74: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00690b78: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00690b7c: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x690b68;                            // 0x00690b80: bgtz $a1, 0x690b68
    a2 = a2 + 8;                                                // 0x00690b84: addiu $a2, $a2, 8
    a3 = *(uint8_t*)((s1) + 9);                                 // 0x00690b88: lbu $a3, 9($s1)
    a1 = 0x73 << 16;                                            // 0x00690b8c: lui $a1, 0x73
    a1 = 0x0072efc0;  // a1 + -0x1040                           // 0x00690b90: addiu $a1, $a1, -0x1040
    a2 = *(int16_t*)((s1) + 0xc);                               // 0x00690b94: lh $a2, 0xc($s1)
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00690b98: lbu $a0, 0xa($s1)
    v1 = 3;                                                     // 0x00690b9c: addiu $v1, $zero, 3
    a3 = a3 << 2;                                               // 0x00690ba0: sll $a3, $a3, 2
    a1 = a1 + a3;                                               // 0x00690ba4: addu $a1, $a1, $a3
    a1 = *(int32_t*)(a1);                                       // 0x00690ba8: lw $a1, 0($a1)
    a3 = *(int32_t*)((a1) + 4);                                 // 0x00690bac: lw $a3, 4($a1)
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x00690bb0: lwc1 $f2, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00690bb4: lwc1 $f1, 8($a1)
    a2 = a2 - a3;                                               // 0x00690bb8: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x00690bbc: mtc1 $a2, $f0
    a1 = *(int32_t*)((a1) + 0xc);                               // 0x00690bc0: lw $a1, 0xc($a1)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x00690bc4: sub.s $f1, $f1, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00690bc8: cvt.s.w $f0, $f0
    a1 = a1 - a3;                                               // 0x00690bcc: subu $a1, $a1, $a3
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x00690bd0: mul.s $f1, $f1, $f0
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x00690bd4: mtc1 $a1, $f0
    /* nop */                                                   // 0x00690bd8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00690bdc: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00690be0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00690be4: nop 
    /* nop */                                                   // 0x00690be8: nop 
    if (a0 == v1) goto label_0x690d90;                          // 0x00690bec: beq $a0, $v1, 0x690d90
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x00690bf0: add.s $f12, $f12, $f2
    v1 = 2;                                                     // 0x00690bf4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x690d3c;                          // 0x00690bf8: beq $a0, $v1, 0x690d3c
    v1 = 1;                                                     // 0x00690bfc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x690cac;                          // 0x00690c00: beq $a0, $v1, 0x690cac
    /* nop */                                                   // 0x00690c04: nop 
    if (a0 == 0) goto label_0x690c18;                           // 0x00690c08: beqz $a0, 0x690c18
    /* nop */                                                   // 0x00690c0c: nop 
    goto label_0x690e20;                                        // 0x00690c10: b 0x690e20
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00690c14: ld $ra, 0x20($sp)
label_0x690c18:
    func_00191ca0();  // 191ca0                                 // 0x00690c18: jal 0x191ca0
    /* nop */                                                   // 0x00690c1c: nop 
    a1 = v0 & 0xffff;                                           // 0x00690c20: andi $a1, $v0, 0xffff
    a0 = 0;                                                     // 0x00690c24: move $a0, $zero
    a2 = 0;                                                     // 0x00690c28: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00690c2c: jal 0x343310
    a3 = sp + 0x30;                                             // 0x00690c30: addiu $a3, $sp, 0x30
    func_0018fba0();  // 18fba0                                 // 0x00690c34: jal 0x18fba0
    a0 = s1 + 0x20;                                             // 0x00690c38: addiu $a0, $s1, 0x20
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x00690c3c: lbu $v0, 6($s1)
    a0 = s1 + 0x20;                                             // 0x00690c40: addiu $a0, $s1, 0x20
    a1 = sp + 0x30;                                             // 0x00690c44: addiu $a1, $sp, 0x30
    v0 = v0 << 6;                                               // 0x00690c48: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x00690c4c: addu $v0, $s0, $v0
    func_00191130();  // 191130                                 // 0x00690c50: jal 0x191130
    a2 = v0 + 0xb20;                                            // 0x00690c54: addiu $a2, $v0, 0xb20
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690c58: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00690c5c: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690c60: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x00690c64: lwc1 $f0, 0xb50($v1)
    *(float*)((s1) + 0x50) = FPU_F0;  // Store float            // 0x00690c68: swc1 $f0, 0x50($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690c6c: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00690c70: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690c74: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x00690c78: lwc1 $f0, 0xb54($v1)
    *(float*)((s1) + 0x54) = FPU_F0;  // Store float            // 0x00690c7c: swc1 $f0, 0x54($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690c80: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00690c84: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690c88: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x00690c8c: lwc1 $f0, 0xb58($v1)
    *(float*)((s1) + 0x58) = FPU_F0;  // Store float            // 0x00690c90: swc1 $f0, 0x58($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690c94: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00690c98: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690c9c: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x00690ca0: lwc1 $f0, 0xb5c($v1)
    goto label_0x690e1c;                                        // 0x00690ca4: b 0x690e1c
    *(float*)((s1) + 0x5c) = FPU_F0;  // Store float            // 0x00690ca8: swc1 $f0, 0x5c($s1)
label_0x690cac:
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x00690cac: lbu $v0, 6($s1)
    a1 = s1 + 0x20;                                             // 0x00690cb0: addiu $a1, $s1, 0x20
    a0 = 8;                                                     // 0x00690cb4: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00690cb8: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x00690cbc: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x00690cc0: addiu $a2, $v0, 0xb20
label_0x690cc4:
    v1 = *(int32_t*)(a2);                                       // 0x00690cc4: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00690cc8: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00690ccc: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00690cd0: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00690cd4: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00690cd8: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x690cc4;                            // 0x00690cdc: bgtz $a0, 0x690cc4
    a1 = a1 + 8;                                                // 0x00690ce0: addiu $a1, $a1, 8
    *(float*)((sp) + 0x80) = FPU_F12;  // Store float           // 0x00690ce4: swc1 $f12, 0x80($sp)
    a0 = sp + 0x70;                                             // 0x00690ce8: addiu $a0, $sp, 0x70
    a1 = sp + 0x80;                                             // 0x00690cec: addiu $a1, $sp, 0x80
    a2 = s1 + 0x20;                                             // 0x00690cf0: addiu $a2, $s1, 0x20
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x00690cf4: sw $zero, 0x88($sp)
    func_00191780();  // 191780                                 // 0x00690cf8: jal 0x191780
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x00690cfc: sw $zero, 0x84($sp)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690d00: lbu $v1, 6($s1)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00690d04: lwc1 $f0, 0x70($sp)
    v1 = v1 << 6;                                               // 0x00690d08: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690d0c: addu $v1, $v1, $s0
    FPU_F1 = *(float*)((v1) + 0xb50);  // Load float            // 0x00690d10: lwc1 $f1, 0xb50($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690d14: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x50) = FPU_F0;  // Store float            // 0x00690d18: swc1 $f0, 0x50($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690d1c: lbu $v1, 6($s1)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x00690d20: lwc1 $f0, 0x78($sp)
    v1 = v1 << 6;                                               // 0x00690d24: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690d28: addu $v1, $v1, $s0
    FPU_F1 = *(float*)((v1) + 0xb58);  // Load float            // 0x00690d2c: lwc1 $f1, 0xb58($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690d30: add.s $f0, $f1, $f0
    goto label_0x690e1c;                                        // 0x00690d34: b 0x690e1c
    *(float*)((s1) + 0x58) = FPU_F0;  // Store float            // 0x00690d38: swc1 $f0, 0x58($s1)
label_0x690d3c:
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690d3c: lbu $v1, 6($s1)
    a2 = s1 + 0x20;                                             // 0x00690d40: addiu $a2, $s1, 0x20
    a1 = 8;                                                     // 0x00690d44: addiu $a1, $zero, 8
    v1 = v1 << 6;                                               // 0x00690d48: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690d4c: addu $v1, $v1, $s0
    a3 = v1 + 0xb20;                                            // 0x00690d50: addiu $a3, $v1, 0xb20
label_0x690d54:
    a0 = *(int32_t*)(a3);                                       // 0x00690d54: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x00690d58: addiu $a1, $a1, -1
    v1 = *(int32_t*)((a3) + 4);                                 // 0x00690d5c: lw $v1, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x00690d60: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x00690d64: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00690d68: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x690d54;                            // 0x00690d6c: bgtz $a1, 0x690d54
    a2 = a2 + 8;                                                // 0x00690d70: addiu $a2, $a2, 8
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690d74: lbu $v1, 6($s1)
    v1 = v1 << 6;                                               // 0x00690d78: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690d7c: addu $v1, $v1, $s0
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x00690d80: lwc1 $f0, 0xb54($v1)
    FPU_F0 = FPU_F0 + FPU_F12;                                  // 0x00690d84: add.s $f0, $f0, $f12
    goto label_0x690e1c;                                        // 0x00690d88: b 0x690e1c
    *(float*)((s1) + 0x54) = FPU_F0;  // Store float            // 0x00690d8c: swc1 $f0, 0x54($s1)
label_0x690d90:
    v0 = *(uint8_t*)((s1) + 6);                                 // 0x00690d90: lbu $v0, 6($s1)
    a1 = s1 + 0x20;                                             // 0x00690d94: addiu $a1, $s1, 0x20
    a0 = 8;                                                     // 0x00690d98: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00690d9c: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x00690da0: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x00690da4: addiu $a2, $v0, 0xb20
label_0x690da8:
    v1 = *(int32_t*)(a2);                                       // 0x00690da8: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00690dac: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00690db0: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00690db4: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00690db8: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00690dbc: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x690da8;                            // 0x00690dc0: bgtz $a0, 0x690da8
    a1 = a1 + 8;                                                // 0x00690dc4: addiu $a1, $a1, 8
    *(float*)((sp) + 0x88) = FPU_F12;  // Store float           // 0x00690dc8: swc1 $f12, 0x88($sp)
    a0 = sp + 0x70;                                             // 0x00690dcc: addiu $a0, $sp, 0x70
    a1 = sp + 0x80;                                             // 0x00690dd0: addiu $a1, $sp, 0x80
    a2 = s1 + 0x20;                                             // 0x00690dd4: addiu $a2, $s1, 0x20
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x00690dd8: sw $zero, 0x84($sp)
    func_00191780();  // 191780                                 // 0x00690ddc: jal 0x191780
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x00690de0: sw $zero, 0x80($sp)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690de4: lbu $v1, 6($s1)
    FPU_F0 = *(float*)((sp) + 0x70);  // Load float             // 0x00690de8: lwc1 $f0, 0x70($sp)
    v1 = v1 << 6;                                               // 0x00690dec: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690df0: addu $v1, $v1, $s0
    FPU_F1 = *(float*)((v1) + 0xb50);  // Load float            // 0x00690df4: lwc1 $f1, 0xb50($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690df8: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x50) = FPU_F0;  // Store float            // 0x00690dfc: swc1 $f0, 0x50($s1)
    v1 = *(uint8_t*)((s1) + 6);                                 // 0x00690e00: lbu $v1, 6($s1)
    FPU_F0 = *(float*)((sp) + 0x78);  // Load float             // 0x00690e04: lwc1 $f0, 0x78($sp)
    v1 = v1 << 6;                                               // 0x00690e08: sll $v1, $v1, 6
    v1 = v1 + s0;                                               // 0x00690e0c: addu $v1, $v1, $s0
    FPU_F1 = *(float*)((v1) + 0xb58);  // Load float            // 0x00690e10: lwc1 $f1, 0xb58($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00690e14: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x58) = FPU_F0;  // Store float            // 0x00690e18: swc1 $f0, 0x58($s1)
label_0x690e1c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00690e1c: ld $ra, 0x20($sp)
label_0x690e20:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00690e20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00690e24: lq $s0, 0($sp)
    return;                                                     // 0x00690e28: jr $ra
    sp = sp + 0x90;                                             // 0x00690e2c: addiu $sp, $sp, 0x90
}