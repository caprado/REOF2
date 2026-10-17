void func_006e68c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e68c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e68c4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e68c8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e68cc: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e68d0: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e68d4: sd $s2, 0x20($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006e68d8: jal 0x6df5a8
    *(uint64_t*)(sp) = s0;                                      // 0x006e68dc: sd $s0, 0($sp)
    a0 = v0;                                                    // 0x006e68e0: move $a0, $v0
    func_006df518();  // 6df518                                 // 0x006e68e4: jal 0x6df518
    a1 = 2;                                                     // 0x006e68e8: addiu $a1, $zero, 2
    func_006d33e8();  // 6d33e8                                 // 0x006e68ec: jal 0x6d33e8
    /* nop */                                                   // 0x006e68f0: nop 
    func_00104ef8();  // 104ef8                                 // 0x006e68f4: jal 0x104ef8
    /* nop */                                                   // 0x006e68f8: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006e68fc: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006e6900: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6e6914;                           // 0x006e6904: bnez $v0, 0x6e6914
    s2 = v0;                                                    // 0x006e6908: move $s2, $v0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e690c: lw $v0, 0xdc($s1)
    s2 = *(int32_t*)((v0) + 0x7c);                              // 0x006e6910: lw $s2, 0x7c($v0)
label_0x6e6914:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e6914: lw $v0, 0x1c($s1)
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e6918: lw $s0, 0x30($s1)
    v0 = v0 + 1;                                                // 0x006e691c: addiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e6920: sw $v0, 0x1c($s1)
    /* nop */                                                   // 0x006e6924: nop 
label_0x6e6928:
    v0 = (s0 < 0x1042) ? 1 : 0;                                 // 0x006e6928: slti $v0, $s0, 0x1042
    if (v0 == 0) goto label_0x6e69c8;                           // 0x006e692c: beqz $v0, 0x6e69c8
    s3 = s0;                                                    // 0x006e6930: move $s3, $s0
    v0 = (s0 < 0x1040) ? 1 : 0;                                 // 0x006e6934: slti $v0, $s0, 0x1040
    if (v0 == 0) goto label_0x6e6b5c;                           // 0x006e6938: beqz $v0, 0x6e6b5c
    v0 = (s0 < 0x1012) ? 1 : 0;                                 // 0x006e693c: slti $v0, $s0, 0x1012
    if (v0 == 0) goto label_0x6e6984;                           // 0x006e6940: beqz $v0, 0x6e6984
    v0 = (s0 < 0x1010) ? 1 : 0;                                 // 0x006e6944: slti $v0, $s0, 0x1010
    if (v0 == 0) goto label_0x6e6ae0;                           // 0x006e6948: beqz $v0, 0x6e6ae0
    v0 = 0x1000;                                                // 0x006e694c: addiu $v0, $zero, 0x1000
    if (s0 == v0) goto label_0x6e6a48;                          // 0x006e6950: beq $s0, $v0, 0x6e6a48
    v0 = (s0 < 0x1001) ? 1 : 0;                                 // 0x006e6954: slti $v0, $s0, 0x1001
    if (v0 == 0) goto label_0x6e6970;                           // 0x006e6958: beqz $v0, 0x6e6970
    v0 = 3;                                                     // 0x006e695c: addiu $v0, $zero, 3
    if (s0 == v0) goto label_0x6e6bb4;                          // 0x006e6960: beq $s0, $v0, 0x6e6bb4
    a0 = 0x14;                                                  // 0x006e6964: addiu $a0, $zero, 0x14
    goto label_0x6e6c28;                                        // 0x006e6968: b 0x6e6c28
    a1 = 0x7b;                                                  // 0x006e696c: addiu $a1, $zero, 0x7b
label_0x6e6970:
    v0 = 0x1003;                                                // 0x006e6970: addiu $v0, $zero, 0x1003
    if (s0 == v0) goto label_0x6e6a48;                          // 0x006e6974: beq $s0, $v0, 0x6e6a48
    a0 = 0x14;                                                  // 0x006e6978: addiu $a0, $zero, 0x14
    goto label_0x6e6c28;                                        // 0x006e697c: b 0x6e6c28
    a1 = 0x7b;                                                  // 0x006e6980: addiu $a1, $zero, 0x7b
label_0x6e6984:
    v0 = (s0 < 0x1020) ? 1 : 0;                                 // 0x006e6984: slti $v0, $s0, 0x1020
    if (v0 != 0) goto label_0x6e6c24;                           // 0x006e6988: bnez $v0, 0x6e6c24
    a0 = 0x14;                                                  // 0x006e698c: addiu $a0, $zero, 0x14
    v0 = (s0 < 0x1022) ? 1 : 0;                                 // 0x006e6990: slti $v0, $s0, 0x1022
    if (v0 != 0) goto label_0x6e6b00;                           // 0x006e6994: bnez $v0, 0x6e6b00
    v0 = (s0 < 0x1032) ? 1 : 0;                                 // 0x006e6998: slti $v0, $s0, 0x1032
    if (v0 == 0) goto label_0x6e6c24;                           // 0x006e699c: beqz $v0, 0x6e6c24
    v0 = (s0 < 0x1030) ? 1 : 0;                                 // 0x006e69a0: slti $v0, $s0, 0x1030
    if (v0 != 0) goto label_0x6e6c28;                           // 0x006e69a4: bnez $v0, 0x6e6c28
    a1 = 0x7b;                                                  // 0x006e69a8: addiu $a1, $zero, 0x7b
    func_006e73b0();  // 6e73b0                                 // 0x006e69ac: jal 0x6e73b0
    a0 = s1;                                                    // 0x006e69b0: move $a0, $s1
    s0 = v0;                                                    // 0x006e69b4: move $s0, $v0
    if (s0 <= 0) goto label_0x6e6c68;                           // 0x006e69b8: blez $s0, 0x6e6c68
    v0 = 0x1080;                                                // 0x006e69bc: addiu $v0, $zero, 0x1080
    goto label_0x6e6bac;                                        // 0x006e69c0: b 0x6e6bac
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e69c4: sw $zero, 0x40($s1)
label_0x6e69c8:
    v0 = (s0 < 0x1072) ? 1 : 0;                                 // 0x006e69c8: slti $v0, $s0, 0x1072
    if (v0 == 0) goto label_0x6e6a10;                           // 0x006e69cc: beqz $v0, 0x6e6a10
    v0 = (s0 < 0x1070) ? 1 : 0;                                 // 0x006e69d0: slti $v0, $s0, 0x1070
    if (v0 == 0) goto label_0x6e6b78;                           // 0x006e69d4: beqz $v0, 0x6e6b78
    v0 = (s0 < 0x1050) ? 1 : 0;                                 // 0x006e69d8: slti $v0, $s0, 0x1050
    if (v0 != 0) goto label_0x6e6c24;                           // 0x006e69dc: bnez $v0, 0x6e6c24
    a0 = 0x14;                                                  // 0x006e69e0: addiu $a0, $zero, 0x14
    v0 = (s0 < 0x1054) ? 1 : 0;                                 // 0x006e69e4: slti $v0, $s0, 0x1054
    if (v0 != 0) goto label_0x6e6b94;                           // 0x006e69e8: bnez $v0, 0x6e6b94
    v0 = (s0 < 0x1062) ? 1 : 0;                                 // 0x006e69ec: slti $v0, $s0, 0x1062
    if (v0 == 0) goto label_0x6e6c24;                           // 0x006e69f0: beqz $v0, 0x6e6c24
    v0 = (s0 < 0x1060) ? 1 : 0;                                 // 0x006e69f4: slti $v0, $s0, 0x1060
    if (v0 != 0) goto label_0x6e6c28;                           // 0x006e69f8: bnez $v0, 0x6e6c28
    a1 = 0x7b;                                                  // 0x006e69fc: addiu $a1, $zero, 0x7b
    func_006e7af0();  // 6e7af0                                 // 0x006e6a00: jal 0x6e7af0
    a0 = s1;                                                    // 0x006e6a04: move $a0, $s1
    goto label_0x6e6ba0;                                        // 0x006e6a08: b 0x6e6ba0
    s0 = v0;                                                    // 0x006e6a0c: move $s0, $v0
label_0x6e6a10:
    v0 = 0x1090;                                                // 0x006e6a10: addiu $v0, $zero, 0x1090
    if (s0 == v0) goto label_0x6e6b94;                          // 0x006e6a14: beq $s0, $v0, 0x6e6b94
    v0 = (s0 < 0x1091) ? 1 : 0;                                 // 0x006e6a18: slti $v0, $s0, 0x1091
    if (v0 == 0) goto label_0x6e6a34;                           // 0x006e6a1c: beqz $v0, 0x6e6a34
    v0 = 0x1080;                                                // 0x006e6a20: addiu $v0, $zero, 0x1080
    if (s0 == v0) goto label_0x6e6b38;                          // 0x006e6a24: beq $s0, $v0, 0x6e6b38
    a0 = 0x14;                                                  // 0x006e6a28: addiu $a0, $zero, 0x14
    goto label_0x6e6c28;                                        // 0x006e6a2c: b 0x6e6c28
    a1 = 0x7b;                                                  // 0x006e6a30: addiu $a1, $zero, 0x7b
label_0x6e6a34:
    v0 = 0x4000;                                                // 0x006e6a34: addiu $v0, $zero, 0x4000
    if (s0 == v0) goto label_0x6e6a48;                          // 0x006e6a38: beq $s0, $v0, 0x6e6a48
    v0 = 0x5000;                                                // 0x006e6a3c: addiu $v0, $zero, 0x5000
    if (s0 != v0) goto label_0x6e6c24;                          // 0x006e6a40: bne $s0, $v0, 0x6e6c24
    a0 = 0x14;                                                  // 0x006e6a44: addiu $a0, $zero, 0x14
label_0x6e6a48:
    if (s2 == 0) goto label_0x6e6a60;                           // 0x006e6a48: beqz $s2, 0x6e6a60
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006e6a4c: sw $zero, 0x24($s1)
    a0 = s1;                                                    // 0x006e6a50: move $a0, $s1
    a1 = 0x10;                                                  // 0x006e6a54: addiu $a1, $zero, 0x10
    /* call function at address in s2 */                        // 0x006e6a58: jalr $s2
    a2 = 1;                                                     // 0x006e6a5c: addiu $a2, $zero, 1
label_0x6e6a60:
    v0 = 2;                                                     // 0x006e6a60: addiu $v0, $zero, 2
    v1 = 0x1000;                                                // 0x006e6a64: addiu $v1, $zero, 0x1000
    s0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e6a68: lw $s0, 0x3c($s1)
    *(uint32_t*)(s1) = v0;                                      // 0x006e6a6c: sw $v0, 0($s1)
    if (s0 != 0) goto label_0x6e6a8c;                           // 0x006e6a70: bnez $s0, 0x6e6a8c
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006e6a74: sw $v1, 4($s1)
    func_006ca3e0();  // 6ca3e0                                 // 0x006e6a78: jal 0x6ca3e0
    /* nop */                                                   // 0x006e6a7c: nop 
    s0 = v0;                                                    // 0x006e6a80: move $s0, $v0
    if (s0 == 0) { s0 = -1; goto label_0x6e6c68; }              // 0x006e6a84: beqzl $s0, 0x6e6c68
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6a88: addiu $s0, $zero, -1
label_0x6e6a8c:
    a0 = s0;                                                    // 0x006e6a8c: move $a0, $s0
    func_006ca490();  // 6ca490                                 // 0x006e6a90: jal 0x6ca490
    a1 = 0x800;                                                 // 0x006e6a94: addiu $a1, $zero, 0x800
    if (v0 == 0) goto label_0x6e6ad8;                           // 0x006e6a98: beqz $v0, 0x6e6ad8
    v0 = 0x1010;                                                // 0x006e6a9c: addiu $v0, $zero, 0x1010
    *(uint32_t*)((s1) + 0x3c) = s0;                             // 0x006e6aa0: sw $s0, 0x3c($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e6aa4: sw $v0, 0x30($s1)
    v1 = 0x6f << 16;                                            // 0x006e6aa8: lui $v1, 0x6f
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6aac: sw $zero, 0x40($s1)
    v1 = 0x006ec198;  // v1 + -0x3e68                           // 0x006e6ab0: addiu $v1, $v1, -0x3e68
    a1 = *(int32_t*)((s1) + 0xdc);                              // 0x006e6ab4: lw $a1, 0xdc($s1)
    a0 = s1;                                                    // 0x006e6ab8: move $a0, $s1
    v0 = *(int32_t*)((a1) + 0x4c);                              // 0x006e6abc: lw $v0, 0x4c($a1)
    v0 = v0 + 1;                                                // 0x006e6ac0: addiu $v0, $v0, 1
    *(uint32_t*)((a1) + 0x4c) = v0;                             // 0x006e6ac4: sw $v0, 0x4c($a1)
    func_006e8a00();  // 6e8a00                                 // 0x006e6ac8: jal 0x6e8a00
    *(uint32_t*)((s1) + 0x20) = v1;                             // 0x006e6acc: sw $v1, 0x20($s1)
    if (v0 != 0) goto label_0x6e6c40;                           // 0x006e6ad0: bnez $v0, 0x6e6c40
    /* nop */                                                   // 0x006e6ad4: nop 
label_0x6e6ad8:
    goto label_0x6e6c68;                                        // 0x006e6ad8: b 0x6e6c68
    s0 = -1;                                                    // 0x006e6adc: addiu $s0, $zero, -1
label_0x6e6ae0:
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006e6ae0: sw $zero, 0x2c($s1)
    func_006e7188();  // 6e7188                                 // 0x006e6ae4: jal 0x6e7188
    a0 = s1;                                                    // 0x006e6ae8: move $a0, $s1
    s0 = v0;                                                    // 0x006e6aec: move $s0, $v0
    if (s0 <= 0) goto label_0x6e6c68;                           // 0x006e6af0: blez $s0, 0x6e6c68
    v0 = 0x1020;                                                // 0x006e6af4: addiu $v0, $zero, 0x1020
    goto label_0x6e6bac;                                        // 0x006e6af8: b 0x6e6bac
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6afc: sw $zero, 0x40($s1)
label_0x6e6b00:
    func_006e6ca8();  // 6e6ca8                                 // 0x006e6b00: jal 0x6e6ca8
    a0 = s1;                                                    // 0x006e6b04: move $a0, $s1
    s0 = v0;                                                    // 0x006e6b08: move $s0, $v0
    if (s0 <= 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6e6c6c; }  // 0x006e6b0c: blezl $s0, 0x6e6c6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6b10: lw $v0, 0x1c($s1)
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006e6b14: lw $v0, 0x5c($s1)
    if (v0 != 0) goto label_0x6e6b2c;                           // 0x006e6b18: bnez $v0, 0x6e6b2c
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6b1c: sw $zero, 0x40($s1)
    v0 = 0x1030;                                                // 0x006e6b20: addiu $v0, $zero, 0x1030
    goto label_0x6e6c40;                                        // 0x006e6b24: b 0x6e6c40
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e6b28: sw $v0, 0x30($s1)
label_0x6e6b2c:
    v0 = 0x1080;                                                // 0x006e6b2c: addiu $v0, $zero, 0x1080
    goto label_0x6e6c40;                                        // 0x006e6b30: b 0x6e6c40
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e6b34: sw $v0, 0x30($s1)
label_0x6e6b38:
    a0 = s1;                                                    // 0x006e6b38: move $a0, $s1
    func_006e8190();  // 6e8190                                 // 0x006e6b3c: jal 0x6e8190
    a1 = 1;                                                     // 0x006e6b40: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6e6ad8;                           // 0x006e6b44: beqz $v0, 0x6e6ad8
    v1 = 0x1040;                                                // 0x006e6b48: addiu $v1, $zero, 0x1040
    v0 = *(int32_t*)((s1) + 0x50);                              // 0x006e6b4c: lw $v0, 0x50($s1)
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x006e6b50: sw $zero, 4($v0)
    goto label_0x6e6c40;                                        // 0x006e6b54: b 0x6e6c40
    *(uint32_t*)((s1) + 0x30) = v1;                             // 0x006e6b58: sw $v1, 0x30($s1)
label_0x6e6b5c:
    func_006e7628();  // 6e7628                                 // 0x006e6b5c: jal 0x6e7628
    a0 = s1;                                                    // 0x006e6b60: move $a0, $s1
    s0 = v0;                                                    // 0x006e6b64: move $s0, $v0
    if (s0 <= 0) goto label_0x6e6c68;                           // 0x006e6b68: blez $s0, 0x6e6c68
    v0 = 0x1060;                                                // 0x006e6b6c: addiu $v0, $zero, 0x1060
    goto label_0x6e6bac;                                        // 0x006e6b70: b 0x6e6bac
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6b74: sw $zero, 0x40($s1)
label_0x6e6b78:
    func_006e7c50();  // 6e7c50                                 // 0x006e6b78: jal 0x6e7c50
    a0 = s1;                                                    // 0x006e6b7c: move $a0, $s1
    s0 = v0;                                                    // 0x006e6b80: move $s0, $v0
    if (s0 <= 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6e6c6c; }  // 0x006e6b84: blezl $s0, 0x6e6c6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6b88: lw $v0, 0x1c($s1)
    goto label_0x6e6c40;                                        // 0x006e6b8c: b 0x6e6c40
    /* nop */                                                   // 0x006e6b90: nop 
label_0x6e6b94:
    func_006e76a0();  // 6e76a0                                 // 0x006e6b94: jal 0x6e76a0
    a0 = s1;                                                    // 0x006e6b98: move $a0, $s1
    s0 = v0;                                                    // 0x006e6b9c: move $s0, $v0
label_0x6e6ba0:
    if (s0 <= 0) goto label_0x6e6c68;                           // 0x006e6ba0: blez $s0, 0x6e6c68
    v0 = 0x1070;                                                // 0x006e6ba4: addiu $v0, $zero, 0x1070
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6ba8: sw $zero, 0x40($s1)
label_0x6e6bac:
    goto label_0x6e6c40;                                        // 0x006e6bac: b 0x6e6c40
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e6bb0: sw $v0, 0x30($s1)
label_0x6e6bb4:
    a0 = *(int32_t*)((s1) + 0x3c);                              // 0x006e6bb4: lw $a0, 0x3c($s1)
    if (a0 == 0) { *(uint32_t*)((s1) + 0x40) = 0; goto label_0x6e6bd0; }  // 0x006e6bb8: beqzl $a0, 0x6e6bd0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6bbc: sw $zero, 0x40($s1)
    func_006ca438();  // 6ca438                                 // 0x006e6bc0: jal 0x6ca438
    /* nop */                                                   // 0x006e6bc4: nop 
    *(uint32_t*)((s1) + 0x3c) = 0;                              // 0x006e6bc8: sw $zero, 0x3c($s1)
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e6bcc: sw $zero, 0x40($s1)
label_0x6e6bd0:
    a0 = s1;                                                    // 0x006e6bd0: move $a0, $s1
    func_006ed058();  // 6ed058                                 // 0x006e6bd4: jal 0x6ed058
    a1 = 1;                                                     // 0x006e6bd8: addiu $a1, $zero, 1
    v0 = *(int32_t*)((s1) + 0x5c);                              // 0x006e6bdc: lw $v0, 0x5c($s1)
    if (v0 == 0) goto label_0x6e6bf8;                           // 0x006e6be0: beqz $v0, 0x6e6bf8
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006e6be4: lw $v1, 0xdc($s1)
    v0 = *(int32_t*)((v1) + 0x70);                              // 0x006e6be8: lw $v0, 0x70($v1)
    v0 = v0 + 1;                                                // 0x006e6bec: addiu $v0, $v0, 1
    *(uint32_t*)((v1) + 0x70) = v0;                             // 0x006e6bf0: sw $v0, 0x70($v1)
    v1 = *(int32_t*)((s1) + 0xdc);                              // 0x006e6bf4: lw $v1, 0xdc($s1)
label_0x6e6bf8:
    s0 = 1;                                                     // 0x006e6bf8: addiu $s0, $zero, 1
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006e6bfc: lw $v0, 0x54($v1)
    v0 = v0 + 1;                                                // 0x006e6c00: addiu $v0, $v0, 1
    if (s2 == 0) goto label_0x6e6c68;                           // 0x006e6c04: beqz $s2, 0x6e6c68
    *(uint32_t*)((v1) + 0x54) = v0;                             // 0x006e6c08: sw $v0, 0x54($v1)
    a0 = s1;                                                    // 0x006e6c0c: move $a0, $s1
    a1 = 0x20;                                                  // 0x006e6c10: addiu $a1, $zero, 0x20
    /* call function at address in s2 */                        // 0x006e6c14: jalr $s2
    a2 = 1;                                                     // 0x006e6c18: addiu $a2, $zero, 1
    goto label_0x6e6c6c;                                        // 0x006e6c1c: b 0x6e6c6c
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e6c20: lw $v0, 0x1c($s1)
label_0x6e6c24:
    a1 = 0x7b;                                                  // 0x006e6c24: addiu $a1, $zero, 0x7b
label_0x6e6c28:
    a2 = 0xff;                                                  // 0x006e6c28: addiu $a2, $zero, 0xff
    a3 = 0;                                                     // 0x006e6c2c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e6c30: jal 0x6d3230
    t0 = 0;                                                     // 0x006e6c34: move $t0, $zero
    goto label_0x6e6c8c;                                        // 0x006e6c38: b 0x6e6c8c
    v0 = -1;                                                    // 0x006e6c3c: addiu $v0, $zero, -1
label_0x6e6c40:
    if (s2 == 0) goto label_0x6e6928;                           // 0x006e6c40: beqz $s2, 0x6e6928
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e6c44: lw $s0, 0x30($s1)
    if (s0 == s3) goto label_0x6e6928;                          // 0x006e6c48: beq $s0, $s3, 0x6e6928
    a0 = s1;                                                    // 0x006e6c4c: move $a0, $s1
    *(uint32_t*)((s1) + 0x30) = s3;                             // 0x006e6c50: sw $s3, 0x30($s1)
    a1 = 0x1001;                                                // 0x006e6c54: addiu $a1, $zero, 0x1001
    /* call function at address in s2 */                        // 0x006e6c58: jalr $s2
    a2 = 1;                                                     // 0x006e6c5c: addiu $a2, $zero, 1
    goto label_0x6e6928;                                        // 0x006e6c60: b 0x6e6928
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006e6c64: sw $s0, 0x30($s1)
label_0x6e6c68:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e6c68: lw $v0, 0x1c($s1)
label_0x6e6c6c:
    v0 = v0 + -1;                                               // 0x006e6c6c: addiu $v0, $v0, -1
    if (s2 == 0) goto label_0x6e6c88;                           // 0x006e6c70: beqz $s2, 0x6e6c88
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e6c74: sw $v0, 0x1c($s1)
    a0 = s1;                                                    // 0x006e6c78: move $a0, $s1
    a1 = 0x1002;                                                // 0x006e6c7c: addiu $a1, $zero, 0x1002
    /* call function at address in s2 */                        // 0x006e6c80: jalr $s2
    a2 = s0;                                                    // 0x006e6c84: move $a2, $s0
label_0x6e6c88:
    v0 = s0;                                                    // 0x006e6c88: move $v0, $s0
label_0x6e6c8c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e6c8c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e6c90: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e6c94: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e6c98: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e6c9c: ld $s0, 0($sp)
    return;                                                     // 0x006e6ca0: jr $ra
    sp = sp + 0x50;                                             // 0x006e6ca4: addiu $sp, $sp, 0x50
}