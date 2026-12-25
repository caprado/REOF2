/** @category game/state @status complete @author caprado */
void func_00543a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00543a60: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00543a64: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00543a68: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00543a6c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00543a70: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00543a74: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00543a78: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00543a7c: sq $s2, 0x20($sp)
    a1 = a1 & 0xff;                                             // 0x00543a80: andi $a1, $a1, 0xff
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543a84: sq $s1, 0x10($sp)
    at = (a1 < 0x10) ? 1 : 0;                                   // 0x00543a88: slti $at, $a1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x00543a8c: sq $s0, 0($sp)
    if (at == 0) goto label_0x543c7c;                           // 0x00543a90: beqz $at, 0x543c7c
    s3 = a2;                                                    // 0x00543a94: move $s3, $a2
    v1 = 1;                                                     // 0x00543a98: addiu $v1, $zero, 1
    s0 = s5 & 0xff;                                             // 0x00543a9c: andi $s0, $s5, 0xff
    s2 = v1 << a1;                                              // 0x00543aa0: sllv $s2, $v1, $a1
    v1 = s0 << 1;                                               // 0x00543aa4: sll $v1, $s0, 1
    a0 = v1 + s0;                                               // 0x00543aa8: addu $a0, $v1, $s0
    v1 = 0x49 << 16;                                            // 0x00543aac: lui $v1, 0x49
    s1 = a0 << 2;                                               // 0x00543ab0: sll $s1, $a0, 2
    v1 = 0x0049021a;  // v1 + 0x21a                             // 0x00543ab4: addiu $v1, $v1, 0x21a
    v1 = v1 + s1;                                               // 0x00543ab8: addu $v1, $v1, $s1
    v1 = *(uint16_t*)(v1);                                      // 0x00543abc: lhu $v1, 0($v1)
    v1 = v1 & s2;                                               // 0x00543ac0: and $v1, $v1, $s2
    if (v1 != 0) goto label_0x543cb4;                           // 0x00543ac4: bnez $v1, 0x543cb4
    at = 0x31 << 16;                                            // 0x00543ac8: lui $at, 0x31
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00543acc: lhu $v1, 0x37bc($at)
    if (s0 != v1) goto label_0x543b6c;                          // 0x00543ad0: bne $s0, $v1, 0x543b6c
    /* nop */                                                   // 0x00543ad4: nop 
    func_00550920();  // 550920                                 // 0x00543ad8: jal 0x550920
    a0 = s4;                                                    // 0x00543adc: move $a0, $s4
    if (v0 == 0) goto label_0x543b4c;                           // 0x00543ae0: beqz $v0, 0x543b4c
    a1 = s4 & 0xff;                                             // 0x00543ae4: andi $a1, $s4, 0xff
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x00543ae8: lbu $a0, 0x30($v0)
    v1 = 2;                                                     // 0x00543aec: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x543b2c;                          // 0x00543af0: beq $a0, $v1, 0x543b2c
    /* nop */                                                   // 0x00543af4: nop 
    if (a0 == 0) goto label_0x543b08;                           // 0x00543af8: beqz $a0, 0x543b08
    /* nop */                                                   // 0x00543afc: nop 
    goto label_0x543b48;                                        // 0x00543b00: b 0x543b48
    /* nop */                                                   // 0x00543b04: nop 
label_0x543b08:
    v1 = *(int32_t*)((v0) + 0x4c);                              // 0x00543b08: lw $v1, 0x4c($v0)
    v0 = 0x47 << 16;                                            // 0x00543b0c: lui $v0, 0x47
    v1 = v1 << 6;                                               // 0x00543b10: sll $v1, $v1, 6
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00543b14: addiu $v0, $v0, 0x47e0
    v0 = v0 + v1;                                               // 0x00543b18: addu $v0, $v0, $v1
    func_005b3bf0();  // 5b3bf0                                 // 0x00543b1c: jal 0x5b3bf0
    a0 = v0 + 0xb20;                                            // 0x00543b20: addiu $a0, $v0, 0xb20
    goto label_0x543b48;                                        // 0x00543b24: b 0x543b48
    /* nop */                                                   // 0x00543b28: nop 
label_0x543b2c:
    v1 = *(int32_t*)((v0) + 0x44);                              // 0x00543b2c: lw $v1, 0x44($v0)
    v0 = 0x47 << 16;                                            // 0x00543b30: lui $v0, 0x47
    v1 = v1 << 6;                                               // 0x00543b34: sll $v1, $v1, 6
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x00543b38: addiu $v0, $v0, 0x47e0
    v0 = v0 + v1;                                               // 0x00543b3c: addu $v0, $v0, $v1
    func_005b3bf0();  // 5b3bf0                                 // 0x00543b40: jal 0x5b3bf0
    a0 = v0 + 0xb20;                                            // 0x00543b44: addiu $a0, $v0, 0xb20
