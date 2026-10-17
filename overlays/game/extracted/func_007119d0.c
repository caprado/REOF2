void func_007119d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x200;                                           // 0x007119d0: addiu $sp, $sp, -0x200
    a2 = 0x75 << 16;                                            // 0x007119d4: lui $a2, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007119d8: sd $ra, 0x30($sp)
    a2 = 0x00750bf0;  // a2 + 0xbf0                             // 0x007119dc: addiu $a2, $a2, 0xbf0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007119e0: sq $s2, 0x20($sp)
    a1 = sp + 0x190;                                            // 0x007119e4: addiu $a1, $sp, 0x190
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007119e8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007119ec: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007119f0: sq $s0, 0($sp)
    a0 = 3;                                                     // 0x007119f4: addiu $a0, $zero, 3
label_0x7119f8:
    v1 = *(vec128_t*)(a2);                                      // 0x007119f8: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x007119fc: addiu $a0, $a0, -1
    v0 = *(vec128_t*)((a2) + 0x10);                             // 0x00711a00: lq $v0, 0x10($a2)
    *(vec128_t*)(a1) = v1;                                      // 0x00711a04: sq $v1, 0($a1)
    a2 = a2 + 0x20;                                             // 0x00711a08: addiu $a2, $a2, 0x20
    *(vec128_t*)((a1) + 0x10) = v0;                             // 0x00711a0c: sq $v0, 0x10($a1)
    if (a0 > 0) goto label_0x7119f8;                            // 0x00711a10: bgtz $a0, 0x7119f8
    a1 = a1 + 0x20;                                             // 0x00711a14: addiu $a1, $a1, 0x20
    a2 = 0x75 << 16;                                            // 0x00711a18: lui $a2, 0x75
    a1 = sp + 0x130;                                            // 0x00711a1c: addiu $a1, $sp, 0x130
    a2 = 0x00750c50;  // a2 + 0xc50                             // 0x00711a20: addiu $a2, $a2, 0xc50
    a0 = 3;                                                     // 0x00711a24: addiu $a0, $zero, 3
label_0x711a28:
    v1 = *(vec128_t*)(a2);                                      // 0x00711a28: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00711a2c: addiu $a0, $a0, -1
    v0 = *(vec128_t*)((a2) + 0x10);                             // 0x00711a30: lq $v0, 0x10($a2)
    *(vec128_t*)(a1) = v1;                                      // 0x00711a34: sq $v1, 0($a1)
    a2 = a2 + 0x20;                                             // 0x00711a38: addiu $a2, $a2, 0x20
    *(vec128_t*)((a1) + 0x10) = v0;                             // 0x00711a3c: sq $v0, 0x10($a1)
    if (a0 > 0) goto label_0x711a28;                            // 0x00711a40: bgtz $a0, 0x711a28
    a1 = a1 + 0x20;                                             // 0x00711a44: addiu $a1, $a1, 0x20
    a2 = 0x75 << 16;                                            // 0x00711a48: lui $a2, 0x75
    a1 = sp + 0xd0;                                             // 0x00711a4c: addiu $a1, $sp, 0xd0
    a2 = 0x00750cb0;  // a2 + 0xcb0                             // 0x00711a50: addiu $a2, $a2, 0xcb0
    a0 = 3;                                                     // 0x00711a54: addiu $a0, $zero, 3
label_0x711a58:
    v1 = *(vec128_t*)(a2);                                      // 0x00711a58: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00711a5c: addiu $a0, $a0, -1
    v0 = *(vec128_t*)((a2) + 0x10);                             // 0x00711a60: lq $v0, 0x10($a2)
    *(vec128_t*)(a1) = v1;                                      // 0x00711a64: sq $v1, 0($a1)
    a2 = a2 + 0x20;                                             // 0x00711a68: addiu $a2, $a2, 0x20
    *(vec128_t*)((a1) + 0x10) = v0;                             // 0x00711a6c: sq $v0, 0x10($a1)
    if (a0 > 0) goto label_0x711a58;                            // 0x00711a70: bgtz $a0, 0x711a58
    a1 = a1 + 0x20;                                             // 0x00711a74: addiu $a1, $a1, 0x20
    a2 = 0x75 << 16;                                            // 0x00711a78: lui $a2, 0x75
    a1 = sp + 0x70;                                             // 0x00711a7c: addiu $a1, $sp, 0x70
    a2 = 0x00750d10;  // a2 + 0xd10                             // 0x00711a80: addiu $a2, $a2, 0xd10
    a0 = 3;                                                     // 0x00711a84: addiu $a0, $zero, 3
