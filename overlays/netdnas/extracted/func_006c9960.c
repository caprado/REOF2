void func_006c9960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c9960: addiu $sp, $sp, -0xa0
    v1 = a1 + -1;                                               // 0x006c9964: addiu $v1, $a1, -1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006c9968: sd $s3, 0x80($sp)
    v0 = ((unsigned)v1 < (unsigned)0x88) ? 1 : 0;               // 0x006c996c: sltiu $v0, $v1, 0x88
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006c9970: sd $s2, 0x70($sp)
    s3 = 1;                                                     // 0x006c9974: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006c9978: sd $s1, 0x60($sp)
    s2 = a3;                                                    // 0x006c997c: move $s2, $a3
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006c9980: sd $s0, 0x50($sp)
    s1 = a2;                                                    // 0x006c9984: move $s1, $a2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c9988: sd $ra, 0x90($sp)
    if (v0 == 0) goto label_0x6c9c04;                           // 0x006c998c: beqz $v0, 0x6c9c04
    s0 = a0;                                                    // 0x006c9990: move $s0, $a0
    v0 = 0x75 << 16;                                            // 0x006c9994: lui $v0, 0x75
    v1 = v1 << 2;                                               // 0x006c9998: sll $v1, $v1, 2
    v0 = 0x0074bbe0;  // v0 + -0x4420                           // 0x006c999c: addiu $v0, $v0, -0x4420
    v1 = v1 + v0;                                               // 0x006c99a0: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006c99a4: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006c99a8: jr $a0
    /* nop */                                                   // 0x006c99ac: nop 
label_0x6c99b0:
    s1 = 0;                                                     // 0x006c99b0: move $s1, $zero
label_0x6c99b4:
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c99b4: lw $a0, 0x1c($s0)
    a1 = (int64_t)s1 << 0x20;                                   // 0x006c99b8: dsll32 $a1, $s1, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006c99bc: dsra32 $a1, $a1, 0
    func_00118b38();  // 118b38                                 // 0x006c99c0: jal 0x118b38
    a2 = 0;                                                     // 0x006c99c4: move $a2, $zero
    v1 = v0 ^ s1;                                               // 0x006c99c8: xor $v1, $v0, $s1
    v0 = -1;                                                    // 0x006c99cc: addiu $v0, $zero, -1
    goto label_0x6c9c08;                                        // 0x006c99d0: b 0x6c9c08
    if (v1 != 0) s3 = v0;                                       // 0x006c99d4: movn $s3, $v0, $v1
label_0x6c99d8:
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c99d8: lw $a0, 0x1c($s0)
    a1 = 0;                                                     // 0x006c99dc: move $a1, $zero
    func_00118b38();  // 118b38                                 // 0x006c99e0: jal 0x118b38
    a2 = 1;                                                     // 0x006c99e4: addiu $a2, $zero, 1
    goto label_0x6c9c08;                                        // 0x006c99e8: b 0x6c9c08
    s3 = v0;                                                    // 0x006c99ec: move $s3, $v0
label_0x6c99f0:
    v0 = s1 & 8;                                                // 0x006c99f0: andi $v0, $s1, 8
    if (v0 == 0) goto label_0x6c9a68;                           // 0x006c99f4: beqz $v0, 0x6c9a68
    v0 = s1 & 2;                                                // 0x006c99f8: andi $v0, $s1, 2
    if (v0 == 0) goto label_0x6c9a30;                           // 0x006c99fc: beqz $v0, 0x6c9a30
    v1 = 0x75 << 16;                                            // 0x006c9a00: lui $v1, 0x75
    t3 = 0x203;                                                 // 0x006c9a04: addiu $t3, $zero, 0x203
    v0 = 0x0074bb50;  // v1 + -0x44b0                           // 0x006c9a08: addiu $v0, $v1, -0x44b0
    a1 = g_0074bb50;  // Global at 0x0074bb50                   // 0x006c9a0c: ld $a1, -0x44b0($v1)
    a2 = g_0074bb64;  // Global at 0x0074bb64                   // 0x006c9a10: lbu $a2, 0x14($v0)
    v1 = g_0074bb58;  // Global at 0x0074bb58                   // 0x006c9a14: ld $v1, 8($v0)
    a0 = g_0074bb60;  // Global at 0x0074bb60                   // 0x006c9a18: lw $a0, 0x10($v0)
    *(uint64_t*)(sp) = a1;                                      // 0x006c9a1c: sd $a1, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006c9a20: sd $v1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006c9a24: sw $a0, 0x10($sp)
    goto label_0x6c9b44;                                        // 0x006c9a28: b 0x6c9b44
    *(uint8_t*)((sp) + 0x14) = a2;                              // 0x006c9a2c: sb $a2, 0x14($sp)