label_0x543b48:
    a1 = s4 & 0xff;                                             // 0x00543b48: andi $a1, $s4, 0xff
label_0x543b4c:
    v1 = 0x48 << 16;                                            // 0x00543b4c: lui $v1, 0x48
    a0 = a1 << 1;                                               // 0x00543b50: sll $a0, $a1, 1
    v1 = 0x0047972b;  // v1 + -0x68d5                           // 0x00543b54: addiu $v1, $v1, -0x68d5
    a0 = a0 + a1;                                               // 0x00543b58: addu $a0, $a0, $a1
    a2 = 1;                                                     // 0x00543b5c: addiu $a2, $zero, 1
    a0 = a0 << 5;                                               // 0x00543b60: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00543b64: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a2;                                       // 0x00543b68: sb $a2, 0($v1)
label_0x543b6c:
    v1 = 0x49 << 16;                                            // 0x00543b6c: lui $v1, 0x49
    v1 = 0x00490214;  // v1 + 0x214                             // 0x00543b70: addiu $v1, $v1, 0x214
    v1 = v1 + s1;                                               // 0x00543b74: addu $v1, $v1, $s1
    v1 = *(uint16_t*)(v1);                                      // 0x00543b78: lhu $v1, 0($v1)
    v1 = v1 & s2;                                               // 0x00543b7c: and $v1, $v1, $s2
    if (v1 == 0) goto label_0x543bd4;                           // 0x00543b80: beqz $v1, 0x543bd4
    v1 = 0x47 << 16;                                            // 0x00543b84: lui $v1, 0x47
    v1 = 0x47 << 16;                                            // 0x00543b88: lui $v1, 0x47
    a2 = s4 & 0xff;                                             // 0x00543b8c: andi $a2, $s4, 0xff
    a1 = s0 << 6;                                               // 0x00543b90: sll $a1, $s0, 6
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x00543b94: addiu $v1, $v1, 0x76e0
    a0 = a2 << 1;                                               // 0x00543b98: sll $a0, $a2, 1
    a1 = v1 + a1;                                               // 0x00543b9c: addu $a1, $v1, $a1
    v1 = a0 + a2;                                               // 0x00543ba0: addu $v1, $a0, $a2
    a0 = a0 + a1;                                               // 0x00543ba4: addu $a0, $a0, $a1
    a1 = v1 << 5;                                               // 0x00543ba8: sll $a1, $v1, 5
    *(uint16_t*)(a0) = 0;                                       // 0x00543bac: sh $zero, 0($a0)
    v1 = 0x48 << 16;                                            // 0x00543bb0: lui $v1, 0x48
    v1 = 0x0047972b;  // v1 + -0x68d5                           // 0x00543bb4: addiu $v1, $v1, -0x68d5
    a0 = v1 + a1;                                               // 0x00543bb8: addu $a0, $v1, $a1
    v1 = 0x48 << 16;                                            // 0x00543bbc: lui $v1, 0x48
    *(uint8_t*)(a0) = 0;                                        // 0x00543bc0: sb $zero, 0($a0)
    v1 = 0x00479736;  // v1 + -0x68ca                           // 0x00543bc4: addiu $v1, $v1, -0x68ca
    v1 = v1 + a1;                                               // 0x00543bc8: addu $v1, $v1, $a1
    goto label_0x543cb4;                                        // 0x00543bcc: b 0x543cb4
    *(uint16_t*)(v1) = 0;                                       // 0x00543bd0: sh $zero, 0($v1)
