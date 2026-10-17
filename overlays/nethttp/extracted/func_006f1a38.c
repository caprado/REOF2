void func_006f1a38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f1a38: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f1a3c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f1a40: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006f1a44: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f1a48: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006f1a4c: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f1a50: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f1a54: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f1a58: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006f1a5c: move $s1, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f1a60: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f1a64: sd $s5, 0x50($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f1a68: sd $s0, 0($sp)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1a6c: lw $t0, 0x54($s1)
    a2 = *(int32_t*)((t0) + 0x8c);                              // 0x006f1a70: lw $a2, 0x8c($t0)
    v0 = (a2 < s2) ? 1 : 0;                                     // 0x006f1a74: slt $v0, $a2, $s2
    if (v0 != 0) goto label_0x6f1acc;                           // 0x006f1a78: bnez $v0, 0x6f1acc
    a0 = t0;                                                    // 0x006f1a7c: move $a0, $t0
    if (s4 == 0) { v1 = *(int32_t*)((t0) + 0x90); goto label_0x6f1a98; }  // 0x006f1a80: beqzl $s4, 0x6f1a98
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1a84: lw $v1, 0x90($t0)
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006f1a88: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006f1a8c: addu $v0, $v0, $s2
    goto label_0x6f1aa8;                                        // 0x006f1a90: b 0x6f1aa8
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006f1a94: sw $v0, 0x4c($s1)
label_0x6f1a98:
    v0 = *(int32_t*)((t0) + 0x94);                              // 0x006f1a98: lw $v0, 0x94($t0)
    *(uint32_t*)((s1) + 0x4c) = s2;                             // 0x006f1a9c: sw $s2, 0x4c($s1)
    v0 = v0 + v1;                                               // 0x006f1aa0: addu $v0, $v0, $v1
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006f1aa4: sw $v0, 0x48($s1)
label_0x6f1aa8:
    v1 = *(int32_t*)((a0) + 0x8c);                              // 0x006f1aa8: lw $v1, 0x8c($a0)
    v0 = s2;                                                    // 0x006f1aac: move $v0, $s2
    v1 = v1 - s2;                                               // 0x006f1ab0: subu $v1, $v1, $s2
    *(uint32_t*)((a0) + 0x8c) = v1;                             // 0x006f1ab4: sw $v1, 0x8c($a0)
    a0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1ab8: lw $a0, 0x54($s1)
    v1 = *(int32_t*)((a0) + 0x90);                              // 0x006f1abc: lw $v1, 0x90($a0)
    v1 = v1 + s2;                                               // 0x006f1ac0: addu $v1, $v1, $s2
    goto label_0x6f1c30;                                        // 0x006f1ac4: b 0x6f1c30
    *(uint32_t*)((a0) + 0x90) = v1;                             // 0x006f1ac8: sw $v1, 0x90($a0)
label_0x6f1acc:
    a0 = *(int32_t*)((s1) + 0x58);                              // 0x006f1acc: lw $a0, 0x58($s1)
    s5 = 0;                                                     // 0x006f1ad0: move $s5, $zero
    v1 = *(int32_t*)((t0) + 0x98);                              // 0x006f1ad4: lw $v1, 0x98($t0)
    if (a0 == 0) s3 = s2;                                       // 0x006f1ad8: movz $s3, $s2, $a0
    v0 = (v1 < s3) ? 1 : 0;                                     // 0x006f1adc: slt $v0, $v1, $s3
    if (a2 != 0) goto label_0x6f1afc;                           // 0x006f1ae0: bnez $a2, 0x6f1afc
    if (v0 != 0) s3 = v1;                                       // 0x006f1ae4: movn $s3, $v1, $v0
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006f1ae8: lw $v0, 0x4c($s1)
    if (v0 == 0) goto label_0x6f1b50;                           // 0x006f1aec: beqz $v0, 0x6f1b50
    s0 = 0;                                                     // 0x006f1af0: move $s0, $zero
    if (s4 == 0) { v0 = *(int32_t*)((t0) + 0x94); goto label_0x6f1b54; }  // 0x006f1af4: beqzl $s4, 0x6f1b54
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1af8: lw $v0, 0x94($t0)
label_0x6f1afc:
    if (s4 == 0) goto label_0x6f1b24;                           // 0x006f1afc: beqz $s4, 0x6f1b24
    s0 = a2;                                                    // 0x006f1b00: move $s0, $a2
    a1 = *(int32_t*)((s1) + 0x48);                              // 0x006f1b04: lw $a1, 0x48($s1)
    a0 = *(int32_t*)((t0) + 0x94);                              // 0x006f1b08: lw $a0, 0x94($t0)
    if (a1 == a0) goto label_0x6f1b48;                          // 0x006f1b0c: beq $a1, $a0, 0x6f1b48
    s5 = *(int32_t*)((s1) + 0x4c);                              // 0x006f1b10: lw $s5, 0x4c($s1)
    func_00107ab8();  // 107ab8                                 // 0x006f1b14: jal 0x107ab8
    a2 = s0 + s5;                                               // 0x006f1b18: addu $a2, $s0, $s5
    goto label_0x6f1b48;                                        // 0x006f1b1c: b 0x6f1b48
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1b20: lw $t0, 0x54($s1)
label_0x6f1b24:
    v0 = *(int32_t*)((t0) + 0x90);                              // 0x006f1b24: lw $v0, 0x90($t0)
    if (v0 == 0) goto label_0x6f1b48;                           // 0x006f1b28: beqz $v0, 0x6f1b48
    a2 = s0;                                                    // 0x006f1b2c: move $a2, $s0
    a0 = *(int32_t*)((t0) + 0x94);                              // 0x006f1b30: lw $a0, 0x94($t0)
    func_00107ab8();  // 107ab8                                 // 0x006f1b34: jal 0x107ab8
    a1 = a0 + v0;                                               // 0x006f1b38: addu $a1, $a0, $v0
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f1b3c: lw $v1, 0x54($s1)
    *(uint32_t*)((v1) + 0x90) = 0;                              // 0x006f1b40: sw $zero, 0x90($v1)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1b44: lw $t0, 0x54($s1)
label_0x6f1b48:
    *(uint32_t*)((t0) + 0x8c) = 0;                              // 0x006f1b48: sw $zero, 0x8c($t0)
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1b4c: lw $t0, 0x54($s1)
label_0x6f1b50:
    v0 = *(int32_t*)((t0) + 0x94);                              // 0x006f1b50: lw $v0, 0x94($t0)
label_0x6f1b54:
    v1 = (s0 < s2) ? 1 : 0;                                     // 0x006f1b54: slt $v1, $s0, $s2
    if (v1 == 0) goto label_0x6f1bd8;                           // 0x006f1b58: beqz $v1, 0x6f1bd8
    *(uint32_t*)((s1) + 0x48) = v0;                             // 0x006f1b5c: sw $v0, 0x48($s1)
    s6 = 3;                                                     // 0x006f1b60: addiu $s6, $zero, 3
    /* nop */                                                   // 0x006f1b64: nop 
label_0x6f1b68:
    func_00104ef8();  // 104ef8                                 // 0x006f1b68: jal 0x104ef8
    /* nop */                                                   // 0x006f1b6c: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006f1b70: sw $zero, 0($v0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006f1b74: lw $a0, 0xc($s1)
    if (a0 == 0) goto label_0x6f1ba0;                           // 0x006f1b78: beqz $a0, 0x6f1ba0
    a1 = s5 + s0;                                               // 0x006f1b7c: addu $a1, $s5, $s0
    *(uint32_t*)((s1) + 0x18) = s6;                             // 0x006f1b80: sw $s6, 0x18($s1)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f1b84: lw $v1, 0x54($s1)
    a2 = s3 - s0;                                               // 0x006f1b88: subu $a2, $s3, $s0
    v0 = *(int32_t*)((v1) + 0x94);                              // 0x006f1b8c: lw $v0, 0x94($v1)
    func_006c2ab0();  // 6c2ab0                                 // 0x006f1b90: jal 0x6c2ab0
    a1 = v0 + a1;                                               // 0x006f1b94: addu $a1, $v0, $a1
    goto label_0x6f1bbc;                                        // 0x006f1b98: b 0x6f1bbc
    /* nop */                                                   // 0x006f1b9c: nop 
label_0x6f1ba0:
    a0 = 0x14;                                                  // 0x006f1ba0: addiu $a0, $zero, 0x14
    a1 = 0x96;                                                  // 0x006f1ba4: addiu $a1, $zero, 0x96
    a2 = 0xd3;                                                  // 0x006f1ba8: addiu $a2, $zero, 0xd3
    a3 = 0;                                                     // 0x006f1bac: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f1bb0: jal 0x6d3230
    t0 = 0;                                                     // 0x006f1bb4: move $t0, $zero
    v0 = -1;                                                    // 0x006f1bb8: addiu $v0, $zero, -1
label_0x6f1bbc:
    if (v0 <= 0) { a0 = *(int32_t*)((s1) + 0x54); goto label_0x6f1c08; }  // 0x006f1bbc: blezl $v0, 0x6f1c08
    /* (delay slot executed only when the branch above is taken) */  // 0x006f1bc0: lw $a0, 0x54($s1)
    s0 = s0 + v0;                                               // 0x006f1bc4: addu $s0, $s0, $v0
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006f1bc8: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6f1b68;                           // 0x006f1bcc: bnez $v0, 0x6f1b68
    /* nop */                                                   // 0x006f1bd0: nop 
    t0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1bd4: lw $t0, 0x54($s1)
label_0x6f1bd8:
    v0 = (s2 < s0) ? 1 : 0;                                     // 0x006f1bd8: slt $v0, $s2, $s0
    if (v0 == 0) goto label_0x6f1bf8;                           // 0x006f1bdc: beqz $v0, 0x6f1bf8
    v0 = s2 + s5;                                               // 0x006f1be0: addu $v0, $s2, $s5
    a0 = s0 - s2;                                               // 0x006f1be4: subu $a0, $s0, $s2
    *(uint32_t*)((t0) + 0x90) = v0;                             // 0x006f1be8: sw $v0, 0x90($t0)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006f1bec: lw $v1, 0x54($s1)
    goto label_0x6f1c18;                                        // 0x006f1bf0: b 0x6f1c18
    *(uint32_t*)((v1) + 0x8c) = a0;                             // 0x006f1bf4: sw $a0, 0x8c($v1)
label_0x6f1bf8:
    *(uint32_t*)((t0) + 0x90) = 0;                              // 0x006f1bf8: sw $zero, 0x90($t0)
    v0 = *(int32_t*)((s1) + 0x54);                              // 0x006f1bfc: lw $v0, 0x54($s1)
    goto label_0x6f1c18;                                        // 0x006f1c00: b 0x6f1c18
    *(uint32_t*)((v0) + 0x8c) = 0;                              // 0x006f1c04: sw $zero, 0x8c($v0)
label_0x6f1c08:
    v1 = *(int32_t*)((a0) + 0x8c);                              // 0x006f1c08: lw $v1, 0x8c($a0)
    v1 = v1 + s0;                                               // 0x006f1c0c: addu $v1, $v1, $s0
    goto label_0x6f1c30;                                        // 0x006f1c10: b 0x6f1c30
    *(uint32_t*)((a0) + 0x8c) = v1;                             // 0x006f1c14: sw $v1, 0x8c($a0)
label_0x6f1c18:
    v0 = *(int32_t*)((s1) + 0x4c);                              // 0x006f1c18: lw $v0, 0x4c($s1)
    v0 = v0 + s2;                                               // 0x006f1c1c: addu $v0, $v0, $s2
    *(uint32_t*)((s1) + 0x4c) = v0;                             // 0x006f1c20: sw $v0, 0x4c($s1)
    v1 = 1;                                                     // 0x006f1c24: addiu $v1, $zero, 1
    v0 = s2;                                                    // 0x006f1c28: move $v0, $s2
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006f1c2c: sw $v1, 0x18($s1)
label_0x6f1c30:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f1c30: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f1c34: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f1c38: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f1c3c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f1c40: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f1c44: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f1c48: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f1c4c: ld $s0, 0($sp)
    return;                                                     // 0x006f1c50: jr $ra
    sp = sp + 0x80;                                             // 0x006f1c54: addiu $sp, $sp, 0x80
}