label_0x6c9a30:
    v1 = 0x75 << 16;                                            // 0x006c9a30: lui $v1, 0x75
    t3 = 0x202;                                                 // 0x006c9a34: addiu $t3, $zero, 0x202
    v0 = 0x0074bb68;  // v1 + -0x4498                           // 0x006c9a38: addiu $v0, $v1, -0x4498
    a2 = g_0074bb68;  // Global at 0x0074bb68                   // 0x006c9a3c: ld $a2, -0x4498($v1)
    a3 = g_0074bb7e;  // Global at 0x0074bb7e                   // 0x006c9a40: lbu $a3, 0x16($v0)
    v1 = g_0074bb70;  // Global at 0x0074bb70                   // 0x006c9a44: ld $v1, 8($v0)
    a0 = g_0074bb78;  // Global at 0x0074bb78                   // 0x006c9a48: lw $a0, 0x10($v0)
    a1 = g_0074bb7c;  // Global at 0x0074bb7c                   // 0x006c9a4c: lhu $a1, 0x14($v0)
    *(uint64_t*)(sp) = a2;                                      // 0x006c9a50: sd $a2, 0($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x006c9a54: sd $v1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = a0;                             // 0x006c9a58: sw $a0, 0x10($sp)
    *(uint16_t*)((sp) + 0x14) = a1;                             // 0x006c9a5c: sh $a1, 0x14($sp)
    goto label_0x6c9b44;                                        // 0x006c9a60: b 0x6c9b44
    *(uint8_t*)((sp) + 0x16) = a3;                              // 0x006c9a64: sb $a3, 0x16($sp)
label_0x6c9a68:
    v1 = 6;                                                     // 0x006c9a68: addiu $v1, $zero, 6
    v0 = s1 & 6;                                                // 0x006c9a6c: andi $v0, $s1, 6
    if (v0 != v1) goto label_0x6c9a98;                          // 0x006c9a70: bne $v0, $v1, 0x6c9a98
    v0 = s1 & 4;                                                // 0x006c9a74: andi $v0, $s1, 4
    v0 = 0x75 << 16;                                            // 0x006c9a78: lui $v0, 0x75
    t3 = 3;                                                     // 0x006c9a7c: addiu $t3, $zero, 3
    v1 = 0x0074bb80;  // v0 + -0x4480                           // 0x006c9a80: addiu $v1, $v0, -0x4480
    a0 = g_0074bb80;  // Global at 0x0074bb80                   // 0x006c9a84: ld $a0, -0x4480($v0)
    a1 = g_0074bb88;  // Global at 0x0074bb88                   // 0x006c9a88: lbu $a1, 8($v1)
    *(uint64_t*)(sp) = a0;                                      // 0x006c9a8c: sd $a0, 0($sp)
    goto label_0x6c9b44;                                        // 0x006c9a90: b 0x6c9b44
    *(uint8_t*)((sp) + 8) = a1;                                 // 0x006c9a94: sb $a1, 8($sp)
