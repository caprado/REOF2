void func_00347a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00347a60: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00347a64: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00347a68: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00347a6c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00347a70: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00347a74: sq $s3, 0x30($sp)
    a0 = 2;                                                     // 0x00347a78: addiu $a0, $zero, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00347a7c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00347a80: sq $s1, 0x10($sp)
    func_0068cd80();  // 68cd80                                 // 0x00347a84: jal 0x68cd80
    *(vec128_t*)(sp) = s0;                                      // 0x00347a88: sq $s0, 0($sp)
    v0 = *(int32_t*)((s5) + 0x890);                             // 0x00347a8c: lw $v0, 0x890($s5)
    v0 = *(int16_t*)((v0) + 0xc2);                              // 0x00347a90: lh $v0, 0xc2($v0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x00347a94: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x347ab4;                           // 0x00347a98: bnez $v0, 0x347ab4
    s4 = s5 + 0x70;                                             // 0x00347a9c: addiu $s4, $s5, 0x70
    a1 = *(int32_t*)((s5) + 0x898);                             // 0x00347aa0: lw $a1, 0x898($s5)
    func_0018fe90();  // 18fe90                                 // 0x00347aa4: jal 0x18fe90
    a0 = sp + 0xb8;                                             // 0x00347aa8: addiu $a0, $sp, 0xb8
    goto label_0x347ad4;                                        // 0x00347aac: b 0x347ad4
    a0 = sp + 0xb8;                                             // 0x00347ab0: addiu $a0, $sp, 0xb8
label_0x347ab4:
    FPU_F2 = *(float*)((s5) + 0x20);  // Load float             // 0x00347ab4: lwc1 $f2, 0x20($s5)
    v0 = sp + 0xb8;                                             // 0x00347ab8: addiu $v0, $sp, 0xb8
    FPU_F1 = *(float*)((s5) + 0x24);  // Load float             // 0x00347abc: lwc1 $f1, 0x24($s5)
    FPU_F0 = *(float*)((s5) + 0x28);  // Load float             // 0x00347ac0: lwc1 $f0, 0x28($s5)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00347ac4: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00347ac8: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00347acc: swc1 $f0, 8($v0)
    a0 = sp + 0xb8;                                             // 0x00347ad0: addiu $a0, $sp, 0xb8
label_0x347ad4:
    func_0068fbb0();  // 68fbb0                                 // 0x00347ad4: jal 0x68fbb0
    /* nop */                                                   // 0x00347ad8: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00347adc: mtc1 $zero, $f12
    a0 = sp + 0x70;                                             // 0x00347ae0: addiu $a0, $sp, 0x70
    FPU_F13 = FPU_F12;                                          // 0x00347ae4: mov.s $f13, $f12
    func_0018fcc0();  // 18fcc0                                 // 0x00347ae8: jal 0x18fcc0
    FPU_F14 = FPU_F12;                                          // 0x00347aec: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00347af0: mtc1 $zero, $f12
    a0 = sp + 0x70;                                             // 0x00347af4: addiu $a0, $sp, 0x70
    FPU_F13 = FPU_F12;                                          // 0x00347af8: mov.s $f13, $f12
    func_00190080();  // 190080                                 // 0x00347afc: jal 0x190080
    FPU_F14 = FPU_F12;                                          // 0x00347b00: mov.s $f14, $f12
    a1 = sp + 0x70;                                             // 0x00347b04: addiu $a1, $sp, 0x70
    func_001aefd0();  // 1aefd0                                 // 0x00347b08: jal 0x1aefd0
    a0 = 0x19;                                                  // 0x00347b0c: addiu $a0, $zero, 0x19
    a0 = 0x5e;                                                  // 0x00347b10: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00347b14: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00347b18: addiu $a1, $zero, 0x32
    a0 = 0x67;                                                  // 0x00347b1c: addiu $a0, $zero, 0x67
    func_001aefd0();  // 1aefd0                                 // 0x00347b20: jal 0x1aefd0
    a1 = -1;                                                    // 0x00347b24: addiu $a1, $zero, -1
    func_00347e30();  // 347e30                                 // 0x00347b28: jal 0x347e30
    a0 = 0xff;                                                  // 0x00347b2c: addiu $a0, $zero, 0xff
    s2 = v0;                                                    // 0x00347b30: move $s2, $v0
    v0 = *(int32_t*)(s4);                                       // 0x00347b34: lw $v0, 0($s4)
    a1 = *(int32_t*)(v0);                                       // 0x00347b38: lw $a1, 0($v0)
    func_00192690();  // 192690                                 // 0x00347b3c: jal 0x192690
    a0 = s2;                                                    // 0x00347b40: move $a0, $s2
    a1 = *(int16_t*)((s5) + 0x18);                              // 0x00347b44: lh $a1, 0x18($s5)
    a2 = sp + 0xc8;                                             // 0x00347b48: addiu $a2, $sp, 0xc8
    a0 = *(int16_t*)((s5) + 0x1a);                              // 0x00347b4c: lh $a0, 0x1a($s5)
    v1 = *(int16_t*)((s5) + 0x1c);                              // 0x00347b50: lh $v1, 0x1c($s5)
    v0 = *(int16_t*)((s5) + 0x1e);                              // 0x00347b54: lh $v0, 0x1e($s5)
    *(uint16_t*)(a2) = a1;                                      // 0x00347b58: sh $a1, 0($a2)
    *(uint16_t*)((a2) + 2) = a0;                                // 0x00347b5c: sh $a0, 2($a2)
    *(uint16_t*)((a2) + 4) = v1;                                // 0x00347b60: sh $v1, 4($a2)
    *(uint16_t*)((a2) + 6) = v0;                                // 0x00347b64: sh $v0, 6($a2)
    func_00344530();  // 344530                                 // 0x00347b68: jal 0x344530
    a0 = *(int32_t*)((s5) + 0x898);                             // 0x00347b6c: lw $a0, 0x898($s5)
    *(uint16_t*)((sp) + 0xca) = v0;                             // 0x00347b70: sh $v0, 0xca($sp)
    goto label_0x347ca4;                                        // 0x00347b74: b 0x347ca4
    s3 = 0;                                                     // 0x00347b78: move $s3, $zero
