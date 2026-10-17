void func_006f38b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x006f38b8: addiu $sp, $sp, -0x160
    *(uint64_t*)((sp) + 0x140) = fp;                            // 0x006f38bc: sd $fp, 0x140($sp)
    *(uint64_t*)((sp) + 0x130) = s7;                            // 0x006f38c0: sd $s7, 0x130($sp)
    fp = a2;                                                    // 0x006f38c4: move $fp, $a2
    *(uint64_t*)((sp) + 0xd0) = s1;                             // 0x006f38c8: sd $s1, 0xd0($sp)
    s7 = a1;                                                    // 0x006f38cc: move $s7, $a1
    *(uint64_t*)((sp) + 0xc0) = s0;                             // 0x006f38d0: sd $s0, 0xc0($sp)
    s1 = a3;                                                    // 0x006f38d4: move $s1, $a3
    *(uint64_t*)((sp) + 0xf0) = s3;                             // 0x006f38d8: sd $s3, 0xf0($sp)
    s0 = t1;                                                    // 0x006f38dc: move $s0, $t1
    *(uint64_t*)((sp) + 0x150) = ra;                            // 0x006f38e0: sd $ra, 0x150($sp)
    *(uint64_t*)((sp) + 0x120) = s6;                            // 0x006f38e4: sd $s6, 0x120($sp)
    *(uint64_t*)((sp) + 0x110) = s5;                            // 0x006f38e8: sd $s5, 0x110($sp)
    *(uint64_t*)((sp) + 0x100) = s4;                            // 0x006f38ec: sd $s4, 0x100($sp)
    *(uint64_t*)((sp) + 0xe0) = s2;                             // 0x006f38f0: sd $s2, 0xe0($sp)
    *(uint64_t*)((sp) + 0xb0) = t0;                             // 0x006f38f4: sd $t0, 0xb0($sp)
    *(uint32_t*)((sp) + 0xbc) = 0;                              // 0x006f38f8: sw $zero, 0xbc($sp)
    func_006c4388();  // 6c4388                                 // 0x006f38fc: jal 0x6c4388
    *(uint32_t*)((sp) + 0xb8) = 0;                              // 0x006f3900: sw $zero, 0xb8($sp)
    s3 = v0;                                                    // 0x006f3904: move $s3, $v0
    if (s3 == 0) goto label_0x6f3b48;                           // 0x006f3908: beqz $s3, 0x6f3b48
    s2 = sp + 0x30;                                             // 0x006f390c: addiu $s2, $sp, 0x30
    func_006c4330();  // 6c4330                                 // 0x006f3910: jal 0x6c4330
    a0 = s2;                                                    // 0x006f3914: move $a0, $s2
    s4 = sp + 0x50;                                             // 0x006f3918: addiu $s4, $sp, 0x50
    func_006c4330();  // 6c4330                                 // 0x006f391c: jal 0x6c4330
    a0 = s4;                                                    // 0x006f3920: move $a0, $s4
    s5 = sp + 0x70;                                             // 0x006f3924: addiu $s5, $sp, 0x70
    func_006c4330();  // 6c4330                                 // 0x006f3928: jal 0x6c4330
    a0 = s5;                                                    // 0x006f392c: move $a0, $s5
    s6 = sp + 0x90;                                             // 0x006f3930: addiu $s6, $sp, 0x90
    func_006c4330();  // 6c4330                                 // 0x006f3934: jal 0x6c4330
    a0 = s6;                                                    // 0x006f3938: move $a0, $s6
    v0 = *(int64_t*)((sp) + 0xb0);                              // 0x006f393c: ld $v0, 0xb0($sp)
    if (v0 == 0) goto label_0x6f3958;                           // 0x006f3940: beqz $v0, 0x6f3958
    *(uint32_t*)(sp) = s1;                                      // 0x006f3944: sw $s1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f3948: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f394c: dsra32 $v0, $v0, 0
    goto label_0x6f395c;                                        // 0x006f3950: b 0x6f395c
    v0 = s1 + v0;                                               // 0x006f3954: addu $v0, $s1, $v0
label_0x6f3958:
    v0 = 0;                                                     // 0x006f3958: move $v0, $zero