label_0x6c9a98:
    if (v0 == 0) goto label_0x6c9af4;                           // 0x006c9a98: beqz $v0, 0x6c9af4
    v0 = 0x75 << 16;                                            // 0x006c9a9c: lui $v0, 0x75
    a0 = 0x75 << 16;                                            // 0x006c9aa0: lui $a0, 0x75
    v0 = 0x0074bb90;  // v0 + -0x4470                           // 0x006c9aa4: addiu $v0, $v0, -0x4470
    v1 = 0x0074bba0;  // a0 + -0x4460                           // 0x006c9aa8: addiu $v1, $a0, -0x4460
    t1 = g_0074bb9a;  // Global at 0x0074bb9a                   // 0x006c9aac: lbu $t1, 0xa($v0)
    t3 = 0x602;                                                 // 0x006c9ab0: addiu $t3, $zero, 0x602
    a1 = g_0074bb98;  // Global at 0x0074bb98                   // 0x006c9ab4: lhu $a1, 8($v0)
    t0 = g_0074bba0;  // Global at 0x0074bba0                   // 0x006c9ab8: ld $t0, -0x4460($a0)
    t2 = g_0074bbc2;  // Global at 0x0074bbc2                   // 0x006c9abc: lbu $t2, 0x22($v1)
    v0 = g_0074bba8;  // Global at 0x0074bba8                   // 0x006c9ac0: ld $v0, 8($v1)
    a0 = g_0074bbb0;  // Global at 0x0074bbb0                   // 0x006c9ac4: ld $a0, 0x10($v1)
    a2 = g_0074bbb8;  // Global at 0x0074bbb8                   // 0x006c9ac8: ld $a2, 0x18($v1)
    a3 = g_0074bbc0;  // Global at 0x0074bbc0                   // 0x006c9acc: lhu $a3, 0x20($v1)
    *(uint16_t*)((sp) + 8) = a1;                                // 0x006c9ad0: sh $a1, 8($sp)
    *(uint8_t*)((sp) + 0xa) = t1;                               // 0x006c9ad4: sb $t1, 0xa($sp)
    *(uint64_t*)(sp) = t0;                                      // 0x006c9ad8: sd $t0, 0($sp)
    *(uint64_t*)((sp) + 8) = v0;                                // 0x006c9adc: sd $v0, 8($sp)
    *(uint64_t*)((sp) + 0x10) = a0;                             // 0x006c9ae0: sd $a0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = a2;                             // 0x006c9ae4: sd $a2, 0x18($sp)
    *(uint16_t*)((sp) + 0x20) = a3;                             // 0x006c9ae8: sh $a3, 0x20($sp)
    goto label_0x6c9b44;                                        // 0x006c9aec: b 0x6c9b44
    *(uint8_t*)((sp) + 0x22) = t2;                              // 0x006c9af0: sb $t2, 0x22($sp)
label_0x6c9af4:
    v0 = s1 & 2;                                                // 0x006c9af4: andi $v0, $s1, 2
    if (v0 != 0) goto label_0x6c9b24;                           // 0x006c9af8: bnez $v0, 0x6c9b24
    v0 = 0x75 << 16;                                            // 0x006c9afc: lui $v0, 0x75
    a0 = 0x20;                                                  // 0x006c9b00: addiu $a0, $zero, 0x20
    a1 = 0x6e;                                                  // 0x006c9b04: addiu $a1, $zero, 0x6e
    a2 = 0x64;                                                  // 0x006c9b08: addiu $a2, $zero, 0x64
    a3 = 0;                                                     // 0x006c9b0c: move $a3, $zero
    t0 = 0;                                                     // 0x006c9b10: move $t0, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c9b14: jal 0x6d2f80
    s3 = 0;                                                     // 0x006c9b18: move $s3, $zero
    goto label_0x6c9c0c;                                        // 0x006c9b1c: b 0x6c9c0c
    v0 = s3;                                                    // 0x006c9b20: move $v0, $s3
label_0x6c9b24:
    t3 = 1;                                                     // 0x006c9b24: addiu $t3, $zero, 1
    v1 = 0x0074bbc8;  // v0 + -0x4438                           // 0x006c9b28: addiu $v1, $v0, -0x4438
    a0 = g_0074bbc8;  // Global at 0x0074bbc8                   // 0x006c9b2c: ld $a0, -0x4438($v0)
    a1 = g_0074bbd2;  // Global at 0x0074bbd2                   // 0x006c9b30: lbu $a1, 0xa($v1)
    v0 = g_0074bbd0;  // Global at 0x0074bbd0                   // 0x006c9b34: lhu $v0, 8($v1)
    *(uint64_t*)(sp) = a0;                                      // 0x006c9b38: sd $a0, 0($sp)
    *(uint16_t*)((sp) + 8) = v0;                                // 0x006c9b3c: sh $v0, 8($sp)
    *(uint8_t*)((sp) + 0xa) = a1;                               // 0x006c9b40: sb $a1, 0xa($sp)
label_0x6c9b44:
    *(uint32_t*)((sp) + 0x48) = t3;                             // 0x006c9b44: sw $t3, 0x48($sp)
    *(uint32_t*)((sp) + 0x40) = s2;                             // 0x006c9b48: sw $s2, 0x40($sp)
    goto label_0x6c9bac;                                        // 0x006c9b4c: b 0x6c9bac
    *(uint32_t*)((sp) + 0x44) = sp;                             // 0x006c9b50: sw $sp, 0x44($sp)
