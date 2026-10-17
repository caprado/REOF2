void func_006d5930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d5930: addiu $sp, $sp, -0x70
    v0 = 0x6e << 16;                                            // 0x006d5934: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006d5938: sd $s1, 0x38($sp)
    s1 = t1;                                                    // 0x006d593c: move $s1, $t1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006d5940: sd $s2, 0x40($sp)
    s2 = 0x6b << 16;                                            // 0x006d5944: lui $s2, 0x6b
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006d5948: sd $s3, 0x48($sp)
    s3 = t0;                                                    // 0x006d594c: move $s3, $t0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d5950: sd $s4, 0x50($sp)
    s4 = a0;                                                    // 0x006d5954: move $s4, $a0
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006d5958: sd $s5, 0x58($sp)
    s5 = 0x6c << 16;                                            // 0x006d595c: lui $s5, 0x6c
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006d5960: sd $s6, 0x60($sp)
    s6 = t2;                                                    // 0x006d5964: move $s6, $t2
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006d5968: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006d596c: sd $ra, 0x68($sp)
    t1 = 0x006e0978;  // v0 + 0x978                             // 0x006d5970: addiu $t1, $v0, 0x978
    /* ldl $v1, 7($t1) */                                       // 0x006d5974: ldl $v1, 7($t1)
    /* ldr $v1, 0($t1) */                                       // 0x006d5978: ldr $v1, 0($t1)
    /* sdl $v1, 7($sp) */                                       // 0x006d597c: sdl $v1, 7($sp)
    /* sdr $v1, 0($sp) */                                       // 0x006d5980: sdr $v1, 0($sp)
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x006d5984: sw $zero, 0x28($sp)
    goto label_0x6d5a38;                                        // 0x006d5988: b 0x6d5a38
    *(uint32_t*)((sp) + 0x2c) = 0;                              // 0x006d598c: sw $zero, 0x2c($sp)
label_0x6d5990:
    a1 = s5 + 0x4418;                                           // 0x006d5990: addiu $a1, $s5, 0x4418
    func_006c3b10();  // 6c3b10                                 // 0x006d5994: jal 0x6c3b10
    a2 = sp + 0x10;                                             // 0x006d5998: addiu $a2, $sp, 0x10
    s0 = v0;                                                    // 0x006d599c: move $s0, $v0
    if (s0 != 0) goto label_0x6d5a9c;                           // 0x006d59a0: bnez $s0, 0x6d5a9c
    a0 = sp + 0x28;                                             // 0x006d59a4: addiu $a0, $sp, 0x28
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006d59a8: lw $a0, 0x28($sp)
    a2 = sp;                                                    // 0x006d59ac: move $a2, $sp
    a1 = *(int32_t*)((sp) + 0x2c);                              // 0x006d59b0: lw $a1, 0x2c($sp)
    func_006c2c78();  // 6c2c78                                 // 0x006d59b4: jal 0x6c2c78
    a3 = 0;                                                     // 0x006d59b8: move $a3, $zero
    s0 = v0;                                                    // 0x006d59bc: move $s0, $v0
    if (s0 != 0) goto label_0x6d5a9c;                           // 0x006d59c0: bnez $s0, 0x6d5a9c
    a0 = sp + 0x28;                                             // 0x006d59c4: addiu $a0, $sp, 0x28
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006d59c8: lw $a0, 0x28($sp)
    t0 = s4;                                                    // 0x006d59cc: move $t0, $s4
    a1 = s3;                                                    // 0x006d59d0: move $a1, $s3
    a2 = sp + 0x20;                                             // 0x006d59d4: addiu $a2, $sp, 0x20
    a3 = s1;                                                    // 0x006d59d8: move $a3, $s1
    t1 = 0x80;                                                  // 0x006d59dc: addiu $t1, $zero, 0x80
    t2 = 0;                                                     // 0x006d59e0: move $t2, $zero
    func_006c2d08();  // 6c2d08                                 // 0x006d59e4: jal 0x6c2d08
    t3 = 0;                                                     // 0x006d59e8: move $t3, $zero
    s0 = v0;                                                    // 0x006d59ec: move $s0, $v0
    if (s0 != 0) goto label_0x6d5a9c;                           // 0x006d59f0: bnez $s0, 0x6d5a9c
    a0 = sp + 0x28;                                             // 0x006d59f4: addiu $a0, $sp, 0x28
    a1 = *(int32_t*)((sp) + 0x20);                              // 0x006d59f8: lw $a1, 0x20($sp)
    a2 = sp + 0x24;                                             // 0x006d59fc: addiu $a2, $sp, 0x24
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006d5a00: lw $a0, 0x28($sp)
    t0 = 0;                                                     // 0x006d5a04: move $t0, $zero
    a3 = s1 - a1;                                               // 0x006d5a08: subu $a3, $s1, $a1
    a1 = s3 + a1;                                               // 0x006d5a0c: addu $a1, $s3, $a1
    func_006c2de8();  // 6c2de8                                 // 0x006d5a10: jal 0x6c2de8
    t1 = 0;                                                     // 0x006d5a14: move $t1, $zero
    s0 = v0;                                                    // 0x006d5a18: move $s0, $v0
    if (s0 != 0) goto label_0x6d5a9c;                           // 0x006d5a1c: bnez $s0, 0x6d5a9c
    a0 = sp + 0x28;                                             // 0x006d5a20: addiu $a0, $sp, 0x28
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x006d5a24: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006d5a28: lw $v1, 0x24($sp)
    v0 = v0 + v1;                                               // 0x006d5a2c: addu $v0, $v0, $v1
    goto label_0x6d5a9c;                                        // 0x006d5a30: b 0x6d5a9c
    *(uint32_t*)(s6) = v0;                                      // 0x006d5a34: sw $v0, 0($s6)
