void func_006c3850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x006c3850: addiu $sp, $sp, -0x140
    *(uint64_t*)((sp) + 0xc0) = s2;                             // 0x006c3854: sd $s2, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s1;                             // 0x006c3858: sd $s1, 0xb0($sp)
    s2 = a3;                                                    // 0x006c385c: move $s2, $a3
    *(uint64_t*)((sp) + 0xa0) = s0;                             // 0x006c3860: sd $s0, 0xa0($sp)
    s1 = a0;                                                    // 0x006c3864: move $s1, $a0
    *(uint64_t*)((sp) + 0x130) = ra;                            // 0x006c3868: sd $ra, 0x130($sp)
    s0 = t0;                                                    // 0x006c386c: move $s0, $t0
    *(uint64_t*)((sp) + 0x120) = fp;                            // 0x006c3870: sd $fp, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s7;                            // 0x006c3874: sd $s7, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s6;                            // 0x006c3878: sd $s6, 0x100($sp)
    *(uint64_t*)((sp) + 0xf0) = s5;                             // 0x006c387c: sd $s5, 0xf0($sp)
    *(uint64_t*)((sp) + 0xe0) = s4;                             // 0x006c3880: sd $s4, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s3;                             // 0x006c3884: sd $s3, 0xd0($sp)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c3888: lw $v1, 4($s2)
    *(uint32_t*)((sp) + 0x20) = a1;                             // 0x006c388c: sw $a1, 0x20($sp)
    if (v1 == 0) goto label_0x6c3ea4;                           // 0x006c3890: beqz $v1, 0x6c3ea4
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006c3894: sw $a2, 0x24($sp)
    v0 = 1;                                                     // 0x006c3898: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6c38b4;                          // 0x006c389c: bne $v1, $v0, 0x6c38b4
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006c38a0: lw $a0, 0x24($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006c38a4: lw $v0, 0($s2)
    v1 = *(int64_t*)(v0);                                       // 0x006c38a8: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6c3ea8;                           // 0x006c38ac: beqz $v1, 0x6c3ea8
    v0 = 0;                                                     // 0x006c38b0: move $v0, $zero
label_0x6c38b4:
    func_006c4b40();  // 6c4b40                                 // 0x006c38b4: jal 0x6c4b40
    a1 = s2;                                                    // 0x006c38b8: move $a1, $s2
    if (v0 >= 0) { v0 = *(int32_t*)(s0); goto label_0x6c38f8; } // 0x006c38bc: bgezl $v0, 0x6c38f8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c38c0: lw $v0, 0($s0)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006c38c4: lw $v0, 0x20($sp)
    if (v0 == 0) goto label_0x6c38e0;                           // 0x006c38c8: beqz $v0, 0x6c38e0
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c38cc: lw $a1, 0x24($sp)
    func_006c47a0();  // 6c47a0                                 // 0x006c38d0: jal 0x6c47a0
    a0 = v0;                                                    // 0x006c38d4: move $a0, $v0
    if (v0 == 0) goto label_0x6c3ea8;                           // 0x006c38d8: beqz $v0, 0x6c3ea8
    v0 = 0;                                                     // 0x006c38dc: move $v0, $zero
label_0x6c38e0:
    if (s1 == 0) goto label_0x6c3e9c;                           // 0x006c38e0: beqz $s1, 0x6c3e9c
    a0 = s1;                                                    // 0x006c38e4: move $a0, $s1
    func_006c48d8();  // 6c48d8                                 // 0x006c38e8: jal 0x6c48d8
    a1 = 0;                                                     // 0x006c38ec: move $a1, $zero
    goto label_0x6c3ea8;                                        // 0x006c38f0: b 0x6c3ea8
    v0 = 1;                                                     // 0x006c38f4: addiu $v0, $zero, 1
label_0x6c38f8:
    a0 = 0x14;                                                  // 0x006c38f8: addiu $a0, $zero, 0x14
    v0 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c38fc: mult $v0, $v0, $a0
    v0 = v0 + 4;                                                // 0x006c3900: addiu $v0, $v0, 4
    v0 = s0 + v0;                                               // 0x006c3904: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006c3908: sw $v0, 0x2c($sp)
    *(uint32_t*)((v0) + 0xc) = 0;                               // 0x006c390c: sw $zero, 0xc($v0)
    v0 = *(int32_t*)(s0);                                       // 0x006c3910: lw $v0, 0($s0)
    a3 = lo = (uint64_t)v0 * a0; hi = high32;                   // 0x006c3914: mult $a3, $v0, $a0
    v1 = a3 + 0x18;                                             // 0x006c3918: addiu $v1, $a3, 0x18
    v0 = a3 + 0x2c;                                             // 0x006c391c: addiu $v0, $a3, 0x2c
    v1 = s0 + v1;                                               // 0x006c3920: addu $v1, $s0, $v1
    v0 = s0 + v0;                                               // 0x006c3924: addu $v0, $s0, $v0
    *(uint32_t*)((sp) + 0x30) = v1;                             // 0x006c3928: sw $v1, 0x30($sp)
    if (s1 != 0) goto label_0x6c3940;                           // 0x006c392c: bnez $s1, 0x6c3940
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006c3930: sw $v0, 0x34($sp)
    v0 = a3 + 0x40;                                             // 0x006c3934: addiu $v0, $a3, 0x40
    goto label_0x6c3944;                                        // 0x006c3938: b 0x6c3944
    s0 = s0 + v0;                                               // 0x006c393c: addu $s0, $s0, $v0
label_0x6c3940:
    s0 = s1;                                                    // 0x006c3940: move $s0, $s1
label_0x6c3944:
    a0 = s2;                                                    // 0x006c3944: move $a0, $s2
    func_006c4338();  // 6c4338                                 // 0x006c3948: jal 0x6c4338
    *(uint64_t*)((sp) + 0x48) = 0;                              // 0x006c394c: sd $zero, 0x48($sp)
    a0 = -1;                                                    // 0x006c3950: addiu $a0, $zero, -1
    v1 = v0 + 0x3f;                                             // 0x006c3954: addiu $v1, $v0, 0x3f
    a0 = (a0 < v0) ? 1 : 0;                                     // 0x006c3958: slt $a0, $a0, $v0
    a2 = 0x40;                                                  // 0x006c395c: addiu $a2, $zero, 0x40
    if (a0 != 0) v1 = v0;                                       // 0x006c3960: movn $v1, $v0, $a0
    a1 = s2;                                                    // 0x006c3964: move $a1, $s2
    v1 = v1 >> 6;                                               // 0x006c3968: sra $v1, $v1, 6
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006c396c: lw $a0, 0x34($sp)
    v1 = v1 << 6;                                               // 0x006c3970: sll $v1, $v1, 6
    v0 = v0 - v1;                                               // 0x006c3974: subu $v0, $v0, $v1
    a2 = a2 - v0;                                               // 0x006c3978: subu $a2, $a2, $v0
    func_006c4e78();  // 6c4e78                                 // 0x006c397c: jal 0x6c4e78
    *(uint32_t*)((sp) + 0x28) = a2;                             // 0x006c3980: sw $a2, 0x28($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x006c3984: lw $v1, 0x28($sp)
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x006c3988: lw $a0, 0x34($sp)
    v1 = v1 + 0x40;                                             // 0x006c398c: addiu $v1, $v1, 0x40
    *(uint32_t*)((sp) + 0x28) = v1;                             // 0x006c3990: sw $v1, 0x28($sp)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x006c3994: sw $zero, 0xc($a0)
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c3998: lw $a0, 0x30($sp)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c399c: lw $a1, 0x24($sp)
    func_006c4e78();  // 6c4e78                                 // 0x006c39a0: jal 0x6c4e78
    a2 = *(int32_t*)((sp) + 0x28);                              // 0x006c39a4: lw $a2, 0x28($sp)
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006c39a8: lw $a1, 0x30($sp)
    a0 = sp;                                                    // 0x006c39ac: move $a0, $sp
    *(uint32_t*)((a1) + 0xc) = 0;                               // 0x006c39b0: sw $zero, 0xc($a1)
    s1 = *(int32_t*)((a1) + 4);                                 // 0x006c39b4: lw $s1, 4($a1)
    a3 = *(int32_t*)((sp) + 0x34);                              // 0x006c39b8: lw $a3, 0x34($sp)
    a3 = *(int32_t*)((a3) + 4);                                 // 0x006c39bc: lw $a3, 4($a3)
    func_006c4550();  // 6c4550                                 // 0x006c39c0: jal 0x6c4550
    *(uint32_t*)((sp) + 0x50) = a3;                             // 0x006c39c4: sw $a3, 0x50($sp)
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c39c8: lw $v0, 0x50($sp)
    a1 = 1;                                                     // 0x006c39cc: addiu $a1, $zero, 1
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c39d0: lw $a0, 0x30($sp)
    v1 = v0 << 3;                                               // 0x006c39d4: sll $v1, $v0, 3
    s3 = s1 - v0;                                               // 0x006c39d8: subu $s3, $s1, $v0
    *(uint32_t*)((sp) + 0x54) = v1;                             // 0x006c39dc: sw $v1, 0x54($sp)
    s4 = s3 << 3;                                               // 0x006c39e0: sll $s4, $s3, 3
    a3 = *(int32_t*)((sp) + 0x34);                              // 0x006c39e4: lw $a3, 0x34($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006c39e8: lw $v0, 8($a0)
    a2 = *(int32_t*)(a0);                                       // 0x006c39ec: lw $a2, 0($a0)
    a0 = *(int32_t*)(a3);                                       // 0x006c39f0: lw $a0, 0($a3)
    v0 = v0 + 1;                                                // 0x006c39f4: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006c39f8: sw $v0, 8($sp)
    v1 = a2 + s4;                                               // 0x006c39fc: addu $v1, $a2, $s4
    v0 = *(int32_t*)((sp) + 0x50);                              // 0x006c3a00: lw $v0, 0x50($sp)
    a3 = *(int32_t*)((sp) + 0x54);                              // 0x006c3a04: lw $a3, 0x54($sp)
    *(uint32_t*)(sp) = v1;                                      // 0x006c3a08: sw $v1, 0($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c3a0c: sw $v0, 4($sp)
    v1 = a3 + a0;                                               // 0x006c3a10: addu $v1, $a3, $a0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c3a14: ld $a0, -8($v1)
    if (v0 == a1) goto label_0x6c3a28;                          // 0x006c3a18: beq $v0, $a1, 0x6c3a28
    *(uint64_t*)((sp) + 0x40) = a0;                             // 0x006c3a1c: sd $a0, 0x40($sp)
    v1 = *(int64_t*)((v1) + -0x10);                             // 0x006c3a20: ld $v1, -0x10($v1)
    *(uint64_t*)((sp) + 0x48) = v1;                             // 0x006c3a24: sd $v1, 0x48($sp)
label_0x6c3a28:
    v0 = s1 << 3;                                               // 0x006c3a28: sll $v0, $s1, 3
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006c3a2c: lw $v1, 8($s0)
    v0 = v0 + -8;                                               // 0x006c3a30: addiu $v0, $v0, -8
    a1 = s3 + 1;                                                // 0x006c3a34: addiu $a1, $s3, 1
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006c3a38: slt $v1, $v1, $a1
    if (v1 == 0) goto label_0x6c3a5c;                           // 0x006c3a3c: beqz $v1, 0x6c3a5c
    s1 = a2 + v0;                                               // 0x006c3a40: addu $s1, $a2, $v0
    func_006c4698();  // 6c4698                                 // 0x006c3a44: jal 0x6c4698
    a0 = s0;                                                    // 0x006c3a48: move $a0, $s0
    if (v0 != 0) goto label_0x6c3a64;                           // 0x006c3a4c: bnez $v0, 0x6c3a64
    a3 = *(int32_t*)((sp) + 0x24);                              // 0x006c3a50: lw $a3, 0x24($sp)
    goto label_0x6c3ea8;                                        // 0x006c3a54: b 0x6c3ea8
    v0 = 0;                                                     // 0x006c3a58: move $v0, $zero
label_0x6c3a5c:
    if (s0 == 0) goto label_0x6c3ea4;                           // 0x006c3a5c: beqz $s0, 0x6c3ea4
    a3 = *(int32_t*)((sp) + 0x24);                              // 0x006c3a60: lw $a3, 0x24($sp)
label_0x6c3a64:
    a1 = s4 + -8;                                               // 0x006c3a64: addiu $a1, $s4, -8
    v1 = *(int32_t*)((sp) + 0x50);                              // 0x006c3a68: lw $v1, 0x50($sp)
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006c3a6c: lw $a0, 0xc($s2)
    v0 = *(int32_t*)((a3) + 0xc);                               // 0x006c3a70: lw $v0, 0xc($a3)
    v1 = v1 + 1;                                                // 0x006c3a74: addiu $v1, $v1, 1
    *(uint32_t*)((sp) + 0x8c) = v1;                             // 0x006c3a78: sw $v1, 0x8c($sp)
    *(uint32_t*)((s0) + 4) = s3;                                // 0x006c3a7c: sw $s3, 4($s0)
    v0 = v0 ^ a0;                                               // 0x006c3a80: xor $v0, $v0, $a0
    *(uint32_t*)((sp) + 0x58) = v1;                             // 0x006c3a84: sw $v1, 0x58($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006c3a88: lw $v1, 0($s0)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c3a8c: sw $v0, 0xc($s0)
    v1 = v1 + a1;                                               // 0x006c3a90: addu $v1, $v1, $a1
    *(uint32_t*)((sp) + 0x38) = v1;                             // 0x006c3a94: sw $v1, 0x38($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3a98: lw $a0, 0x2c($sp)
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x006c3a9c: lw $a1, 0x8c($sp)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006c3aa0: lw $v0, 8($a0)
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c3aa4: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c3ac8;                           // 0x006c3aa8: beqz $v0, 0x6c3ac8
    a3 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3aac: lw $a3, 0x2c($sp)
    func_006c4698();  // 6c4698                                 // 0x006c3ab0: jal 0x6c4698
    /* nop */                                                   // 0x006c3ab4: nop 
    if (v0 != 0) goto label_0x6c3ad0;                           // 0x006c3ab8: bnez $v0, 0x6c3ad0
    a1 = *(int32_t*)((sp) + 0x34);                              // 0x006c3abc: lw $a1, 0x34($sp)
    goto label_0x6c3ea8;                                        // 0x006c3ac0: b 0x6c3ea8
    v0 = 0;                                                     // 0x006c3ac4: move $v0, $zero
label_0x6c3ac8:
    if (a3 == 0) goto label_0x6c3ea4;                           // 0x006c3ac8: beqz $a3, 0x6c3ea4
    a1 = *(int32_t*)((sp) + 0x34);                              // 0x006c3acc: lw $a1, 0x34($sp)
label_0x6c3ad0:
    func_006c4b40();  // 6c4b40                                 // 0x006c3ad0: jal 0x6c4b40
    a0 = sp;                                                    // 0x006c3ad4: move $a0, $sp
    if (v0 < 0) goto label_0x6c3b14;                            // 0x006c3ad8: bltz $v0, 0x6c3b14
    a2 = *(int32_t*)((sp) + 0x34);                              // 0x006c3adc: lw $a2, 0x34($sp)
    a0 = sp;                                                    // 0x006c3ae0: move $a0, $sp
    func_006c3560();  // 6c3560                                 // 0x006c3ae4: jal 0x6c3560
    a1 = sp;                                                    // 0x006c3ae8: move $a1, $sp
    if (v0 == 0) goto label_0x6c3ea4;                           // 0x006c3aec: beqz $v0, 0x6c3ea4
    v1 = *(int32_t*)((sp) + 0x38);                              // 0x006c3af0: lw $v1, 0x38($sp)
    v0 = 1;                                                     // 0x006c3af4: addiu $v0, $zero, 1
    *(uint64_t*)(v1) = v0;                                      // 0x006c3af8: sd $v0, 0($v1)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c3afc: lw $v1, 4($s0)
    a0 = *(int32_t*)(s0);                                       // 0x006c3b00: lw $a0, 0($s0)
    v1 = v1 << 3;                                               // 0x006c3b04: sll $v1, $v1, 3
    v1 = v1 + a0;                                               // 0x006c3b08: addu $v1, $v1, $a0
    goto label_0x6c3b20;                                        // 0x006c3b0c: b 0x6c3b20
    *(uint64_t*)((v1) + -8) = v0;                               // 0x006c3b10: sd $v0, -8($v1)
label_0x6c3b14:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c3b14: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x006c3b18: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c3b1c: sw $v0, 4($s0)
label_0x6c3b20:
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006c3b20: lw $a0, 0x38($sp)
    s3 = s3 + -1;                                               // 0x006c3b24: addiu $s3, $s3, -1
    *(uint32_t*)((sp) + 0x7c) = s3;                             // 0x006c3b28: sw $s3, 0x7c($sp)
    s0 = 0;                                                     // 0x006c3b2c: move $s0, $zero
    a0 = a0 + -8;                                               // 0x006c3b30: addiu $a0, $a0, -8
    if (s3 <= 0) goto label_0x6c3e70;                           // 0x006c3b34: blez $s3, 0x6c3e70
    *(uint32_t*)((sp) + 0x38) = a0;                             // 0x006c3b38: sw $a0, 0x38($sp)
    a1 = *(int64_t*)((sp) + 0x48);                              // 0x006c3b3c: ld $a1, 0x48($sp)
    a3 = *(int64_t*)((sp) + 0x40);                              // 0x006c3b40: ld $a3, 0x40($sp)
    a1 = (uint64_t)a1 >> 0x20;                                  // 0x006c3b44: dsrl32 $a1, $a1, 0
    a3 = (uint64_t)a3 >> 0x20;                                  // 0x006c3b48: dsrl32 $a3, $a3, 0
    *(uint64_t*)((sp) + 0x98) = a1;                             // 0x006c3b4c: sd $a1, 0x98($sp)
    *(uint64_t*)((sp) + 0x90) = a3;                             // 0x006c3b50: sd $a3, 0x90($sp)
    /* nop */                                                   // 0x006c3b54: nop 
label_0x6c3b58:
    v0 = s1 + -0x8000;                                          // 0x006c3b58: addiu $v0, $s1, -0x8000
    v1 = *(int32_t*)(sp);                                       // 0x006c3b5c: lw $v1, 0($sp)
    *(uint32_t*)((sp) + 0x78) = v0;                             // 0x006c3b60: sw $v0, 0x78($sp)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c3b64: lw $v0, 4($sp)
    v1 = v1 + -8;                                               // 0x006c3b68: addiu $v1, $v1, -8
    *(uint32_t*)(sp) = v1;                                      // 0x006c3b6c: sw $v1, 0($sp)
    v0 = v0 + 1;                                                // 0x006c3b70: addiu $v0, $v0, 1
    a0 = *(int32_t*)((sp) + 0x78);                              // 0x006c3b74: lw $a0, 0x78($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006c3b78: sw $v0, 4($sp)
    a1 = *(int64_t*)((sp) + 0x40);                              // 0x006c3b7c: ld $a1, 0x40($sp)
    v1 = *(int64_t*)(s1);                                       // 0x006c3b80: ld $v1, 0($s1)
    *(uint64_t*)((sp) + 0x68) = v1;                             // 0x006c3b84: sd $v1, 0x68($sp)
    a0 = *(int64_t*)((a0) + 0x7ff8);                            // 0x006c3b88: ld $a0, 0x7ff8($a0)
    if (v1 != a1) goto label_0x6c3ba0;                          // 0x006c3b8c: bne $v1, $a1, 0x6c3ba0
    *(uint64_t*)((sp) + 0x70) = a0;                             // 0x006c3b90: sd $a0, 0x70($sp)
    a3 = -1;                                                    // 0x006c3b94: addiu $a3, $zero, -1
    goto label_0x6c3bb4;                                        // 0x006c3b98: b 0x6c3bb4
    *(uint64_t*)((sp) + 0x60) = a3;                             // 0x006c3b9c: sd $a3, 0x60($sp)
label_0x6c3ba0:
    a0 = *(int64_t*)((sp) + 0x68);                              // 0x006c3ba0: ld $a0, 0x68($sp)
    a1 = *(int64_t*)((sp) + 0x70);                              // 0x006c3ba4: ld $a1, 0x70($sp)
    func_006c90b0();  // 6c90b0                                 // 0x006c3ba8: jal 0x6c90b0
    a2 = *(int64_t*)((sp) + 0x40);                              // 0x006c3bac: ld $a2, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = v0;                             // 0x006c3bb0: sd $v0, 0x60($sp)
label_0x6c3bb4:
    v0 = *(int32_t*)((sp) + 0x38);                              // 0x006c3bb4: lw $v0, 0x38($sp)
    s1 = s1 + -8;                                               // 0x006c3bb8: addiu $s1, $s1, -8
    s0 = s0 + 1;                                                // 0x006c3bbc: addiu $s0, $s0, 1
    *(uint32_t*)((sp) + 0x84) = s1;                             // 0x006c3bc0: sw $s1, 0x84($sp)
    v0 = v0 + -8;                                               // 0x006c3bc4: addiu $v0, $v0, -8
    *(uint32_t*)((sp) + 0x88) = s0;                             // 0x006c3bc8: sw $s0, 0x88($sp)
    goto label_0x6c3c08;                                        // 0x006c3bcc: b 0x6c3c08
    *(uint32_t*)((sp) + 0x80) = v0;                             // 0x006c3bd0: sw $v0, 0x80($sp)
    /* nop */                                                   // 0x006c3bd4: nop 
label_0x6c3bd8:
    v0 = ((unsigned)s3 < (unsigned)a1) ? 1 : 0;                 // 0x006c3bd8: sltu $v0, $s3, $a1
    if (v0 != 0) goto label_0x6c3d54;                           // 0x006c3bdc: bnez $v0, 0x6c3d54
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3be0: lw $v0, 0x2c($sp)
    if (s3 != a1) goto label_0x6c3c00;                          // 0x006c3be4: bne $s3, $a1, 0x6c3c00
    a0 = *(int64_t*)((sp) + 0x60);                              // 0x006c3be8: ld $a0, 0x60($sp)
    v1 = *(int32_t*)((sp) + 0x78);                              // 0x006c3bec: lw $v1, 0x78($sp)
    v0 = *(int64_t*)((v1) + 0x7ff0);                            // 0x006c3bf0: ld $v0, 0x7ff0($v1)
    v0 = ((unsigned)v0 < (unsigned)fp) ? 1 : 0;                 // 0x006c3bf4: sltu $v0, $v0, $fp
    if (v0 == 0) goto label_0x6c3d54;                           // 0x006c3bf8: beqz $v0, 0x6c3d54
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3bfc: lw $v0, 0x2c($sp)
label_0x6c3c00:
    a0 = a0 + -1;                                               // 0x006c3c00: daddiu $a0, $a0, -1
    *(uint64_t*)((sp) + 0x60) = a0;                             // 0x006c3c04: sd $a0, 0x60($sp)
label_0x6c3c08:
    a1 = *(int64_t*)((sp) + 0x60);                              // 0x006c3c08: ld $a1, 0x60($sp)
    s5 = 0xffff << 16;                                          // 0x006c3c0c: lui $s5, 0xffff
    s5 = (uint64_t)s5 >> 0x20;                                  // 0x006c3c10: dsrl32 $s5, $s5, 0
    a3 = *(int64_t*)((sp) + 0x48);                              // 0x006c3c14: ld $a3, 0x48($sp)
    v0 = (uint64_t)a1 >> 0x20;                                  // 0x006c3c18: dsrl32 $v0, $a1, 0
    s6 = a1 & s5;                                               // 0x006c3c1c: and $s6, $a1, $s5
    s7 = v0 & s5;                                               // 0x006c3c20: and $s7, $v0, $s5
    s0 = a3 & s5;                                               // 0x006c3c24: and $s0, $a3, $s5
    v0 = *(int64_t*)((sp) + 0x98);                              // 0x006c3c28: ld $v0, 0x98($sp)
    a1 = s0;                                                    // 0x006c3c2c: move $a1, $s0
    a0 = s7;                                                    // 0x006c3c30: move $a0, $s7
    func_0010f748();  // 10f748                                 // 0x006c3c34: jal 0x10f748
    s1 = v0 & s5;                                               // 0x006c3c38: and $s1, $v0, $s5
    s2 = v0;                                                    // 0x006c3c3c: move $s2, $v0
    a0 = s0;                                                    // 0x006c3c40: move $a0, $s0
    func_0010f748();  // 10f748                                 // 0x006c3c44: jal 0x10f748
    a1 = s6;                                                    // 0x006c3c48: move $a1, $s6
    fp = v0;                                                    // 0x006c3c4c: move $fp, $v0
    a0 = s6;                                                    // 0x006c3c50: move $a0, $s6
    func_0010f748();  // 10f748                                 // 0x006c3c54: jal 0x10f748
    a1 = s1;                                                    // 0x006c3c58: move $a1, $s1
    s0 = v0;                                                    // 0x006c3c5c: move $s0, $v0
    a0 = s1;                                                    // 0x006c3c60: move $a0, $s1
    a1 = s7;                                                    // 0x006c3c64: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c3c68: jal 0x10f748
    s2 = s2 + s0;  // 64-bit                                    // 0x006c3c6c: daddu $s2, $s2, $s0
    s3 = v0;                                                    // 0x006c3c70: move $s3, $v0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006c3c74: sltu $v0, $s2, $s0
    if (v0 == 0) goto label_0x6c3c8c;                           // 0x006c3c78: beqz $v0, 0x6c3c8c
    v1 = s2 & s5;                                               // 0x006c3c7c: and $v1, $s2, $s5
    v0 = 0 | 0x8000;                                            // 0x006c3c80: ori $v0, $zero, 0x8000
    v0 = v0 << 0x11;  // 64-bit                                 // 0x006c3c84: dsll $v0, $v0, 0x11
    s3 = s3 + v0;  // 64-bit                                    // 0x006c3c88: daddu $s3, $s3, $v0
label_0x6c3c8c:
    a0 = *(int64_t*)((sp) + 0x40);                              // 0x006c3c8c: ld $a0, 0x40($sp)
    s0 = (int64_t)v1 << 0x20;                                   // 0x006c3c90: dsll32 $s0, $v1, 0
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c3c94: dsrl32 $v0, $s2, 0
    fp = fp + s0;  // 64-bit                                    // 0x006c3c98: daddu $fp, $fp, $s0
    v0 = v0 & s5;                                               // 0x006c3c9c: and $v0, $v0, $s5
    v1 = ((unsigned)fp < (unsigned)s0) ? 1 : 0;                 // 0x006c3ca0: sltu $v1, $fp, $s0
    a3 = *(int64_t*)((sp) + 0x90);                              // 0x006c3ca4: ld $a3, 0x90($sp)
    s0 = a0 & s5;                                               // 0x006c3ca8: and $s0, $a0, $s5
    s3 = s3 + v0;  // 64-bit                                    // 0x006c3cac: daddu $s3, $s3, $v0
    s1 = a3 & s5;                                               // 0x006c3cb0: and $s1, $a3, $s5
    a1 = s0;                                                    // 0x006c3cb4: move $a1, $s0
    s3 = s3 + v1;  // 64-bit                                    // 0x006c3cb8: daddu $s3, $s3, $v1
    func_0010f748();  // 10f748                                 // 0x006c3cbc: jal 0x10f748
    a0 = s7;                                                    // 0x006c3cc0: move $a0, $s7
    s2 = v0;                                                    // 0x006c3cc4: move $s2, $v0
    a0 = s0;                                                    // 0x006c3cc8: move $a0, $s0
    func_0010f748();  // 10f748                                 // 0x006c3ccc: jal 0x10f748
    a1 = s6;                                                    // 0x006c3cd0: move $a1, $s6
    s4 = v0;                                                    // 0x006c3cd4: move $s4, $v0
    a0 = s6;                                                    // 0x006c3cd8: move $a0, $s6
    func_0010f748();  // 10f748                                 // 0x006c3cdc: jal 0x10f748
    a1 = s1;                                                    // 0x006c3ce0: move $a1, $s1
    s0 = v0;                                                    // 0x006c3ce4: move $s0, $v0
    a0 = s1;                                                    // 0x006c3ce8: move $a0, $s1
    a1 = s7;                                                    // 0x006c3cec: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c3cf0: jal 0x10f748
    s2 = s2 + s0;  // 64-bit                                    // 0x006c3cf4: daddu $s2, $s2, $s0
    a0 = v0;                                                    // 0x006c3cf8: move $a0, $v0
    v0 = ((unsigned)s2 < (unsigned)s0) ? 1 : 0;                 // 0x006c3cfc: sltu $v0, $s2, $s0
    if (v0 == 0) goto label_0x6c3d18;                           // 0x006c3d00: beqz $v0, 0x6c3d18
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c3d04: dsrl32 $v0, $s2, 0
    v0 = 0 | 0x8000;                                            // 0x006c3d08: ori $v0, $zero, 0x8000
    v0 = v0 << 0x11;  // 64-bit                                 // 0x006c3d0c: dsll $v0, $v0, 0x11
    a0 = a0 + v0;  // 64-bit                                    // 0x006c3d10: daddu $a0, $a0, $v0
    v0 = (uint64_t)s2 >> 0x20;                                  // 0x006c3d14: dsrl32 $v0, $s2, 0
label_0x6c3d18:
    v1 = s2 & s5;                                               // 0x006c3d18: and $v1, $s2, $s5
    v0 = v0 & s5;                                               // 0x006c3d1c: and $v0, $v0, $s5
    s0 = (int64_t)v1 << 0x20;                                   // 0x006c3d20: dsll32 $s0, $v1, 0
    a0 = a0 + v0;  // 64-bit                                    // 0x006c3d24: daddu $a0, $a0, $v0
    s4 = s4 + s0;  // 64-bit                                    // 0x006c3d28: daddu $s4, $s4, $s0
    v0 = *(int64_t*)((sp) + 0x70);                              // 0x006c3d2c: ld $v0, 0x70($sp)
    a3 = *(int64_t*)((sp) + 0x68);                              // 0x006c3d30: ld $a3, 0x68($sp)
    a1 = v0 - s4;  // 64-bit                                    // 0x006c3d34: dsubu $a1, $v0, $s4
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006c3d38: sltu $v0, $s4, $s0
    s1 = a0 + v0;  // 64-bit                                    // 0x006c3d3c: daddu $s1, $a0, $v0
    a0 = *(int64_t*)((sp) + 0x70);                              // 0x006c3d40: ld $a0, 0x70($sp)
    v1 = ((unsigned)a0 < (unsigned)a1) ? 1 : 0;                 // 0x006c3d44: sltu $v1, $a0, $a1
    s1 = s1 + v1;  // 64-bit                                    // 0x006c3d48: daddu $s1, $s1, $v1
    if (a3 == s1) goto label_0x6c3bd8;                          // 0x006c3d4c: beq $a3, $s1, 0x6c3bd8
    v0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3d50: lw $v0, 0x2c($sp)
label_0x6c3d54:
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x006c3d54: lw $v1, 0x34($sp)
    a0 = *(int32_t*)(v0);                                       // 0x006c3d58: lw $a0, 0($v0)
    a2 = *(int32_t*)((sp) + 0x50);                              // 0x006c3d5c: lw $a2, 0x50($sp)
    a1 = *(int32_t*)(v1);                                       // 0x006c3d60: lw $a1, 0($v1)
    a3 = *(int64_t*)((sp) + 0x60);                              // 0x006c3d64: ld $a3, 0x60($sp)
    func_006c66b0();  // 6c66b0                                 // 0x006c3d68: jal 0x6c66b0
    s0 = *(int32_t*)((sp) + 0x58);                              // 0x006c3d6c: lw $s0, 0x58($sp)
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3d70: lw $a0, 0x2c($sp)
    a1 = *(int32_t*)((sp) + 0x54);                              // 0x006c3d74: lw $a1, 0x54($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006c3d78: lw $v1, 0($a0)
    v1 = a1 + v1;                                               // 0x006c3d7c: addu $v1, $a1, $v1
    if (s0 <= 0) goto label_0x6c3dd0;                           // 0x006c3d80: blez $s0, 0x6c3dd0
    *(uint64_t*)(v1) = v0;                                      // 0x006c3d84: sd $v0, 0($v1)
    a3 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3d88: lw $a3, 0x2c($sp)
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x006c3d8c: lw $v1, 0x8c($sp)
    a0 = *(int32_t*)(a3);                                       // 0x006c3d90: lw $a0, 0($a3)
    v0 = v1 << 3;                                               // 0x006c3d94: sll $v0, $v1, 3
    v0 = v0 + a0;                                               // 0x006c3d98: addu $v0, $v0, $a0
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c3d9c: ld $v1, -8($v0)
    if (v1 != 0) goto label_0x6c3dd4;                           // 0x006c3da0: bnez $v1, 0x6c3dd4
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3da4: lw $a1, 4($sp)
    s0 = s0 + -1;                                               // 0x006c3da8: addiu $s0, $s0, -1
    /* nop */                                                   // 0x006c3dac: nop 
label_0x6c3db0:
    if (s0 <= 0) goto label_0x6c3dd4;                           // 0x006c3db0: blez $s0, 0x6c3dd4
    v0 = s0 << 3;                                               // 0x006c3db4: sll $v0, $s0, 3
    v0 = v0 + a0;                                               // 0x006c3db8: addu $v0, $v0, $a0
    v1 = *(int64_t*)((v0) + -8);                                // 0x006c3dbc: ld $v1, -8($v0)
    if (v1 == 0) { s0 = s0 + -1; goto label_0x6c3db0; }         // 0x006c3dc0: beqzl $v1, 0x6c3db0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3dc4: addiu $s0, $s0, -1
    goto label_0x6c3dd8;                                        // 0x006c3dc8: b 0x6c3dd8
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3dcc: lw $a0, 0x2c($sp)
label_0x6c3dd0:
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006c3dd0: lw $a1, 4($sp)
label_0x6c3dd4:
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3dd4: lw $a0, 0x2c($sp)
label_0x6c3dd8:
    *(uint32_t*)((a0) + 4) = s0;                                // 0x006c3dd8: sw $s0, 4($a0)
    s0 = a1;                                                    // 0x006c3ddc: move $s0, $a1
    a0 = sp;                                                    // 0x006c3de0: move $a0, $sp
    a2 = *(int32_t*)((sp) + 0x2c);                              // 0x006c3de4: lw $a2, 0x2c($sp)
    func_006c3718();  // 6c3718                                 // 0x006c3de8: jal 0x6c3718
    a1 = sp;                                                    // 0x006c3dec: move $a1, $sp
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006c3df0: lw $a1, 0x30($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006c3df4: lw $a0, 4($sp)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c3df8: lw $v0, 4($a1)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006c3dfc: lw $v1, 0xc($sp)
    v0 = v0 + a0;                                               // 0x006c3e00: addu $v0, $v0, $a0
    v0 = v0 - s0;                                               // 0x006c3e04: subu $v0, $v0, $s0
    if (v1 == 0) goto label_0x6c3e48;                           // 0x006c3e08: beqz $v1, 0x6c3e48
    *(uint32_t*)((a1) + 4) = v0;                                // 0x006c3e0c: sw $v0, 4($a1)
    s0 = a0;                                                    // 0x006c3e10: move $s0, $a0
    a2 = *(int32_t*)((sp) + 0x34);                              // 0x006c3e14: lw $a2, 0x34($sp)
    a0 = sp;                                                    // 0x006c3e18: move $a0, $sp
    func_006c3318();  // 6c3318                                 // 0x006c3e1c: jal 0x6c3318
    a1 = sp;                                                    // 0x006c3e20: move $a1, $sp
    a3 = *(int64_t*)((sp) + 0x60);                              // 0x006c3e24: ld $a3, 0x60($sp)
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c3e28: lw $a0, 0x30($sp)
    a3 = a3 + -1;                                               // 0x006c3e2c: daddiu $a3, $a3, -1
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c3e30: lw $v0, 4($sp)
    *(uint64_t*)((sp) + 0x60) = a3;                             // 0x006c3e34: sd $a3, 0x60($sp)
    v0 = v0 - s0;                                               // 0x006c3e38: subu $v0, $v0, $s0
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c3e3c: lw $v1, 4($a0)
    v1 = v1 + v0;                                               // 0x006c3e40: addu $v1, $v1, $v0
    *(uint32_t*)((a0) + 4) = v1;                                // 0x006c3e44: sw $v1, 4($a0)
label_0x6c3e48:
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x006c3e48: lw $a1, 0x38($sp)
    a3 = *(int64_t*)((sp) + 0x60);                              // 0x006c3e4c: ld $a3, 0x60($sp)
    *(uint64_t*)(a1) = a3;                                      // 0x006c3e50: sd $a3, 0($a1)
    v0 = *(int32_t*)((sp) + 0x80);                              // 0x006c3e54: lw $v0, 0x80($sp)
    s0 = *(int32_t*)((sp) + 0x88);                              // 0x006c3e58: lw $s0, 0x88($sp)
    v1 = *(int32_t*)((sp) + 0x7c);                              // 0x006c3e5c: lw $v1, 0x7c($sp)
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x006c3e60: sw $v0, 0x38($sp)
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x006c3e64: slt $v0, $s0, $v1
    if (v0 != 0) goto label_0x6c3b58;                           // 0x006c3e68: bnez $v0, 0x6c3b58
    s1 = *(int32_t*)((sp) + 0x84);                              // 0x006c3e6c: lw $s1, 0x84($sp)
label_0x6c3e70:
    func_006c44f8();  // 6c44f8                                 // 0x006c3e70: jal 0x6c44f8
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x006c3e74: lw $a0, 0x30($sp)
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c3e78: lw $a0, 0x20($sp)
    if (a0 == 0) goto label_0x6c3e9c;                           // 0x006c3e7c: beqz $a0, 0x6c3e9c
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006c3e80: lw $a1, 0x24($sp)
    a2 = *(int32_t*)((sp) + 0x28);                              // 0x006c3e84: lw $a2, 0x28($sp)
    s0 = *(int32_t*)((a1) + 0xc);                               // 0x006c3e88: lw $s0, 0xc($a1)
    func_006c5a10();  // 6c5a10                                 // 0x006c3e8c: jal 0x6c5a10
    a1 = *(int32_t*)((sp) + 0x30);                              // 0x006c3e90: lw $a1, 0x30($sp)
    a3 = *(int32_t*)((sp) + 0x20);                              // 0x006c3e94: lw $a3, 0x20($sp)
    *(uint32_t*)((a3) + 0xc) = s0;                              // 0x006c3e98: sw $s0, 0xc($a3)
label_0x6c3e9c:
    goto label_0x6c3ea8;                                        // 0x006c3e9c: b 0x6c3ea8
    v0 = 1;                                                     // 0x006c3ea0: addiu $v0, $zero, 1
label_0x6c3ea4:
    v0 = 0;                                                     // 0x006c3ea4: move $v0, $zero
label_0x6c3ea8:
    ra = *(int64_t*)((sp) + 0x130);                             // 0x006c3ea8: ld $ra, 0x130($sp)
    fp = *(int64_t*)((sp) + 0x120);                             // 0x006c3eac: ld $fp, 0x120($sp)
    s7 = *(int64_t*)((sp) + 0x110);                             // 0x006c3eb0: ld $s7, 0x110($sp)
    s6 = *(int64_t*)((sp) + 0x100);                             // 0x006c3eb4: ld $s6, 0x100($sp)
    s5 = *(int64_t*)((sp) + 0xf0);                              // 0x006c3eb8: ld $s5, 0xf0($sp)
    s4 = *(int64_t*)((sp) + 0xe0);                              // 0x006c3ebc: ld $s4, 0xe0($sp)
    s3 = *(int64_t*)((sp) + 0xd0);                              // 0x006c3ec0: ld $s3, 0xd0($sp)
    s2 = *(int64_t*)((sp) + 0xc0);                              // 0x006c3ec4: ld $s2, 0xc0($sp)
    s1 = *(int64_t*)((sp) + 0xb0);                              // 0x006c3ec8: ld $s1, 0xb0($sp)
    s0 = *(int64_t*)((sp) + 0xa0);                              // 0x006c3ecc: ld $s0, 0xa0($sp)
    return;                                                     // 0x006c3ed0: jr $ra
    sp = sp + 0x140;                                            // 0x006c3ed4: addiu $sp, $sp, 0x140
}