label_0x6f395c:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006f395c: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006f3960: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x006f3964: jal 0x6bf300
    a1 = sp + 0xb0;                                             // 0x006f3968: addiu $a1, $sp, 0xb0
    if (v0 != 0) goto label_0x6f3980;                           // 0x006f396c: bnez $v0, 0x6f3980
    v0 = *(int32_t*)(sp);                                       // 0x006f3970: lw $v0, 0($sp)
    v0 = 0x39;                                                  // 0x006f3974: addiu $v0, $zero, 0x39
    goto label_0x6f3b54;                                        // 0x006f3978: b 0x6f3b54
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006f397c: sw $v0, 0x2c($sp)
label_0x6f3980:
    s1 = sp + 0xb8;                                             // 0x006f3980: addiu $s1, $sp, 0xb8
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006f3984: ld $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006f3988: move $a0, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006f398c: sw $v0, 0x24($sp)
    func_006bdbe8();  // 6bdbe8                                 // 0x006f3990: jal 0x6bdbe8
    a1 = sp;                                                    // 0x006f3994: move $a1, $sp
    if (v0 != 0) goto label_0x6f39ac;                           // 0x006f3998: bnez $v0, 0x6f39ac
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006f399c: lw $a0, 0x24($sp)
    v0 = 0x3a;                                                  // 0x006f39a0: addiu $v0, $zero, 0x3a
    goto label_0x6f3b54;                                        // 0x006f39a4: b 0x6f3b54
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006f39a8: sw $v0, 0x2c($sp)
label_0x6f39ac:
    a2 = sp + 0x70;                                             // 0x006f39ac: addiu $a2, $sp, 0x70
    v1 = *(int32_t*)(sp);                                       // 0x006f39b0: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006f39b4: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006f39b8: subu $v1, $v1, $a0
    a3 = *(int32_t*)((sp) + 0xb8);                              // 0x006f39bc: lw $a3, 0xb8($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006f39c0: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006f39c4: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a3);                                       // 0x006f39c8: lw $a1, 0($a3)
    func_006c4740();  // 6c4740                                 // 0x006f39cc: jal 0x6c4740
    a0 = *(int32_t*)((a3) + 8);                                 // 0x006f39d0: lw $a0, 8($a3)
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f39d4: beqz $v0, 0x6f3b74
    v0 = *(int32_t*)(sp);                                       // 0x006f39d8: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006f39dc: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006f39e0: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006f39e4: move $a1, $sp
    func_006bdbe8();  // 6bdbe8                                 // 0x006f39e8: jal 0x6bdbe8
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006f39ec: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6f3a04;                           // 0x006f39f0: bnez $v0, 0x6f3a04
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006f39f4: lw $a0, 0x24($sp)
    v0 = 0x3d;                                                  // 0x006f39f8: addiu $v0, $zero, 0x3d
    goto label_0x6f3b54;                                        // 0x006f39fc: b 0x6f3b54
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006f3a00: sw $v0, 0x2c($sp)
label_0x6f3a04:
    a2 = sp + 0x30;                                             // 0x006f3a04: addiu $a2, $sp, 0x30
    v1 = *(int32_t*)(sp);                                       // 0x006f3a08: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006f3a0c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006f3a10: subu $v1, $v1, $a0
    a3 = *(int32_t*)((sp) + 0xb8);                              // 0x006f3a14: lw $a3, 0xb8($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006f3a18: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006f3a1c: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a3);                                       // 0x006f3a20: lw $a1, 0($a3)
    func_006c4740();  // 6c4740                                 // 0x006f3a24: jal 0x6c4740
    a0 = *(int32_t*)((a3) + 8);                                 // 0x006f3a28: lw $a0, 8($a3)
    if (v0 == 0) goto label_0x6f3b78;                           // 0x006f3a2c: beqz $v0, 0x6f3b78
    a0 = 0xa;                                                   // 0x006f3a30: addiu $a0, $zero, 0xa
    func_006bf280();  // 6bf280                                 // 0x006f3a34: jal 0x6bf280
    a0 = sp;                                                    // 0x006f3a38: move $a0, $sp
    if (v0 == 0) goto label_0x6f3b58;                           // 0x006f3a3c: beqz $v0, 0x6f3b58
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006f3a40: lw $a2, 8($sp)
    s1 = *(int32_t*)((s0) + 0x2c);                              // 0x006f3a44: lw $s1, 0x2c($s0)
    if (s1 != 0) { a2 = *(int32_t*)((s0) + 0x10); goto label_0x6f3a90; }  // 0x006f3a48: bnezl $s1, 0x6f3a90
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3a4c: lw $a2, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x006f3a50: lw $v0, 0x28($s0)
    v0 = v0 & 1;                                                // 0x006f3a54: andi $v0, $v0, 1
    if (v0 == 0) { a2 = *(int32_t*)((s0) + 0x10); goto label_0x6f3a90; }  // 0x006f3a58: beqzl $v0, 0x6f3a90
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3a5c: lw $a2, 0x10($s0)
    func_006c54b0();  // 6c54b0                                 // 0x006f3a60: jal 0x6c54b0
    /* nop */                                                   // 0x006f3a64: nop 
    if (v0 == 0) goto label_0x6f3a8c;                           // 0x006f3a68: beqz $v0, 0x6f3a8c
    *(uint32_t*)((s0) + 0x2c) = v0;                             // 0x006f3a6c: sw $v0, 0x2c($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006f3a70: lw $a1, 0xc($s0)
    a0 = v0;                                                    // 0x006f3a74: move $a0, $v0
    func_006c8b18();  // 6c8b18                                 // 0x006f3a78: jal 0x6c8b18
    a2 = s3;                                                    // 0x006f3a7c: move $a2, $s3
    if (v0 == 0) goto label_0x6f3b58;                           // 0x006f3a80: beqz $v0, 0x6f3b58
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006f3a84: lw $a2, 8($sp)
    s1 = *(int32_t*)((s0) + 0x2c);                              // 0x006f3a88: lw $s1, 0x2c($s0)