label_0x6d5a38:
    v0 = 0x80;                                                  // 0x006d5a38: addiu $v0, $zero, 0x80
    if (a1 != v0) goto label_0x6d5a98;                          // 0x006d5a3c: bne $a1, $v0, 0x6d5a98
    s0 = -1;                                                    // 0x006d5a40: addiu $s0, $zero, -1
    v0 = ((unsigned)s1 < (unsigned)0x80) ? 1 : 0;               // 0x006d5a44: sltiu $v0, $s1, 0x80
    if (v0 != 0) goto label_0x6d5a9c;                           // 0x006d5a48: bnez $v0, 0x6d5a9c
    a0 = sp + 0x28;                                             // 0x006d5a4c: addiu $a0, $sp, 0x28
    *(uint32_t*)((sp) + 0x14) = a3;                             // 0x006d5a50: sw $a3, 0x14($sp)
    func_006b5c98();  // 6b5c98                                 // 0x006d5a54: jal 0x6b5c98
    *(uint32_t*)((sp) + 0x10) = a2;                             // 0x006d5a58: sw $a2, 0x10($sp)
    s0 = v0;                                                    // 0x006d5a5c: move $s0, $v0
    if (s0 != 0) goto label_0x6d5a9c;                           // 0x006d5a60: bnez $s0, 0x6d5a9c
    a0 = sp + 0x28;                                             // 0x006d5a64: addiu $a0, $sp, 0x28
    a0 = *(int32_t*)((sp) + 0x28);                              // 0x006d5a68: lw $a0, 0x28($sp)
    a1 = 0x006b5830;  // s2 + 0x5830                            // 0x006d5a6c: addiu $a1, $s2, 0x5830
    func_006b5dc8();  // 6b5dc8                                 // 0x006d5a70: jal 0x6b5dc8
    a2 = 0;                                                     // 0x006d5a74: move $a2, $zero
    s0 = v0;                                                    // 0x006d5a78: move $s0, $v0
    if (s0 != 0) { a0 = sp + 0x28; goto label_0x6d5a9c; }       // 0x006d5a7c: bnezl $s0, 0x6d5a9c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5a80: addiu $a0, $sp, 0x28
    func_006c3a20();  // 6c3a20                                 // 0x006d5a84: jal 0x6c3a20
    a0 = sp + 0x2c;                                             // 0x006d5a88: addiu $a0, $sp, 0x2c
    s0 = v0;                                                    // 0x006d5a8c: move $s0, $v0
    if (s0 == 0) goto label_0x6d5990;                           // 0x006d5a90: beqz $s0, 0x6d5990
    a0 = *(int32_t*)((sp) + 0x2c);                              // 0x006d5a94: lw $a0, 0x2c($sp)
label_0x6d5a98:
    a0 = sp + 0x28;                                             // 0x006d5a98: addiu $a0, $sp, 0x28
label_0x6d5a9c:
    v0 = -1;                                                    // 0x006d5a9c: addiu $v0, $zero, -1
    func_006b5d78();  // 6b5d78                                 // 0x006d5aa0: jal 0x6b5d78
    if (s0 != 0) s0 = v0;                                       // 0x006d5aa4: movn $s0, $v0, $s0
    func_006c3aa8();  // 6c3aa8                                 // 0x006d5aa8: jal 0x6c3aa8
    a0 = sp + 0x2c;                                             // 0x006d5aac: addiu $a0, $sp, 0x2c
    v0 = s0;                                                    // 0x006d5ab0: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006d5ab4: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006d5ab8: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006d5abc: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006d5ac0: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d5ac4: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006d5ac8: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006d5acc: ld $s6, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006d5ad0: ld $ra, 0x68($sp)
    return;                                                     // 0x006d5ad4: jr $ra
    sp = sp + 0x70;                                             // 0x006d5ad8: addiu $sp, $sp, 0x70
}