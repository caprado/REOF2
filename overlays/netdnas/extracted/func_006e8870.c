void func_006e8870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006e8870: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = s7;                             // 0x006e8874: sd $s7, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s6;                             // 0x006e8878: sd $s6, 0x80($sp)
    s7 = 0;                                                     // 0x006e887c: move $s7, $zero
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006e8880: sd $s5, 0x70($sp)
    s6 = 0;                                                     // 0x006e8884: move $s6, $zero
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006e8888: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006e888c: sd $s3, 0x50($sp)
    s4 = 0;                                                     // 0x006e8890: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e8894: sd $s0, 0x20($sp)
    s3 = 0;                                                     // 0x006e8898: move $s3, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006e889c: sd $ra, 0xa0($sp)
    s0 = a0;                                                    // 0x006e88a0: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006e88a4: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006e88a8: sd $s1, 0x30($sp)
    v0 = *(int32_t*)((s0) + 0x3c);                              // 0x006e88ac: lw $v0, 0x3c($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006e88b0: lw $a0, 0x30($s0)
    s2 = *(int32_t*)((v0) + 4);                                 // 0x006e88b4: lw $s2, 4($v0)
    v0 = 0x1050;                                                // 0x006e88b8: addiu $v0, $zero, 0x1050
    if (a0 != v0) goto label_0x6e897c;                          // 0x006e88bc: bne $a0, $v0, 0x6e897c
    s5 = s2 + 2;                                                // 0x006e88c0: addiu $s5, $s2, 2
    a1 = *(int32_t*)((s0) + 0x40);                              // 0x006e88c4: lw $a1, 0x40($s0)
    a2 = 0x21;                                                  // 0x006e88c8: addiu $a2, $zero, 0x21
    a0 = s0;                                                    // 0x006e88cc: move $a0, $s0
    a2 = a2 - a1;                                               // 0x006e88d0: subu $a2, $a2, $a1
    func_006eef08();  // 6eef08                                 // 0x006e88d4: jal 0x6eef08
    a1 = s2 + a1;                                               // 0x006e88d8: addu $a1, $s2, $a1
    a0 = *(int32_t*)((s0) + 0x40);                              // 0x006e88dc: lw $a0, 0x40($s0)
    v1 = 0x11;                                                  // 0x006e88e0: addiu $v1, $zero, 0x11
    s1 = v0;                                                    // 0x006e88e4: move $s1, $v0
    v1 = v1 - a0;                                               // 0x006e88e8: subu $v1, $v1, $a0
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006e88ec: slt $v1, $s1, $v1
    if (v1 == 0) goto label_0x6e890c;                           // 0x006e88f0: beqz $v1, 0x6e890c
    a0 = s0;                                                    // 0x006e88f4: move $a0, $s0
    a2 = s1;                                                    // 0x006e88f8: move $a2, $s1
    func_006efbc8();  // 6efbc8                                 // 0x006e88fc: jal 0x6efbc8
    a1 = 0x64;                                                  // 0x006e8900: addiu $a1, $zero, 0x64
    goto label_0x6e8c98;                                        // 0x006e8904: b 0x6e8c98
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006e8908: ld $ra, 0xa0($sp)
label_0x6e890c:
    v1 = *(uint8_t*)((s2) + 1);                                 // 0x006e890c: lbu $v1, 1($s2)
    v0 = 1;                                                     // 0x006e8910: addiu $v0, $zero, 1
    if (v1 == v0) { v0 = *(int32_t*)((s0) + 0x84); goto label_0x6e8944; }  // 0x006e8914: beql $v1, $v0, 0x6e8944
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8918: lw $v0, 0x84($s0)
    func_006efd58();  // 6efd58                                 // 0x006e891c: jal 0x6efd58
    a1 = 6;                                                     // 0x006e8920: addiu $a1, $zero, 6
    a0 = 0x14;                                                  // 0x006e8924: addiu $a0, $zero, 0x14
    a1 = 0x64;                                                  // 0x006e8928: addiu $a1, $zero, 0x64
    a2 = 0x66;                                                  // 0x006e892c: addiu $a2, $zero, 0x66
    a3 = 0;                                                     // 0x006e8930: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8934: jal 0x6d2f80
    t0 = 0;                                                     // 0x006e8938: move $t0, $zero
    goto label_0x6e8c94;                                        // 0x006e893c: b 0x6e8c94
    v0 = -1;                                                    // 0x006e8940: addiu $v0, $zero, -1