label_0x543bd4:
    a2 = s4 & 0xff;                                             // 0x00543bd4: andi $a2, $s4, 0xff
    a1 = s0 << 6;                                               // 0x00543bd8: sll $a1, $s0, 6
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x00543bdc: addiu $v1, $v1, 0x76e0
    a0 = a2 << 1;                                               // 0x00543be0: sll $a0, $a2, 1
    v1 = v1 + a1;                                               // 0x00543be4: addu $v1, $v1, $a1
    a1 = a0 + v1;                                               // 0x00543be8: addu $a1, $a0, $v1
    v1 = *(int16_t*)(a1);                                       // 0x00543bec: lh $v1, 0($a1)
    v1 = v1 - s3;                                               // 0x00543bf0: subu $v1, $v1, $s3
    *(uint16_t*)(a1) = v1;                                      // 0x00543bf4: sh $v1, 0($a1)
    v1 = *(int16_t*)(a1);                                       // 0x00543bf8: lh $v1, 0($a1)
    if (v1 > 0) goto label_0x543cb4;                            // 0x00543bfc: bgtz $v1, 0x543cb4
    /* nop */                                                   // 0x00543c00: nop 
    v0 = 0x1f4;                                                 // 0x00543c04: addiu $v0, $zero, 0x1f4
    at = 0x31 << 16;                                            // 0x00543c08: lui $at, 0x31
    *(uint16_t*)(a1) = v0;                                      // 0x00543c0c: sh $v0, 0($a1)
    v0 = g_003137bc;  // Global at 0x003137bc                   // 0x00543c10: lhu $v0, 0x37bc($at)
    if (s0 != v0) goto label_0x543c50;                          // 0x00543c14: bne $s0, $v0, 0x543c50
    s1 = s4 & 0xff;                                             // 0x00543c18: andi $s1, $s4, 0xff
    v0 = a0 + a2;                                               // 0x00543c1c: addu $v0, $a0, $a2
    v1 = 0x48 << 16;                                            // 0x00543c20: lui $v1, 0x48
    a0 = v0 << 5;                                               // 0x00543c24: sll $a0, $v0, 5
    v1 = 0x0047972b;  // v1 + -0x68d5                           // 0x00543c28: addiu $v1, $v1, -0x68d5
    v0 = 0x48 << 16;                                            // 0x00543c2c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x00543c30: addu $v1, $v1, $a0
    v0 = 0x00479736;  // v0 + -0x68ca                           // 0x00543c34: addiu $v0, $v0, -0x68ca
    *(uint8_t*)(v1) = 0;                                        // 0x00543c38: sb $zero, 0($v1)
    v0 = v0 + a0;                                               // 0x00543c3c: addu $v0, $v0, $a0
    a0 = s4;                                                    // 0x00543c40: move $a0, $s4
    func_00691760();  // 691760                                 // 0x00543c44: jal 0x691760
    *(uint16_t*)(v0) = 0;                                       // 0x00543c48: sh $zero, 0($v0)
    s1 = s4 & 0xff;                                             // 0x00543c4c: andi $s1, $s4, 0xff
label_0x543c50:
    s0 = s5 & 0xff;                                             // 0x00543c50: andi $s0, $s5, 0xff
    a0 = s0;                                                    // 0x00543c54: move $a0, $s0
    a1 = s1;                                                    // 0x00543c58: move $a1, $s1
    func_00543650();  // 543650                                 // 0x00543c5c: jal 0x543650
    a2 = 0;                                                     // 0x00543c60: move $a2, $zero
    a0 = s0;                                                    // 0x00543c64: move $a0, $s0
    a1 = s1;                                                    // 0x00543c68: move $a1, $s1
    func_00543650();  // 543650                                 // 0x00543c6c: jal 0x543650
    a2 = 3;                                                     // 0x00543c70: addiu $a2, $zero, 3
    goto label_0x543cb8;                                        // 0x00543c74: b 0x543cb8
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00543c78: ld $ra, 0x60($sp)
label_0x543c7c:
    a0 = s5 & 0xff;                                             // 0x00543c7c: andi $a0, $s5, 0xff
    v1 = a1 << 1;                                               // 0x00543c80: sll $v1, $a1, 1
    a1 = a0 << 6;                                               // 0x00543c84: sll $a1, $a0, 6
    a0 = 0x47 << 16;                                            // 0x00543c88: lui $a0, 0x47
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x00543c8c: addiu $a0, $a0, 0x76e0
    a0 = a0 + a1;                                               // 0x00543c90: addu $a0, $a0, $a1
    a0 = v1 + a0;                                               // 0x00543c94: addu $a0, $v1, $a0
    v1 = *(int16_t*)(a0);                                       // 0x00543c98: lh $v1, 0($a0)
    v1 = v1 - s3;                                               // 0x00543c9c: subu $v1, $v1, $s3
    *(uint16_t*)(a0) = v1;                                      // 0x00543ca0: sh $v1, 0($a0)
    v1 = *(int16_t*)(a0);                                       // 0x00543ca4: lh $v1, 0($a0)
    if (v1 >= 0) goto label_0x543cb4;                           // 0x00543ca8: bgez $v1, 0x543cb4
    /* nop */                                                   // 0x00543cac: nop 
    *(uint16_t*)(a0) = 0;                                       // 0x00543cb0: sh $zero, 0($a0)
label_0x543cb4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00543cb4: ld $ra, 0x60($sp)
label_0x543cb8:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00543cb8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00543cbc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00543cc0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00543cc4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543cc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543ccc: lq $s0, 0($sp)
    return;                                                     // 0x00543cd0: jr $ra
    sp = sp + 0x70;                                             // 0x00543cd4: addiu $sp, $sp, 0x70
}