label_0x347b7c:
    a0 = *(int32_t*)((s4) + 0x808);                             // 0x00347b7c: lw $a0, 0x808($s4)
    v1 = s3 << 3;                                               // 0x00347b80: sll $v1, $s3, 3
    a1 = v1 + s3;                                               // 0x00347b84: addu $a1, $v1, $s3
    a1 = a1 << 1;                                               // 0x00347b88: sll $a1, $a1, 1
    v1 = -1;                                                    // 0x00347b8c: addiu $v1, $zero, -1
    a1 = a1 + s3;                                               // 0x00347b90: addu $a1, $a1, $s3
    s0 = a1 << 3;                                               // 0x00347b94: sll $s0, $a1, 3
    a0 = a0 + s0;                                               // 0x00347b98: addu $a0, $a0, $s0
    a0 = *(int32_t*)(a0);                                       // 0x00347b9c: lw $a0, 0($a0)
    if (a0 == v1) goto label_0x347ca0;                          // 0x00347ba0: beq $a0, $v1, 0x347ca0
    /* nop */                                                   // 0x00347ba4: nop 
    if (a0 == 0) goto label_0x347ca0;                           // 0x00347ba8: beqz $a0, 0x347ca0
    v1 = s5 + s3;                                               // 0x00347bac: addu $v1, $s5, $s3
    v1 = *(uint8_t*)((v1) + 8);                                 // 0x00347bb0: lbu $v1, 8($v1)
    if (v1 == 0) goto label_0x347ca0;                           // 0x00347bb4: beqz $v1, 0x347ca0
    s1 = 0;                                                     // 0x00347bb8: move $s1, $zero
    goto label_0x347c0c;                                        // 0x00347bbc: b 0x347c0c
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00347bc0: lw $v0, 0x808($s4)
label_0x347bc4:
    v1 = s1 + 0x3a;                                             // 0x00347bc4: addiu $v1, $s1, 0x3a
    v0 = a0 + v0;                                               // 0x00347bc8: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x00347bcc: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00347bd0: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x00347bd4: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x00347bd8: lui $v0, 0x4c
    v1 = s4 + v1;                                               // 0x00347bdc: addu $v1, $s4, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x00347be0: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x00347be4: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x00347be8: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x00347bec: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x00347bf0: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00347bf4: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00347bf8: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x00347bfc: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x00347c00: addu $a1, $v0, $v1
    s1 = s1 + 1;                                                // 0x00347c04: addiu $s1, $s1, 1
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00347c08: lw $v0, 0x808($s4)
label_0x347c0c:
    a0 = s0 + v0;                                               // 0x00347c0c: addu $a0, $s0, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00347c10: lw $v0, 4($a0)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x00347c14: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x347bc4;                           // 0x00347c18: bnez $v0, 0x347bc4
    v0 = s1 << 2;                                               // 0x00347c1c: sll $v0, $s1, 2
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x00347c20: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x347c3c;                           // 0x00347c24: beqz $v0, 0x347c3c
    a1 = 0;                                                     // 0x00347c28: move $a1, $zero
    func_00347ce0();  // 347ce0                                 // 0x00347c2c: jal 0x347ce0
    /* nop */                                                   // 0x00347c30: nop 
    goto label_0x347c48;                                        // 0x00347c34: b 0x347c48
    v0 = *(int32_t*)((s4) + 0x818);                             // 0x00347c38: lw $v0, 0x818($s4)