label_0x6e8944:
    if (v0 == 0) goto label_0x6e8968;                           // 0x006e8944: beqz $v0, 0x6e8968
    s7 = s1 + -1;                                               // 0x006e8948: addiu $s7, $s1, -1
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e894c: lw $v1, 4($v0)
    v0 = *(int32_t*)(v1);                                       // 0x006e8950: lw $v0, 0($v1)
    if (v0 == 0) goto label_0x6e896c;                           // 0x006e8954: beqz $v0, 0x6e896c
    v0 = 0x1090;                                                // 0x006e8958: addiu $v0, $zero, 0x1090
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006e895c: lw $v0, 4($v1)
    if (v0 != 0) goto label_0x6e8974;                           // 0x006e8960: bnez $v0, 0x6e8974
    v0 = 0x1052;                                                // 0x006e8964: addiu $v0, $zero, 0x1052
label_0x6e8968:
    v0 = 0x1090;                                                // 0x006e8968: addiu $v0, $zero, 0x1090
label_0x6e896c:
    goto label_0x6e8978;                                        // 0x006e896c: b 0x6e8978
    a0 = 0x1090;                                                // 0x006e8970: addiu $a0, $zero, 0x1090
label_0x6e8974:
    a0 = 0x1052;                                                // 0x006e8974: addiu $a0, $zero, 0x1052
label_0x6e8978:
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e8978: sw $v0, 0x30($s0)
label_0x6e897c:
    v0 = 0x1090;                                                // 0x006e897c: addiu $v0, $zero, 0x1090
    if (a0 != v0) goto label_0x6e8acc;                          // 0x006e8980: bne $a0, $v0, 0x6e8acc
    v0 = 0x1051;                                                // 0x006e8984: addiu $v0, $zero, 0x1051
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e8988: lw $v0, 0xdc($s0)
    s1 = 0;                                                     // 0x006e898c: move $s1, $zero
    *(uint32_t*)(sp) = 0;                                       // 0x006e8990: sw $zero, 0($sp)
    v0 = *(int32_t*)((v0) + 0xdc);                              // 0x006e8994: lw $v0, 0xdc($v0)
    if (v0 == 0) goto label_0x6e89b4;                           // 0x006e8998: beqz $v0, 0x6e89b4
    *(uint32_t*)((sp) + 4) = 0;                                 // 0x006e899c: sw $zero, 4($sp)
    a0 = s0;                                                    // 0x006e89a0: move $a0, $s0
    a1 = sp;                                                    // 0x006e89a4: move $a1, $sp
    /* call function at address in v0 */                        // 0x006e89a8: jalr $v0
    a2 = sp | 4;                                                // 0x006e89ac: ori $a2, $sp, 4
    s1 = v0;                                                    // 0x006e89b0: move $s1, $v0
