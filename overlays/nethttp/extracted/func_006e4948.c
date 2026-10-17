void func_006e4948() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e4948: addiu $sp, $sp, -0x60
    v0 = 2;                                                     // 0x006e494c: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e4950: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e4954: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006e4958: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e495c: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e4960: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e4964: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006e4968: move $s1, $a0
    if (s2 == v0) goto label_0x6e4a20;                          // 0x006e496c: beq $s2, $v0, 0x6e4a20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e4970: sd $s0, 0x10($sp)
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x006e4974: slti $v0, $s2, 3
    if (v0 == 0) goto label_0x6e4990;                           // 0x006e4978: beqz $v0, 0x6e4990
    v0 = 1;                                                     // 0x006e497c: addiu $v0, $zero, 1
    if (s2 == v0) goto label_0x6e49ac;                          // 0x006e4980: beq $s2, $v0, 0x6e49ac
    v0 = 0;                                                     // 0x006e4984: move $v0, $zero
    goto label_0x6e4ac4;                                        // 0x006e4988: b 0x6e4ac4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e498c: ld $ra, 0x50($sp)
label_0x6e4990:
    v0 = 3;                                                     // 0x006e4990: addiu $v0, $zero, 3
    if (s2 == v0) goto label_0x6e4a74;                          // 0x006e4994: beq $s2, $v0, 0x6e4a74
    v0 = 0x10;                                                  // 0x006e4998: addiu $v0, $zero, 0x10
    if (s2 == v0) goto label_0x6e4a8c;                          // 0x006e499c: beq $s2, $v0, 0x6e4a8c
    v0 = 0;                                                     // 0x006e49a0: move $v0, $zero
    goto label_0x6e4ac4;                                        // 0x006e49a4: b 0x6e4ac4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e49a8: ld $ra, 0x50($sp)
label_0x6e49ac:
    if (s1 != 0) goto label_0x6e49b8;                           // 0x006e49ac: bnez $s1, 0x6e49b8
    v0 = 0x70 << 16;                                            // 0x006e49b0: lui $v0, 0x70
    s1 = 0x00707700;  // v0 + 0x7700                            // 0x006e49b4: addiu $s1, $v0, 0x7700
label_0x6e49b8:
    func_006def58();  // 6def58                                 // 0x006e49b8: jal 0x6def58
    a0 = 0x38;                                                  // 0x006e49bc: addiu $a0, $zero, 0x38
    s0 = v0;                                                    // 0x006e49c0: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)((s1) + 0xc); goto label_0x6e49d4; }  // 0x006e49c4: bnezl $s0, 0x6e49d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e49c8: lw $a0, 0xc($s1)
    goto label_0x6e4ac0;                                        // 0x006e49cc: b 0x6e4ac0
    v0 = 1;                                                     // 0x006e49d0: addiu $v0, $zero, 1
label_0x6e49d4:
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x006e49d4: lw $v0, 0x18($a0)
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006e49d8: sw $v0, 0x18($s0)
    v1 = *(int64_t*)(a0);                                       // 0x006e49dc: ld $v1, 0($a0)
    *(uint64_t*)(s0) = v1;                                      // 0x006e49e0: sd $v1, 0($s0)
    v0 = *(int64_t*)((a0) + 8);                                 // 0x006e49e4: ld $v0, 8($a0)
    *(uint64_t*)((s0) + 8) = v0;                                // 0x006e49e8: sd $v0, 8($s0)
    v1 = *(int64_t*)((a0) + 0x10);                              // 0x006e49ec: ld $v1, 0x10($a0)
    *(uint64_t*)((s0) + 0x10) = v1;                             // 0x006e49f0: sd $v1, 0x10($s0)
    a1 = *(int64_t*)((a0) + 0x28);                              // 0x006e49f4: ld $a1, 0x28($a0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006e49f8: sw $zero, 0x1c($s0)
    *(uint64_t*)((s0) + 0x28) = a1;                             // 0x006e49fc: sd $a1, 0x28($s0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x006e4a00: lw $v0, 0x20($a0)
    func_006d4708();  // 6d4708                                 // 0x006e4a04: jal 0x6d4708
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006e4a08: sw $v0, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x006e4a0c: sw $v0, 0x24($s0)
    *(uint32_t*)((s0) + 0x30) = s2;                             // 0x006e4a10: sw $s2, 0x30($s0)
    v0 = 0;                                                     // 0x006e4a14: move $v0, $zero
    goto label_0x6e4ac0;                                        // 0x006e4a18: b 0x6e4ac0
    *(uint32_t*)((s3) + 0xc) = s0;                              // 0x006e4a1c: sw $s0, 0xc($s3)