label_0x347c3c:
    func_00347dc0();  // 347dc0                                 // 0x00347c3c: jal 0x347dc0
    /* nop */                                                   // 0x00347c40: nop 
    v0 = *(int32_t*)((s4) + 0x818);                             // 0x00347c44: lw $v0, 0x818($s4)
label_0x347c48:
    v1 = s3 << 5;                                               // 0x00347c48: sll $v1, $s3, 5
    v1 = v1 + s3;                                               // 0x00347c4c: addu $v1, $v1, $s3
    a1 = s2;                                                    // 0x00347c50: move $a1, $s2
    v1 = v1 << 1;                                               // 0x00347c54: sll $v1, $v1, 1
    func_00192730();  // 192730                                 // 0x00347c58: jal 0x192730
    a0 = v0 + v1;                                               // 0x00347c5c: addu $a0, $v0, $v1
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00347c60: lw $v0, 0x808($s4)
    v0 = v0 + s0;                                               // 0x00347c64: addu $v0, $v0, $s0
    v0 = *(uint8_t*)((v0) + 0x88);                              // 0x00347c68: lbu $v0, 0x88($v0)
    if (v0 == 0) goto label_0x347c8c;                           // 0x00347c6c: beqz $v0, 0x347c8c
    /* nop */                                                   // 0x00347c70: nop 
    a1 = *(int32_t*)((s5) + 0x898);                             // 0x00347c74: lw $a1, 0x898($s5)
    func_0018fe90();  // 18fe90                                 // 0x00347c78: jal 0x18fe90
    a0 = sp + 0xb8;                                             // 0x00347c7c: addiu $a0, $sp, 0xb8
    a0 = sp + 0xb8;                                             // 0x00347c80: addiu $a0, $sp, 0xb8
    func_00348130();  // 348130                                 // 0x00347c84: jal 0x348130
    a1 = sp + 0xc8;                                             // 0x00347c88: addiu $a1, $sp, 0xc8
label_0x347c8c:
    v0 = *(int32_t*)((s4) + 0x808);                             // 0x00347c8c: lw $v0, 0x808($s4)
    v0 = v0 + s0;                                               // 0x00347c90: addu $v0, $v0, $s0
    a0 = *(int32_t*)(v0);                                       // 0x00347c94: lw $a0, 0($v0)
    func_0018c030();  // 18c030                                 // 0x00347c98: jal 0x18c030
    a1 = 0;                                                     // 0x00347c9c: move $a1, $zero
label_0x347ca0:
    s3 = s3 + 1;                                                // 0x00347ca0: addiu $s3, $s3, 1
label_0x347ca4:
    v1 = *(uint16_t*)((s4) + 0x812);                            // 0x00347ca4: lhu $v1, 0x812($s4)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x00347ca8: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x347b7c;                           // 0x00347cac: bnez $v1, 0x347b7c
    /* nop */                                                   // 0x00347cb0: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00347cb4: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00347cb8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00347cbc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00347cc0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00347cc4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00347cc8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00347ccc: lq $s0, 0($sp)
    return;                                                     // 0x00347cd0: jr $ra
    sp = sp + 0xd0;                                             // 0x00347cd4: addiu $sp, $sp, 0xd0
}