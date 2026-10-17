void func_007d88e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x007d88e0: addiu $sp, $sp, -0x100
    v0 = 0x80 << 16;                                            // 0x007d88e4: lui $v0, 0x80
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d88e8: sd $ra, 0x90($sp)
    v0 = 0x00805520;  // v0 + 0x5520                            // 0x007d88ec: addiu $v0, $v0, 0x5520
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d88f0: sq $fp, 0x80($sp)
    v0 = v0 + a3;                                               // 0x007d88f4: addu $v0, $v0, $a3
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d88f8: sq $s7, 0x70($sp)
    v1 = 1;                                                     // 0x007d88fc: addiu $v1, $zero, 1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d8900: sq $s6, 0x60($sp)
    fp = t1;                                                    // 0x007d8904: move $fp, $t1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d8908: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x007d890c: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d8910: sq $s4, 0x40($sp)
    s5 = t0;                                                    // 0x007d8914: move $s5, $t0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d8918: sq $s3, 0x30($sp)
    s4 = t3;                                                    // 0x007d891c: move $s4, $t3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d8920: sq $s2, 0x20($sp)
    s7 = a1;                                                    // 0x007d8924: move $s7, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d8928: sq $s1, 0x10($sp)
    s3 = 0;                                                     // 0x007d892c: move $s3, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007d8930: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007d8934: addiu $s1, $zero, -1
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007d8938: sw $v0, 0xa0($sp)
    s0 = s1;                                                    // 0x007d893c: move $s0, $s1
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d8940: lw $v0, 0xa0($sp)
    *(uint32_t*)((sp) + 0xf4) = t2;                             // 0x007d8944: sw $t2, 0xf4($sp)
    *(uint32_t*)((sp) + 0xfc) = a2;                             // 0x007d8948: sw $a2, 0xfc($sp)
    *(uint32_t*)((sp) + 0xf8) = a3;                             // 0x007d894c: sw $a3, 0xf8($sp)
    *(uint8_t*)(v0) = v1;                                       // 0x007d8950: sb $v1, 0($v0)
    v0 = a3 << 2;                                               // 0x007d8954: sll $v0, $a3, 2
    *(uint32_t*)((sp) + 0xe0) = v0;                             // 0x007d8958: sw $v0, 0xe0($sp)
    v0 = a3 << 6;                                               // 0x007d895c: sll $v0, $a3, 6
    v0 = a2 + v0;                                               // 0x007d8960: addu $v0, $a2, $v0
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x007d8964: sw $v0, 0xb0($sp)
    v0 = a1 << 2;                                               // 0x007d8968: sll $v0, $a1, 2
    v1 = v0 + a1;                                               // 0x007d896c: addu $v1, $v0, $a1
    v1 = v1 << 3;                                               // 0x007d8970: sll $v1, $v1, 3
    v0 = 0x80 << 16;                                            // 0x007d8974: lui $v0, 0x80
    v1 = v1 + a1;                                               // 0x007d8978: addu $v1, $v1, $a1
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007d897c: addiu $v0, $v0, 0x5850
    v1 = v1 << 2;                                               // 0x007d8980: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x007d8984: addu $v1, $v0, $v1
    v0 = v1 + 0x10;                                             // 0x007d8988: addiu $v0, $v1, 0x10
    *(uint32_t*)((sp) + 0xd0) = v0;                             // 0x007d898c: sw $v0, 0xd0($sp)
    v0 = v1 + 8;                                                // 0x007d8990: addiu $v0, $v1, 8
    goto label_0x7d8ab4;                                        // 0x007d8994: b 0x7d8ab4
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x007d8998: sw $v0, 0xc0($sp)
label_0x7d899c:
    v0 = *(int32_t*)((sp) + 0xd0);                              // 0x007d899c: lw $v0, 0xd0($sp)
    v1 = 0xff;                                                  // 0x007d89a0: addiu $v1, $zero, 0xff
    a1 = *(int32_t*)(v0);                                       // 0x007d89a4: lw $a1, 0($v0)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x007d89a8: lw $v0, 0xc0($sp)
    a0 = *(int32_t*)(v0);                                       // 0x007d89ac: lw $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xe0);                              // 0x007d89b0: lw $v0, 0xe0($sp)
    v0 = v0 + a1;                                               // 0x007d89b4: addu $v0, $v0, $a1
    a1 = v0 + s3;                                               // 0x007d89b8: addu $a1, $v0, $s3
    v0 = lo = (uint64_t)s5 * a0; hi = high32;                   // 0x007d89bc: mult $v0, $s5, $a0
    v0 = v0 << 2;                                               // 0x007d89c0: sll $v0, $v0, 2
    v0 = a1 + v0;                                               // 0x007d89c4: addu $v0, $a1, $v0
    a0 = *(uint8_t*)(v0);                                       // 0x007d89c8: lbu $a0, 0($v0)
    if (a0 == v1) goto label_0x7d8ab0;                          // 0x007d89cc: beq $a0, $v1, 0x7d8ab0
    /* nop */                                                   // 0x007d89d0: nop 
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d89d4: lw $v0, 0xb0($sp)
    v0 = v0 + a0;                                               // 0x007d89d8: addu $v0, $v0, $a0
    s2 = *(int8_t*)((v0) + 0x14);                               // 0x007d89dc: lb $s2, 0x14($v0)
    if (s2 < 0) goto label_0x7d8ab0;                            // 0x007d89e0: bltz $s2, 0x7d8ab0
    v1 = 0x80 << 16;                                            // 0x007d89e4: lui $v1, 0x80
    v0 = -1;                                                    // 0x007d89e8: addiu $v0, $zero, -1
    v1 = 0x00805520;  // v1 + 0x5520                            // 0x007d89ec: addiu $v1, $v1, 0x5520
    v1 = v1 + s2;                                               // 0x007d89f0: addu $v1, $v1, $s2
    v1 = *(int8_t*)(v1);                                        // 0x007d89f4: lb $v1, 0($v1)
    if (v1 != v0) goto label_0x7d8ab0;                          // 0x007d89f8: bne $v1, $v0, 0x7d8ab0
    /* nop */                                                   // 0x007d89fc: nop 
    a1 = *(int32_t*)((sp) + 0xf8);                              // 0x007d8a00: lw $a1, 0xf8($sp)
    a0 = s6;                                                    // 0x007d8a04: move $a0, $s6
    a2 = s2;                                                    // 0x007d8a08: move $a2, $s2
    func_007d8fb0();  // 7d8fb0                                 // 0x007d8a0c: jal 0x7d8fb0
    a3 = s7;                                                    // 0x007d8a10: move $a3, $s7
    if (v0 == 0) goto label_0x7d8ab0;                           // 0x007d8a14: beqz $v0, 0x7d8ab0
    /* nop */                                                   // 0x007d8a18: nop 
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x007d8a1c: lw $v0, 0xb0($sp)
    v1 = s3 << 1;                                               // 0x007d8a20: sll $v1, $s3, 1
    v0 = v0 + v1;                                               // 0x007d8a24: addu $v0, $v0, $v1
    v0 = *(uint16_t*)((v0) + 0x24);                             // 0x007d8a28: lhu $v0, 0x24($v0)
    if (v0 < 0) goto label_0x7d8a40;                            // 0x007d8a2c: bltz $v0, 0x7d8a40
    v1 = (unsigned)v0 >> 1;                                     // 0x007d8a30: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d8a34: mtc1 $v0, $f0
    goto label_0x7d8a58;                                        // 0x007d8a38: b 0x7d8a58
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d8a3c: cvt.s.w $f1, $f0
label_0x7d8a40:
    v0 = v0 & 1;                                                // 0x007d8a40: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x007d8a44: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007d8a48: mtc1 $v1, $f0
    /* nop */                                                   // 0x007d8a4c: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d8a50: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x007d8a54: add.s $f1, $f1, $f1