label_0x6c9b54:
    func_006c97f0();  // 6c97f0                                 // 0x006c9b54: jal 0x6c97f0
    a0 = s0;                                                    // 0x006c9b58: move $a0, $s0
    v1 = *(int32_t*)(s2);                                       // 0x006c9b5c: lw $v1, 0($s2)
    v0 = s1 & 1;                                                // 0x006c9b60: andi $v0, $s1, 1
    a0 = 1;                                                     // 0x006c9b64: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c9b68: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x006c9b6c: sw $a0, 0xc($s0)
    goto label_0x6c9c08;                                        // 0x006c9b70: b 0x6c9c08
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006c9b74: sw $v1, 0x1c($s0)
label_0x6c9b78:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c9b78: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c9c08;                           // 0x006c9b7c: beqz $v0, 0x6c9c08
    s3 = -1;                                                    // 0x006c9b80: addiu $s3, $zero, -1
    if (s2 == 0) { s3 = *(int32_t*)((s0) + 0x1c); goto label_0x6c9c08; }  // 0x006c9b84: beqzl $s2, 0x6c9c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006c9b88: lw $s3, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006c9b8c: lw $v0, 0x1c($s0)
    *(uint32_t*)(s2) = v0;                                      // 0x006c9b90: sw $v0, 0($s2)
    goto label_0x6c9c08;                                        // 0x006c9b94: b 0x6c9c08
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x006c9b98: lw $s3, 0x1c($s0)
label_0x6c9b9c:
    v0 = *(int32_t*)(s2);                                       // 0x006c9b9c: lw $v0, 0($s2)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006c9ba0: lw $v1, 4($s2)
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x006c9ba4: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x006c9ba8: sw $v1, 0x44($sp)
label_0x6c9bac:
    func_006c97f0();  // 6c97f0                                 // 0x006c9bac: jal 0x6c97f0
    a0 = s0;                                                    // 0x006c9bb0: move $a0, $s0
    v1 = *(int32_t*)(s2);                                       // 0x006c9bb4: lw $v1, 0($s2)
    v0 = s1 & 1;                                                // 0x006c9bb8: andi $v0, $s1, 1
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x006c9bbc: lw $a0, 0x40($sp)
    a1 = *(int32_t*)((sp) + 0x48);                              // 0x006c9bc0: lw $a1, 0x48($sp)
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006c9bc4: sw $v1, 0x1c($s0)
    func_00118730();  // 118730                                 // 0x006c9bc8: jal 0x118730
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c9bcc: sw $v0, 0x10($s0)
    v1 = v0;                                                    // 0x006c9bd0: move $v1, $v0
    if (v1 < 0) goto label_0x6c9c04;                            // 0x006c9bd4: bltz $v1, 0x6c9c04
    v0 = 1;                                                     // 0x006c9bd8: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006c9bdc: sw $v1, 0x1c($s0)
    goto label_0x6c9c08;                                        // 0x006c9be0: b 0x6c9c08
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c9be4: sw $v0, 0xc($s0)
label_0x6c9be8:
    goto label_0x6c9c08;                                        // 0x006c9be8: b 0x6c9c08
    s3 = *(int32_t*)((s0) + 0x10);                              // 0x006c9bec: lw $s3, 0x10($s0)
label_0x6c9bf0:
    v0 = s1 & 1;                                                // 0x006c9bf0: andi $v0, $s1, 1
    goto label_0x6c9c08;                                        // 0x006c9bf4: b 0x6c9c08
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006c9bf8: sw $v0, 0x10($s0)
label_0x6c9bfc:
    goto label_0x6c9c08;                                        // 0x006c9bfc: b 0x6c9c08
    s3 = 1;                                                     // 0x006c9c00: addiu $s3, $zero, 1
label_0x6c9c04:
    s3 = 0;                                                     // 0x006c9c04: move $s3, $zero
label_0x6c9c08:
    v0 = s3;                                                    // 0x006c9c08: move $v0, $s3
label_0x6c9c0c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c9c0c: ld $ra, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006c9c10: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006c9c14: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006c9c18: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006c9c1c: ld $s0, 0x50($sp)
    return;                                                     // 0x006c9c20: jr $ra
    sp = sp + 0xa0;                                             // 0x006c9c24: addiu $sp, $sp, 0xa0
}