label_0x711a88:
    v1 = *(vec128_t*)(a2);                                      // 0x00711a88: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00711a8c: addiu $a0, $a0, -1
    v0 = *(vec128_t*)((a2) + 0x10);                             // 0x00711a90: lq $v0, 0x10($a2)
    *(vec128_t*)(a1) = v1;                                      // 0x00711a94: sq $v1, 0($a1)
    a2 = a2 + 0x20;                                             // 0x00711a98: addiu $a2, $a2, 0x20
    *(vec128_t*)((a1) + 0x10) = v0;                             // 0x00711a9c: sq $v0, 0x10($a1)
    if (a0 > 0) goto label_0x711a88;                            // 0x00711aa0: bgtz $a0, 0x711a88
    a1 = a1 + 0x20;                                             // 0x00711aa4: addiu $a1, $a1, 0x20
    v1 = sp + 0x60;                                             // 0x00711aa8: addiu $v1, $sp, 0x60
    if (v1 == 0) goto label_0x711ad0;                           // 0x00711aac: beqz $v1, 0x711ad0
    v0 = 0x10;                                                  // 0x00711ab0: addiu $v0, $zero, 0x10
label_0x711ab4:
    *(uint8_t*)(v1) = 0;                                        // 0x00711ab4: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x00711ab8: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x00711abc: addiu $v1, $v1, 1
    /* nop */                                                   // 0x00711ac0: nop 
    /* nop */                                                   // 0x00711ac4: nop 
    if (v0 != 0) goto label_0x711ab4;                           // 0x00711ac8: bnez $v0, 0x711ab4
    /* nop */                                                   // 0x00711acc: nop 
label_0x711ad0:
    v0 = sp + 0x190;                                            // 0x00711ad0: addiu $v0, $sp, 0x190
    v1 = sp + 0x130;                                            // 0x00711ad4: addiu $v1, $sp, 0x130
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x00711ad8: sw $v0, 0x60($sp)
    a1 = sp + 0x40;                                             // 0x00711adc: addiu $a1, $sp, 0x40
    v0 = sp + 0xd0;                                             // 0x00711ae0: addiu $v0, $sp, 0xd0
    *(uint32_t*)((sp) + 0x64) = v1;                             // 0x00711ae4: sw $v1, 0x64($sp)
    *(uint32_t*)((sp) + 0x68) = v0;                             // 0x00711ae8: sw $v0, 0x68($sp)
    v1 = sp + 0x70;                                             // 0x00711aec: addiu $v1, $sp, 0x70
    v0 = 0x75 << 16;                                            // 0x00711af0: lui $v0, 0x75
    *(uint32_t*)((sp) + 0x6c) = v1;                             // 0x00711af4: sw $v1, 0x6c($sp)
    v0 = 0x00750d70;  // v0 + 0xd70                             // 0x00711af8: addiu $v0, $v0, 0xd70
    at = 0x31 << 16;                                            // 0x00711afc: lui $at, 0x31
    a0 = g_00750d70;  // Global at 0x00750d70                   // 0x00711b00: lq $a0, 0($v0)
    FPU_F0 = *(float*)((v0) + 0x18);  // Load float             // 0x00711b04: lwc1 $f0, 0x18($v0)
    v1 = g_00750d80;  // Global at 0x00750d80                   // 0x00711b08: ld $v1, 0x10($v0)
    v0 = *(int16_t*)((v0) + 0x1c);                              // 0x00711b0c: lh $v0, 0x1c($v0)
    *(vec128_t*)(a1) = a0;                                      // 0x00711b10: sq $a0, 0($a1)
    *(uint64_t*)((a1) + 0x10) = v1;                             // 0x00711b14: sd $v1, 0x10($a1)
    *(float*)((a1) + 0x18) = FPU_F0;  // Store float            // 0x00711b18: swc1 $f0, 0x18($a1)
    *(uint16_t*)((a1) + 0x1c) = v0;                             // 0x00711b1c: sh $v0, 0x1c($a1)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00711b20: lhu $v1, 0x37bc($at)
label_0x711b24:
    v0 = *(uint8_t*)(a1);                                       // 0x00711b24: lbu $v0, 0($a1)
    if (v0 == v1) goto label_0x711b3c;                          // 0x00711b28: beq $v0, $v1, 0x711b3c
    /* nop */                                                   // 0x00711b2c: nop 
    a1 = a1 + 3;                                                // 0x00711b30: addiu $a1, $a1, 3
    if (a1 != 0) goto label_0x711b24;                           // 0x00711b34: bnez $a1, 0x711b24
    /* nop */                                                   // 0x00711b38: nop 