label_0x6f3a8c:
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006f3a8c: lw $a2, 0x10($s0)
label_0x6f3a90:
    a0 = sp + 0x50;                                             // 0x006f3a90: addiu $a0, $sp, 0x50
    a1 = sp + 0x30;                                             // 0x006f3a94: addiu $a1, $sp, 0x30
    func_006c3cf0();  // 6c3cf0                                 // 0x006f3a98: jal 0x6c3cf0
    a3 = s3;                                                    // 0x006f3a9c: move $a3, $s3
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f3aa0: beqz $v0, 0x6f3b74
    a0 = s7;                                                    // 0x006f3aa4: move $a0, $s7
    a1 = fp;                                                    // 0x006f3aa8: move $a1, $fp
    func_006c4740();  // 6c4740                                 // 0x006f3aac: jal 0x6c4740
    a2 = s2;                                                    // 0x006f3ab0: move $a2, $s2
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f3ab4: beqz $v0, 0x6f3b74
    a0 = s2;                                                    // 0x006f3ab8: move $a0, $s2
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f3abc: lw $a3, 0x10($s0)
    a1 = s2;                                                    // 0x006f3ac0: move $a1, $s2
    a2 = s4;                                                    // 0x006f3ac4: move $a2, $s4
    func_006c8a58();  // 6c8a58                                 // 0x006f3ac8: jal 0x6c8a58
    t0 = s3;                                                    // 0x006f3acc: move $t0, $s3
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f3ad0: beqz $v0, 0x6f3b74
    a1 = sp + 0x70;                                             // 0x006f3ad4: addiu $a1, $sp, 0x70
    a3 = *(int32_t*)((s0) + 0x10);                              // 0x006f3ad8: lw $a3, 0x10($s0)
    a0 = s4;                                                    // 0x006f3adc: move $a0, $s4
    a2 = s4;                                                    // 0x006f3ae0: move $a2, $s4
    func_006c8a58();  // 6c8a58                                 // 0x006f3ae4: jal 0x6c8a58
    t0 = s3;                                                    // 0x006f3ae8: move $t0, $s3
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f3aec: beqz $v0, 0x6f3b74
    a0 = sp + 0x90;                                             // 0x006f3af0: addiu $a0, $sp, 0x90
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x006f3af4: lw $a1, 0x14($s0)
    a3 = *(int32_t*)((s0) + 0x18);                              // 0x006f3af8: lw $a3, 0x18($s0)
    t3 = s1;                                                    // 0x006f3afc: move $t3, $s1
    t1 = *(int32_t*)((s0) + 0xc);                               // 0x006f3b00: lw $t1, 0xc($s0)
    a2 = s2;                                                    // 0x006f3b04: move $a2, $s2
    t0 = s4;                                                    // 0x006f3b08: move $t0, $s4
    func_006c74b8();  // 6c74b8                                 // 0x006f3b0c: jal 0x6c74b8
    t2 = s3;                                                    // 0x006f3b10: move $t2, $s3
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f3b14: beqz $v0, 0x6f3b74
    a0 = s2;                                                    // 0x006f3b18: move $a0, $s2
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006f3b1c: lw $a2, 0x10($s0)
    a1 = s6;                                                    // 0x006f3b20: move $a1, $s6
    func_006c3cb8();  // 6c3cb8                                 // 0x006f3b24: jal 0x6c3cb8
    a3 = s3;                                                    // 0x006f3b28: move $a3, $s3
    if (v0 == 0) goto label_0x6f3b74;                           // 0x006f3b2c: beqz $v0, 0x6f3b74
    a0 = s2;                                                    // 0x006f3b30: move $a0, $s2
    func_006c4920();  // 6c4920                                 // 0x006f3b34: jal 0x6c4920
    a1 = s5;                                                    // 0x006f3b38: move $a1, $s5
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006f3b3c: sltiu $v0, $v0, 1
    goto label_0x6f3b8c;                                        // 0x006f3b40: b 0x6f3b8c
    *(uint32_t*)((sp) + 0xbc) = v0;                             // 0x006f3b44: sw $v0, 0xbc($sp)