label_0x7d8a58:
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x007d8a58: lwc1 $f0, 0($s4)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007d8a5c: add.s $f0, $f0, $f1
    if (s5 != s2) goto label_0x7d8a74;                          // 0x007d8a60: bne $s5, $s2, 0x7d8a74
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x007d8a64: swc1 $f0, 0($s4)
    s1 = s2;                                                    // 0x007d8a68: move $s1, $s2
    goto label_0x7d8abc;                                        // 0x007d8a6c: b 0x7d8abc
    s0 = 1;                                                     // 0x007d8a70: addiu $s0, $zero, 1
label_0x7d8a74:
    a2 = *(int32_t*)((sp) + 0xfc);                              // 0x007d8a74: lw $a2, 0xfc($sp)
    t1 = fp + 1;                                                // 0x007d8a78: addiu $t1, $fp, 1
    t2 = *(int32_t*)((sp) + 0xf4);                              // 0x007d8a7c: lw $t2, 0xf4($sp)
    a0 = s6;                                                    // 0x007d8a80: move $a0, $s6
    a1 = s7;                                                    // 0x007d8a84: move $a1, $s7
    a3 = s2;                                                    // 0x007d8a88: move $a3, $s2
    t0 = s5;                                                    // 0x007d8a8c: move $t0, $s5
    func_007d88e0();  // 7d88e0                                 // 0x007d8a90: jal 0x7d88e0
    t3 = s4;                                                    // 0x007d8a94: move $t3, $s4
    v1 = -1;                                                    // 0x007d8a98: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x7d8ab0;                          // 0x007d8a9c: beq $v0, $v1, 0x7d8ab0
    /* nop */                                                   // 0x007d8aa0: nop 
    s1 = s2;                                                    // 0x007d8aa4: move $s1, $s2
    goto label_0x7d8abc;                                        // 0x007d8aa8: b 0x7d8abc
    s0 = 1;                                                     // 0x007d8aac: addiu $s0, $zero, 1
label_0x7d8ab0:
    s3 = s3 + 1;                                                // 0x007d8ab0: addiu $s3, $s3, 1
label_0x7d8ab4:
    if (s3 <= 0) goto label_0x7d899c;                           // 0x007d8ab4: blez $s3, 0x7d899c
    /* nop */                                                   // 0x007d8ab8: nop 
label_0x7d8abc:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d8abc: lw $v0, 0xa0($sp)
    a0 = -1;                                                    // 0x007d8ac0: addiu $a0, $zero, -1
    v1 = 1;                                                     // 0x007d8ac4: addiu $v1, $zero, 1
    if (fp != v1) goto label_0x7d8ad8;                          // 0x007d8ac8: bne $fp, $v1, 0x7d8ad8
    *(uint8_t*)(v0) = a0;                                       // 0x007d8acc: sb $a0, 0($v0)
    v0 = *(int32_t*)((sp) + 0xf4);                              // 0x007d8ad0: lw $v0, 0xf4($sp)
    *(uint32_t*)(v0) = s1;                                      // 0x007d8ad4: sw $s1, 0($v0)
label_0x7d8ad8:
    v0 = s0;                                                    // 0x007d8ad8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d8adc: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d8ae0: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d8ae4: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d8ae8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d8aec: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d8af0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d8af4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d8af8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d8afc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d8b00: lq $s0, 0($sp)
    return;                                                     // 0x007d8b04: jr $ra
    sp = sp + 0x100;                                            // 0x007d8b08: addiu $sp, $sp, 0x100
}