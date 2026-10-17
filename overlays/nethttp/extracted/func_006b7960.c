void func_006b7960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006b7960: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006b7964: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b7968: sd $ra, 0xa0($sp)
    s2 = 0;                                                     // 0x006b796c: move $s2, $zero
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006b7970: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006b7974: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006b7978: sd $s1, 0x60($sp)
    if (a0 == 0) goto label_0x6b7adc;                           // 0x006b797c: beqz $a0, 0x6b7adc
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006b7980: sd $s0, 0x50($sp)
    s0 = *(int32_t*)((a0) + 0x14);                              // 0x006b7984: lw $s0, 0x14($a0)
    if (s0 == 0) goto label_0x6b7ac4;                           // 0x006b7988: beqz $s0, 0x6b7ac4
    s4 = 0x71 << 16;                                            // 0x006b798c: lui $s4, 0x71
    s3 = 0x71 << 16;                                            // 0x006b7990: lui $s3, 0x71
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b7994: lw $a0, 8($s0)
label_0x6b7998:
    func_006b3b90();  // 6b3b90                                 // 0x006b7998: jal 0x6b3b90
    a1 = s4 + -0x67a8;                                          // 0x006b799c: addiu $a1, $s4, -0x67a8
    if (v0 == 0) goto label_0x6b79bc;                           // 0x006b79a0: beqz $v0, 0x6b79bc
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b79a4: lw $a0, 8($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b79a8: jal 0x6b3b90
    a1 = s3 + -0x6790;                                          // 0x006b79ac: addiu $a1, $s3, -0x6790
    if (v0 != 0) { s0 = *(int32_t*)(s0); goto label_0x6b7abc; } // 0x006b79b0: bnezl $v0, 0x6b7abc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b79b4: lw $s0, 0($s0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b79b8: lw $a0, 8($s0)
label_0x6b79bc:
    func_006b3b90();  // 6b3b90                                 // 0x006b79bc: jal 0x6b3b90
    a1 = s3 + -0x6790;                                          // 0x006b79c0: addiu $a1, $s3, -0x6790
    a1 = 0x71 << 16;                                            // 0x006b79c4: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b79c8: lw $a0, 0xc($s0)
    s1 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b79cc: sltiu $s1, $v0, 1
    func_006b3bf8();  // 6b3bf8                                 // 0x006b79d0: jal 0x6b3bf8
    a1 = 0x00709888;  // a1 + -0x6778                           // 0x006b79d4: addiu $a1, $a1, -0x6778
    if (v0 != 0) goto label_0x6b7a18;                           // 0x006b79d8: bnez $v0, 0x6b7a18
    a1 = 0x71 << 16;                                            // 0x006b79dc: lui $a1, 0x71
    a0 = sp;                                                    // 0x006b79e0: move $a0, $sp
    a1 = 0;                                                     // 0x006b79e4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006b79e8: jal 0x107c70
    a2 = 0x28;                                                  // 0x006b79ec: addiu $a2, $zero, 0x28
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b79f0: lw $a0, 0xc($s0)
    a1 = sp | 4;                                                // 0x006b79f4: ori $a1, $sp, 4
    *(uint32_t*)((sp) + 0x24) = s1;                             // 0x006b79f8: sw $s1, 0x24($sp)
    a0 = a0 + 5;                                                // 0x006b79fc: addiu $a0, $a0, 5
    func_006b6a90();  // 6b6a90                                 // 0x006b7a00: jal 0x6b6a90
    *(uint32_t*)(sp) = 0;                                       // 0x006b7a04: sw $zero, 0($sp)
    if (v0 != 0) goto label_0x6b7acc;                           // 0x006b7a08: bnez $v0, 0x6b7acc
    a0 = s2;                                                    // 0x006b7a0c: move $a0, $s2
    goto label_0x6b7aa4;                                        // 0x006b7a10: b 0x6b7aa4
    a1 = sp;                                                    // 0x006b7a14: move $a1, $sp
label_0x6b7a18:
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b7a18: lw $a0, 0xc($s0)
    func_006b3bf8();  // 6b3bf8                                 // 0x006b7a1c: jal 0x6b3bf8
    a1 = 0x00709890;  // a1 + -0x6770                           // 0x006b7a20: addiu $a1, $a1, -0x6770
    if (v0 != 0) { s0 = *(int32_t*)(s0); goto label_0x6b7abc; } // 0x006b7a24: bnezl $v0, 0x6b7abc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7a28: lw $s0, 0($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b7a2c: lw $a0, 0xc($s0)
    a1 = sp + 0x30;                                             // 0x006b7a30: addiu $a1, $sp, 0x30
    a2 = sp + 0x34;                                             // 0x006b7a34: addiu $a2, $sp, 0x34
    a3 = sp + 0x38;                                             // 0x006b7a38: addiu $a3, $sp, 0x38
    a0 = a0 + 6;                                                // 0x006b7a3c: addiu $a0, $a0, 6
    t0 = sp + 0x3c;                                             // 0x006b7a40: addiu $t0, $sp, 0x3c
    t1 = sp + 0x40;                                             // 0x006b7a44: addiu $t1, $sp, 0x40
    t2 = sp + 0x44;                                             // 0x006b7a48: addiu $t2, $sp, 0x44
    func_006b6d10();  // 6b6d10                                 // 0x006b7a4c: jal 0x6b6d10
    t3 = sp + 0x48;                                             // 0x006b7a50: addiu $t3, $sp, 0x48
    if (v0 != 0) goto label_0x6b7acc;                           // 0x006b7a54: bnez $v0, 0x6b7acc
    t3 = *(int32_t*)((sp) + 0x30);                              // 0x006b7a58: lw $t3, 0x30($sp)
    t0 = 1;                                                     // 0x006b7a5c: addiu $t0, $zero, 1
    t2 = *(int32_t*)((sp) + 0x34);                              // 0x006b7a60: lw $t2, 0x34($sp)
    a0 = s2;                                                    // 0x006b7a64: move $a0, $s2
    t1 = *(int32_t*)((sp) + 0x38);                              // 0x006b7a68: lw $t1, 0x38($sp)
    a1 = sp;                                                    // 0x006b7a6c: move $a1, $sp
    v0 = *(int32_t*)((sp) + 0x3c);                              // 0x006b7a70: lw $v0, 0x3c($sp)
    v1 = *(int32_t*)((sp) + 0x40);                              // 0x006b7a74: lw $v1, 0x40($sp)
    a2 = *(int32_t*)((sp) + 0x44);                              // 0x006b7a78: lw $a2, 0x44($sp)
    a3 = *(int32_t*)((sp) + 0x48);                              // 0x006b7a7c: lw $a3, 0x48($sp)
    *(uint32_t*)(sp) = t0;                                      // 0x006b7a80: sw $t0, 0($sp)
    *(uint32_t*)((sp) + 4) = t3;                                // 0x006b7a84: sw $t3, 4($sp)
    *(uint32_t*)((sp) + 0x10) = t2;                             // 0x006b7a88: sw $t2, 0x10($sp)
    *(uint32_t*)((sp) + 0x14) = t1;                             // 0x006b7a8c: sw $t1, 0x14($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006b7a90: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x18) = v1;                             // 0x006b7a94: sw $v1, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = a2;                             // 0x006b7a98: sw $a2, 0x1c($sp)
    *(uint32_t*)((sp) + 0x20) = a3;                             // 0x006b7a9c: sw $a3, 0x20($sp)
    *(uint32_t*)((sp) + 0x24) = s1;                             // 0x006b7aa0: sw $s1, 0x24($sp)
label_0x6b7aa4:
    func_006b69b8();  // 6b69b8                                 // 0x006b7aa4: jal 0x6b69b8
    /* nop */                                                   // 0x006b7aa8: nop 
    if (v0 == 0) goto label_0x6b7acc;                           // 0x006b7aac: beqz $v0, 0x6b7acc
    /* nop */                                                   // 0x006b7ab0: nop 
    s2 = v0;                                                    // 0x006b7ab4: move $s2, $v0
    s0 = *(int32_t*)(s0);                                       // 0x006b7ab8: lw $s0, 0($s0)
label_0x6b7abc:
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b7998; }  // 0x006b7abc: bnezl $s0, 0x6b7998
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7ac0: lw $a0, 8($s0)
label_0x6b7ac4:
    goto label_0x6b7ae0;                                        // 0x006b7ac4: b 0x6b7ae0
    v0 = s2;                                                    // 0x006b7ac8: move $v0, $s2
label_0x6b7acc:
    if (s2 == 0) goto label_0x6b7ae0;                           // 0x006b7acc: beqz $s2, 0x6b7ae0
    v0 = 0;                                                     // 0x006b7ad0: move $v0, $zero
    func_006b78c8();  // 6b78c8                                 // 0x006b7ad4: jal 0x6b78c8
    a0 = s2;                                                    // 0x006b7ad8: move $a0, $s2
label_0x6b7adc:
    v0 = 0;                                                     // 0x006b7adc: move $v0, $zero
label_0x6b7ae0:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b7ae0: ld $ra, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006b7ae4: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006b7ae8: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006b7aec: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006b7af0: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006b7af4: ld $s0, 0x50($sp)
    return;                                                     // 0x006b7af8: jr $ra
    sp = sp + 0xb0;                                             // 0x006b7afc: addiu $sp, $sp, 0xb0
}