label_0x6e89b4:
    if (s1 >= 0) goto label_0x6e89cc;                           // 0x006e89b4: bgez $s1, 0x6e89cc
    v0 = 1;                                                     // 0x006e89b8: addiu $v0, $zero, 1
    v1 = 4;                                                     // 0x006e89bc: addiu $v1, $zero, 4
    v0 = -1;                                                    // 0x006e89c0: addiu $v0, $zero, -1
    goto label_0x6e8c94;                                        // 0x006e89c4: b 0x6e8c94
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006e89c8: sw $v1, 0x18($s0)
label_0x6e89cc:
    if (s1 != v0) goto label_0x6e8a74;                          // 0x006e89cc: bne $s1, $v0, 0x6e8a74
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e89d0: sw $v0, 0x18($s0)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006e89d4: lw $v1, 4($sp)
    if (v1 == 0) goto label_0x6e8a28;                           // 0x006e89d8: beqz $v1, 0x6e8a28
    a1 = *(int32_t*)(sp);                                       // 0x006e89dc: lw $a1, 0($sp)
    if (a1 == 0) goto label_0x6e8a28;                           // 0x006e89e0: beqz $a1, 0x6e8a28
    v0 = 0x1052;                                                // 0x006e89e4: addiu $v0, $zero, 0x1052
    a0 = s0;                                                    // 0x006e89e8: move $a0, $s0
    func_006eea00();  // 6eea00                                 // 0x006e89ec: jal 0x6eea00
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e89f0: sw $v0, 0x30($s0)
    if (v0 == 0) goto label_0x6e8a0c;                           // 0x006e89f4: beqz $v0, 0x6e8a0c
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006e89f8: lw $a1, 4($sp)
    func_006eec58();  // 6eec58                                 // 0x006e89fc: jal 0x6eec58
    a0 = s0;                                                    // 0x006e8a00: move $a0, $s0
    if (v0 != 0) goto label_0x6e8a10;                           // 0x006e8a04: bnez $v0, 0x6e8a10
    /* nop */                                                   // 0x006e8a08: nop 
label_0x6e8a0c:
    s1 = 0;                                                     // 0x006e8a0c: move $s1, $zero
label_0x6e8a10:
    func_006cba90();  // 6cba90                                 // 0x006e8a10: jal 0x6cba90
    a0 = *(int32_t*)(sp);                                       // 0x006e8a14: lw $a0, 0($sp)
    func_006cca68();  // 6cca68                                 // 0x006e8a18: jal 0x6cca68
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006e8a1c: lw $a0, 4($sp)
    goto label_0x6e8a74;                                        // 0x006e8a20: b 0x6e8a74
    /* nop */                                                   // 0x006e8a24: nop 
label_0x6e8a28:
    v0 = 1;                                                     // 0x006e8a28: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x6e8a74;                          // 0x006e8a2c: bne $s1, $v0, 0x6e8a74
    a0 = *(int32_t*)(sp);                                       // 0x006e8a30: lw $a0, 0($sp)
    if (a0 == 0) goto label_0x6e8a48;                           // 0x006e8a34: beqz $a0, 0x6e8a48
    /* nop */                                                   // 0x006e8a38: nop 
    func_006cba90();  // 6cba90                                 // 0x006e8a3c: jal 0x6cba90
    /* nop */                                                   // 0x006e8a40: nop 
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006e8a44: lw $v1, 4($sp)
label_0x6e8a48:
    if (v1 == 0) goto label_0x6e8a5c;                           // 0x006e8a48: beqz $v1, 0x6e8a5c
    a0 = 0x14;                                                  // 0x006e8a4c: addiu $a0, $zero, 0x14
    func_006cca68();  // 6cca68                                 // 0x006e8a50: jal 0x6cca68
    a0 = v1;                                                    // 0x006e8a54: move $a0, $v1
    a0 = 0x14;                                                  // 0x006e8a58: addiu $a0, $zero, 0x14
label_0x6e8a5c:
    a1 = 0x64;                                                  // 0x006e8a5c: addiu $a1, $zero, 0x64
    a2 = 0x6a;                                                  // 0x006e8a60: addiu $a2, $zero, 0x6a
    a3 = 0;                                                     // 0x006e8a64: move $a3, $zero
    t0 = 0;                                                     // 0x006e8a68: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006e8a6c: jal 0x6d2f80
    s1 = 0;                                                     // 0x006e8a70: move $s1, $zero