label_0x711b3c:
    v0 = *(uint8_t*)(a1);                                       // 0x00711b3c: lbu $v0, 0($a1)
    if (v0 == 0) goto label_0x711c08;                           // 0x00711b40: beqz $v0, 0x711c08
    a0 = s2;                                                    // 0x00711b44: move $a0, $s2
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00711b48: lbu $v0, 1($a1)
    at = 0x49 << 16;                                            // 0x00711b4c: lui $at, 0x49
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x00711b50: lbu $a0, 0x135a($at)
    s1 = *(uint8_t*)((a1) + 2);                                 // 0x00711b54: lbu $s1, 2($a1)
    v1 = v0 << 3;                                               // 0x00711b58: sll $v1, $v0, 3
    v0 = a0 << 2;                                               // 0x00711b5c: sll $v0, $a0, 2
    v0 = v0 + sp;                                               // 0x00711b60: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x60);                              // 0x00711b64: lw $v0, 0x60($v0)
    s0 = v0 + v1;                                               // 0x00711b68: addu $s0, $v0, $v1
label_0x711b6c:
    func_001ae5c0();  // 1ae5c0                                 // 0x00711b6c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00711b70: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00711b74: andi $v0, $v0, 0xffff
    at = 0x49 << 16;                                            // 0x00711b78: lui $at, 0x49
    v1 = v0 & 7;                                                // 0x00711b7c: andi $v1, $v0, 7
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x00711b80: lbu $a0, 0x12bd($at)
    v1 = s0 + v1;                                               // 0x00711b84: addu $v1, $s0, $v1
    v0 = 0x48 << 16;                                            // 0x00711b88: lui $v0, 0x48
    a1 = *(uint8_t*)(v1);                                       // 0x00711b8c: lbu $a1, 0($v1)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00711b90: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x00711b94: sll $v1, $a0, 4
    *(uint32_t*)((sp) + 0x1fc) = a1;                            // 0x00711b98: sw $a1, 0x1fc($sp)
    v1 = v1 + a0;                                               // 0x00711b9c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00711ba0: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00711ba4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0xbc8);                            // 0x00711ba8: lhu $v0, 0xbc8($v0)
    if (v0 == 0) goto label_0x711be4;                           // 0x00711bac: beqz $v0, 0x711be4
    /* nop */                                                   // 0x00711bb0: nop 
    v0 = *(int32_t*)((sp) + 0x1fc);                             // 0x00711bb4: lw $v0, 0x1fc($sp)
    v0 = v0 & 0x80;                                             // 0x00711bb8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x711be4;                           // 0x00711bbc: beqz $v0, 0x711be4
    at = 0x31 << 16;                                            // 0x00711bc0: lui $at, 0x31
    v0 = 8;                                                     // 0x00711bc4: addiu $v0, $zero, 8
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00711bc8: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x711bdc;                          // 0x00711bcc: bne $v1, $v0, 0x711bdc
    v0 = 3;                                                     // 0x00711bd0: addiu $v0, $zero, 3
    goto label_0x711be4;                                        // 0x00711bd4: b 0x711be4
    *(uint32_t*)((sp) + 0x1fc) = v0;                            // 0x00711bd8: sw $v0, 0x1fc($sp)
label_0x711bdc:
    v0 = *(uint8_t*)(s0);                                       // 0x00711bdc: lbu $v0, 0($s0)
    *(uint32_t*)((sp) + 0x1fc) = v0;                            // 0x00711be0: sw $v0, 0x1fc($sp)
label_0x711be4:
    v0 = *(int32_t*)((sp) + 0x1fc);                             // 0x00711be4: lw $v0, 0x1fc($sp)
    a0 = sp + 0x1fc;                                            // 0x00711be8: addiu $a0, $sp, 0x1fc
    v0 = v0 & 0x7f;                                             // 0x00711bec: andi $v0, $v0, 0x7f
    func_0066e230();  // 66e230                                 // 0x00711bf0: jal 0x66e230
    *(uint32_t*)((sp) + 0x1fc) = v0;                            // 0x00711bf4: sw $v0, 0x1fc($sp)
    s1 = s1 + -1;                                               // 0x00711bf8: addiu $s1, $s1, -1
    if (s1 != 0) goto label_0x711b6c;                           // 0x00711bfc: bnez $s1, 0x711b6c
    s0 = s0 + 8;                                                // 0x00711c00: addiu $s0, $s0, 8
    a0 = s2;                                                    // 0x00711c04: move $a0, $s2
label_0x711c08:
    func_0058e1a0();  // 58e1a0                                 // 0x00711c08: jal 0x58e1a0
    /* nop */                                                   // 0x00711c0c: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00711c10: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00711c14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00711c18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00711c1c: lq $s0, 0($sp)
    return;                                                     // 0x00711c20: jr $ra
    sp = sp + 0x200;                                            // 0x00711c24: addiu $sp, $sp, 0x200
}