label_0x6f3b48:
    s4 = sp + 0x50;                                             // 0x006f3b48: addiu $s4, $sp, 0x50
    s5 = sp + 0x70;                                             // 0x006f3b4c: addiu $s5, $sp, 0x70
    s6 = sp + 0x90;                                             // 0x006f3b50: addiu $s6, $sp, 0x90
label_0x6f3b54:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006f3b54: lw $a2, 8($sp)
label_0x6f3b58:
    a0 = 0xa;                                                   // 0x006f3b58: addiu $a0, $zero, 0xa
    a1 = 0x6c;                                                  // 0x006f3b5c: addiu $a1, $zero, 0x6c
    a3 = 0;                                                     // 0x006f3b60: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f3b64: jal 0x6d3230
    t0 = 0;                                                     // 0x006f3b68: move $t0, $zero
    goto label_0x6f3b90;                                        // 0x006f3b6c: b 0x6f3b90
    a0 = *(int32_t*)((sp) + 0xb8);                              // 0x006f3b70: lw $a0, 0xb8($sp)
label_0x6f3b74:
    a0 = 0xa;                                                   // 0x006f3b74: addiu $a0, $zero, 0xa
label_0x6f3b78:
    a1 = 0x6c;                                                  // 0x006f3b78: addiu $a1, $zero, 0x6c
    a2 = 0x803;                                                 // 0x006f3b7c: addiu $a2, $zero, 0x803
    a3 = 0;                                                     // 0x006f3b80: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f3b84: jal 0x6d3230
    t0 = 0;                                                     // 0x006f3b88: move $t0, $zero
label_0x6f3b8c:
    a0 = *(int32_t*)((sp) + 0xb8);                              // 0x006f3b8c: lw $a0, 0xb8($sp)
label_0x6f3b90:
    if (a0 == 0) goto label_0x6f3ba0;                           // 0x006f3b90: beqz $a0, 0x6f3ba0
    /* nop */                                                   // 0x006f3b94: nop 
    func_006bf540();  // 6bf540                                 // 0x006f3b98: jal 0x6bf540
    /* nop */                                                   // 0x006f3b9c: nop 
label_0x6f3ba0:
    func_006c41e8();  // 6c41e8                                 // 0x006f3ba0: jal 0x6c41e8
    a0 = s5;                                                    // 0x006f3ba4: move $a0, $s5
    func_006c41e8();  // 6c41e8                                 // 0x006f3ba8: jal 0x6c41e8
    a0 = s2;                                                    // 0x006f3bac: move $a0, $s2
    func_006c41e8();  // 6c41e8                                 // 0x006f3bb0: jal 0x6c41e8
    a0 = s4;                                                    // 0x006f3bb4: move $a0, $s4
    func_006c41e8();  // 6c41e8                                 // 0x006f3bb8: jal 0x6c41e8
    a0 = s6;                                                    // 0x006f3bbc: move $a0, $s6
    if (s3 == 0) goto label_0x6f3bd4;                           // 0x006f3bc0: beqz $s3, 0x6f3bd4
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x006f3bc4: lw $v0, 0xbc($sp)
    func_006c4408();  // 6c4408                                 // 0x006f3bc8: jal 0x6c4408
    a0 = s3;                                                    // 0x006f3bcc: move $a0, $s3
    v0 = *(int32_t*)((sp) + 0xbc);                              // 0x006f3bd0: lw $v0, 0xbc($sp)
label_0x6f3bd4:
    ra = *(int64_t*)((sp) + 0x150);                             // 0x006f3bd4: ld $ra, 0x150($sp)
    fp = *(int64_t*)((sp) + 0x140);                             // 0x006f3bd8: ld $fp, 0x140($sp)
    s7 = *(int64_t*)((sp) + 0x130);                             // 0x006f3bdc: ld $s7, 0x130($sp)
    s6 = *(int64_t*)((sp) + 0x120);                             // 0x006f3be0: ld $s6, 0x120($sp)
    s5 = *(int64_t*)((sp) + 0x110);                             // 0x006f3be4: ld $s5, 0x110($sp)
    s4 = *(int64_t*)((sp) + 0x100);                             // 0x006f3be8: ld $s4, 0x100($sp)
    s3 = *(int64_t*)((sp) + 0xf0);                              // 0x006f3bec: ld $s3, 0xf0($sp)
    s2 = *(int64_t*)((sp) + 0xe0);                              // 0x006f3bf0: ld $s2, 0xe0($sp)
    s1 = *(int64_t*)((sp) + 0xd0);                              // 0x006f3bf4: ld $s1, 0xd0($sp)
    s0 = *(int64_t*)((sp) + 0xc0);                              // 0x006f3bf8: ld $s0, 0xc0($sp)
    return;                                                     // 0x006f3bfc: jr $ra
    sp = sp + 0x160;                                            // 0x006f3c00: addiu $sp, $sp, 0x160
}