label_0x6e8a74:
    if (s1 != 0) { a0 = *(int32_t*)((s0) + 0x30); goto label_0x6e8ac8; }  // 0x006e8a74: bnezl $s1, 0x6e8ac8
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8a78: lw $a0, 0x30($s0)
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006e8a7c: sw $s2, 8($sp)
    v0 = 0x1051;                                                // 0x006e8a80: addiu $v0, $zero, 0x1051
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006e8a84: sw $v0, 0x30($s0)
    a1 = 2;                                                     // 0x006e8a88: addiu $a1, $zero, 2
    *(uint8_t*)(s2) = 0;                                        // 0x006e8a8c: sb $zero, 0($s2)
    a0 = 3;                                                     // 0x006e8a90: addiu $a0, $zero, 3
    s6 = 1;                                                     // 0x006e8a94: addiu $s6, $zero, 1
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006e8a98: lw $v1, 8($sp)
    v0 = v1 + 1;                                                // 0x006e8a9c: addiu $v0, $v1, 1
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e8aa0: sw $v0, 8($sp)
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006e8aa4: sb $zero, 1($v1)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006e8aa8: lw $v0, 8($sp)
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x006e8aac: sb $a1, 1($v0)
    *(uint32_t*)((s0) + 0x40) = a0;                             // 0x006e8ab0: sw $a0, 0x40($s0)
    a0 = *(int32_t*)((s0) + 0x30);                              // 0x006e8ab4: lw $a0, 0x30($s0)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006e8ab8: lw $v0, 8($sp)
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006e8abc: sw $zero, 0x44($s0)
    v0 = v0 + 2;                                                // 0x006e8ac0: addiu $v0, $v0, 2
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e8ac4: sw $v0, 8($sp)
label_0x6e8ac8:
    v0 = 0x1051;                                                // 0x006e8ac8: addiu $v0, $zero, 0x1051
label_0x6e8acc:
    if (a0 != v0) goto label_0x6e8b38;                          // 0x006e8acc: bne $a0, $v0, 0x6e8b38
    v0 = 0x1052;                                                // 0x006e8ad0: addiu $v0, $zero, 0x1052
    func_006efc78();  // 6efc78                                 // 0x006e8ad4: jal 0x6efc78
    a0 = s0;                                                    // 0x006e8ad8: move $a0, $s0
    s1 = v0;                                                    // 0x006e8adc: move $s1, $v0
    v0 = 1;                                                     // 0x006e8ae0: addiu $v0, $zero, 1
    if (s6 != v0) goto label_0x6e8c94;                          // 0x006e8ae4: bne $s6, $v0, 0x6e8c94
    v0 = s1;                                                    // 0x006e8ae8: move $v0, $s1
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006e8aec: lw $v0, 0xc4($s0)
    if (v0 == 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6e8b04; }  // 0x006e8af0: beqzl $v0, 0x6e8b04
    /* (delay slot executed only when the branch above is taken) */  // 0x006e8af4: lw $v0, 0xdc($s0)
    s3 = v0;                                                    // 0x006e8af8: move $s3, $v0
    goto label_0x6e8b18;                                        // 0x006e8afc: b 0x6e8b18
    s4 = *(int32_t*)((s0) + 0xc8);                              // 0x006e8b00: lw $s4, 0xc8($s0)
label_0x6e8b04:
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e8b04: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6e8b18;                           // 0x006e8b08: beqz $v1, 0x6e8b18
    /* nop */                                                   // 0x006e8b0c: nop 
    s4 = *(int32_t*)((v0) + 0x84);                              // 0x006e8b10: lw $s4, 0x84($v0)
    s3 = v1;                                                    // 0x006e8b14: move $s3, $v1
label_0x6e8b18:
    if (s3 == 0) goto label_0x6e8b30;                           // 0x006e8b18: beqz $s3, 0x6e8b30
    a0 = s0;                                                    // 0x006e8b1c: move $a0, $s0
    a3 = s4;                                                    // 0x006e8b20: move $a3, $s4
    a1 = 0x4008;                                                // 0x006e8b24: addiu $a1, $zero, 0x4008
    /* call function at address in s3 */                        // 0x006e8b28: jalr $s3
    a2 = 2;                                                     // 0x006e8b2c: addiu $a2, $zero, 2
label_0x6e8b30:
    goto label_0x6e8c94;                                        // 0x006e8b30: b 0x6e8c94
    v0 = s1;                                                    // 0x006e8b34: move $v0, $s1