label_0x6e4a20:
    if (s1 != 0) { s0 = *(int32_t*)((s1) + 0xc); goto label_0x6e4a34; }  // 0x006e4a20: bnezl $s1, 0x6e4a34
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4a24: lw $s0, 0xc($s1)
    v0 = 0x70 << 16;                                            // 0x006e4a28: lui $v0, 0x70
    s1 = 0x00707700;  // v0 + 0x7700                            // 0x006e4a2c: addiu $s1, $v0, 0x7700
    s0 = g_0070770c;  // Global at 0x0070770c                   // 0x006e4a30: lw $s0, 0xc($s1)
label_0x6e4a34:
    if (s0 == 0) goto label_0x6e4ac0;                           // 0x006e4a34: beqz $s0, 0x6e4ac0
    v0 = 0;                                                     // 0x006e4a38: move $v0, $zero
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006e4a3c: lw $a0, 0x24($s0)
    if (a0 == 0) { v0 = *(int32_t*)((s0) + 0x30); goto label_0x6e4a58; }  // 0x006e4a40: beqzl $a0, 0x6e4a58
    /* (delay slot executed only when the branch above is taken) */  // 0x006e4a44: lw $v0, 0x30($s0)
    func_006d4780();  // 6d4780                                 // 0x006e4a48: jal 0x6d4780
    /* nop */                                                   // 0x006e4a4c: nop 
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006e4a50: sw $zero, 0x24($s0)
    v0 = *(int32_t*)((s0) + 0x30);                              // 0x006e4a54: lw $v0, 0x30($s0)
label_0x6e4a58:
    v0 = v0 & 1;                                                // 0x006e4a58: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6e4ac0;                           // 0x006e4a5c: beqz $v0, 0x6e4ac0
    v0 = 0;                                                     // 0x006e4a60: move $v0, $zero
    func_006defa8();  // 6defa8                                 // 0x006e4a64: jal 0x6defa8
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006e4a68: lw $a0, 0xc($s1)
    goto label_0x6e4ac0;                                        // 0x006e4a6c: b 0x6e4ac0
    v0 = 0;                                                     // 0x006e4a70: move $v0, $zero
label_0x6e4a74:
    if (s3 == 0) goto label_0x6e4abc;                           // 0x006e4a74: beqz $s3, 0x6e4abc
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x006e4a78: lw $s0, 0xc($s1)
    v1 = *(int64_t*)((s0) + 0x28);                              // 0x006e4a7c: ld $v1, 0x28($s0)
    v0 = 0;                                                     // 0x006e4a80: move $v0, $zero
    goto label_0x6e4ac0;                                        // 0x006e4a84: b 0x6e4ac0
    *(uint64_t*)(s3) = v1;                                      // 0x006e4a88: sd $v1, 0($s3)
label_0x6e4a8c:
    func_006f3050();  // 6f3050                                 // 0x006e4a8c: jal 0x6f3050
    s0 = *(int32_t*)((s1) + 0xc);                               // 0x006e4a90: lw $s0, 0xc($s1)
    *(uint64_t*)(sp) = v0;                                      // 0x006e4a94: sd $v0, 0($sp)
    a0 = s1;                                                    // 0x006e4a98: move $a0, $s1
    a1 = sp;                                                    // 0x006e4a9c: move $a1, $sp
    func_006e4798();  // 6e4798                                 // 0x006e4aa0: jal 0x6e4798
    a2 = 8;                                                     // 0x006e4aa4: addiu $a2, $zero, 8
    v1 = *(int64_t*)((s0) + 0x28);                              // 0x006e4aa8: ld $v1, 0x28($s0)
    v0 = 0;                                                     // 0x006e4aac: move $v0, $zero
    v1 = v1 + 1;                                                // 0x006e4ab0: daddiu $v1, $v1, 1
    goto label_0x6e4ac0;                                        // 0x006e4ab4: b 0x6e4ac0
    *(uint64_t*)((s0) + 0x28) = v1;                             // 0x006e4ab8: sd $v1, 0x28($s0)
label_0x6e4abc:
    v0 = 0;                                                     // 0x006e4abc: move $v0, $zero
label_0x6e4ac0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e4ac0: ld $ra, 0x50($sp)
label_0x6e4ac4:
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e4ac4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e4ac8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e4acc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e4ad0: ld $s0, 0x10($sp)
    return;                                                     // 0x006e4ad4: jr $ra
    sp = sp + 0x60;                                             // 0x006e4ad8: addiu $sp, $sp, 0x60
}