label_0x6e8b38:
    if (a0 != v0) goto label_0x6e8c80;                          // 0x006e8b38: bne $a0, $v0, 0x6e8c80
    /* nop */                                                   // 0x006e8b3c: nop 
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006e8b40: lw $v0, 0xdc($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e8b44: lw $a0, 0x128($s0)
    func_006d1a68();  // 6d1a68                                 // 0x006e8b48: jal 0x6d1a68
    a1 = *(int32_t*)((v0) + 0x100);                             // 0x006e8b4c: lw $a1, 0x100($v0)
    if (v0 == 0) goto label_0x6e8c94;                           // 0x006e8b50: beqz $v0, 0x6e8c94
    v0 = -1;                                                    // 0x006e8b54: addiu $v0, $zero, -1
    a1 = *(int32_t*)((s0) + 0x50);                              // 0x006e8b58: lw $a1, 0x50($s0)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e8b5c: lw $a0, 0x128($s0)
    a2 = *(int32_t*)((a1) + 0xa4);                              // 0x006e8b60: lw $a2, 0xa4($a1)
    func_006d1b50();  // 6d1b50                                 // 0x006e8b64: jal 0x6d1b50
    a1 = a1 + 0xa8;                                             // 0x006e8b68: addiu $a1, $a1, 0xa8
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e8b6c: lw $a0, 0x128($s0)
    a1 = s5;                                                    // 0x006e8b70: move $a1, $s5
    func_006d1b50();  // 6d1b50                                 // 0x006e8b74: jal 0x6d1b50
    a2 = s7;                                                    // 0x006e8b78: move $a2, $s7
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006e8b7c: lw $a0, 0xb0($s0)
    a1 = sp | 8;                                                // 0x006e8b80: ori $a1, $sp, 8
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006e8b84: sw $s2, 8($sp)
    v0 = *(int32_t*)((a0) + 0x90);                              // 0x006e8b88: lw $v0, 0x90($a0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e8b8c: lw $v1, 4($v0)
    func_006cbb68();  // 6cbb68                                 // 0x006e8b90: jal 0x6cbb68
    a0 = *(int32_t*)(v1);                                       // 0x006e8b94: lw $a0, 0($v1)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e8b98: lw $a0, 0x128($s0)
    a2 = v0;                                                    // 0x006e8b9c: move $a2, $v0
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e8ba0: sw $v0, 0x10($sp)
    func_006d1b50();  // 6d1b50                                 // 0x006e8ba4: jal 0x6d1b50
    a1 = s2;                                                    // 0x006e8ba8: move $a1, $s2
    v1 = s2 + 6;                                                // 0x006e8bac: addiu $v1, $s2, 6
    *(uint32_t*)((sp) + 8) = s2;                                // 0x006e8bb0: sw $s2, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006e8bb4: sw $v1, 0xc($sp)
    v0 = 8;                                                     // 0x006e8bb8: addiu $v0, $zero, 8
    *(uint8_t*)(s2) = v0;                                       // 0x006e8bbc: sb $v0, 0($s2)
    v1 = s2 + 1;                                                // 0x006e8bc0: addiu $v1, $s2, 1
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006e8bc4: sw $v1, 8($sp)
    v0 = 1;                                                     // 0x006e8bc8: addiu $v0, $zero, 1
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x006e8bcc: sb $v0, 1($s2)
    v1 = s2 + 2;                                                // 0x006e8bd0: addiu $v1, $s2, 2
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006e8bd4: sw $v1, 8($sp)
    a1 = sp | 0xc;                                              // 0x006e8bd8: ori $a1, $sp, 0xc
    v0 = *(int32_t*)((s0) + 0x84);                              // 0x006e8bdc: lw $v0, 0x84($s0)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x006e8be0: lw $v1, 4($v0)
    func_006cbb68();  // 6cbb68                                 // 0x006e8be4: jal 0x6cbb68
    a0 = *(int32_t*)(v1);                                       // 0x006e8be8: lw $a0, 0($v1)
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006e8bec: lw $a1, 8($sp)
    v1 = (unsigned)v0 >> 8;                                     // 0x006e8bf0: srl $v1, $v0, 8
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006e8bf4: sw $v0, 0x10($sp)
    a2 = sp + 0x10;                                             // 0x006e8bf8: addiu $a2, $sp, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x006e8bfc: sb $v1, 0($a1)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006e8c00: lw $a0, 8($sp)
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x006e8c04: lbu $v0, 0x10($sp)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006e8c08: sb $v0, 1($a0)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006e8c0c: lw $v1, 8($sp)
    a3 = *(int32_t*)((s0) + 0x84);                              // 0x006e8c10: lw $a3, 0x84($s0)
    v1 = v1 + 2;                                                // 0x006e8c14: addiu $v1, $v1, 2
    a1 = *(int32_t*)((sp) + 0xc);                               // 0x006e8c18: lw $a1, 0xc($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006e8c1c: sw $v1, 8($sp)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006e8c20: lw $v0, 4($a3)
    a0 = *(int32_t*)((s0) + 0x128);                             // 0x006e8c24: lw $a0, 0x128($s0)
    func_006da000();  // 6da000                                 // 0x006e8c28: jal 0x6da000
    a3 = *(int32_t*)((v0) + 4);                                 // 0x006e8c2c: lw $a3, 4($v0)
    if (v0 <= 0) goto label_0x6e8c90;                           // 0x006e8c30: blez $v0, 0x6e8c90
    v0 = *(int32_t*)((sp) + 0x10);                              // 0x006e8c34: lw $v0, 0x10($sp)
    a1 = 0x1053;                                                // 0x006e8c38: addiu $a1, $zero, 0x1053
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006e8c3c: lw $v1, 8($sp)
    v0 = (unsigned)v0 >> 8;                                     // 0x006e8c40: srl $v0, $v0, 8
    *(uint8_t*)(v1) = v0;                                       // 0x006e8c44: sb $v0, 0($v1)
    a0 = *(int32_t*)((sp) + 8);                                 // 0x006e8c48: lw $a0, 8($sp)
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x006e8c4c: lbu $v0, 0x10($sp)
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006e8c50: sb $v0, 1($a0)
    *(uint32_t*)((s0) + 0x30) = a1;                             // 0x006e8c54: sw $a1, 0x30($s0)
    v1 = *(int32_t*)((sp) + 0xc);                               // 0x006e8c58: lw $v1, 0xc($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e8c5c: lw $a0, 0x10($sp)
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006e8c60: lw $v0, 8($sp)
    v1 = v1 + a0;                                               // 0x006e8c64: addu $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x44) = 0;                              // 0x006e8c68: sw $zero, 0x44($s0)
    v0 = v0 + 2;                                                // 0x006e8c6c: addiu $v0, $v0, 2
    a0 = v1 - s2;                                               // 0x006e8c70: subu $a0, $v1, $s2
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006e8c74: sw $v0, 8($sp)
    *(uint32_t*)((s0) + 0x40) = a0;                             // 0x006e8c78: sw $a0, 0x40($s0)
    *(uint32_t*)((sp) + 0xc) = v1;                              // 0x006e8c7c: sw $v1, 0xc($sp)
label_0x6e8c80:
    func_006efc78();  // 6efc78                                 // 0x006e8c80: jal 0x6efc78
    a0 = s0;                                                    // 0x006e8c84: move $a0, $s0
    goto label_0x6e8c98;                                        // 0x006e8c88: b 0x6e8c98
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006e8c8c: ld $ra, 0xa0($sp)
label_0x6e8c90:
    v0 = -1;                                                    // 0x006e8c90: addiu $v0, $zero, -1
label_0x6e8c94:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006e8c94: ld $ra, 0xa0($sp)
label_0x6e8c98:
    s7 = *(int64_t*)((sp) + 0x90);                              // 0x006e8c98: ld $s7, 0x90($sp)
    s6 = *(int64_t*)((sp) + 0x80);                              // 0x006e8c9c: ld $s6, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006e8ca0: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006e8ca4: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006e8ca8: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006e8cac: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006e8cb0: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e8cb4: ld $s0, 0x20($sp)
    return;                                                     // 0x006e8cb8: jr $ra
    sp = sp + 0xb0;                                             // 0x006e8cbc: addiu $sp, $sp, 0xb0
}