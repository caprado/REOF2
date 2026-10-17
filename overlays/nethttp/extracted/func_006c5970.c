void func_006c5970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006c5970: addiu $sp, $sp, -0x130
    a3 = a2;                                                    // 0x006c5974: move $a3, $a2
    *(uint64_t*)((sp) + 0x110) = s5;                            // 0x006c5978: sd $s5, 0x110($sp)
    a2 = 0x14;                                                  // 0x006c597c: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x100) = s4;                            // 0x006c5980: sd $s4, 0x100($sp)
    s5 = a0;                                                    // 0x006c5984: move $s5, $a0
    *(uint64_t*)((sp) + 0xf0) = s3;                             // 0x006c5988: sd $s3, 0xf0($sp)
    *(uint64_t*)((sp) + 0x120) = ra;                            // 0x006c598c: sd $ra, 0x120($sp)
    s3 = a1;                                                    // 0x006c5990: move $s3, $a1
    *(uint64_t*)((sp) + 0xe0) = s2;                             // 0x006c5994: sd $s2, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s1;                             // 0x006c5998: sd $s1, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s0;                             // 0x006c599c: sd $s0, 0xc0($sp)
    v1 = *(int32_t*)(a3);                                       // 0x006c59a0: lw $v1, 0($a3)
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x006c59a4: mult $v1, $v1, $a2
    v0 = v1 + 4;                                                // 0x006c59a8: addiu $v0, $v1, 4
    if (s3 != s5) goto label_0x6c59c0;                          // 0x006c59ac: bne $s3, $s5, 0x6c59c0
    s4 = a3 + v0;                                               // 0x006c59b0: addu $s4, $a3, $v0
    v0 = v1 + 0x18;                                             // 0x006c59b4: addiu $v0, $v1, 0x18
    goto label_0x6c59c4;                                        // 0x006c59b8: b 0x6c59c4
    s0 = a3 + v0;                                               // 0x006c59bc: addu $s0, $a3, $v0
label_0x6c59c0:
    s0 = s5;                                                    // 0x006c59c0: move $s0, $s5
label_0x6c59c4:
    s2 = *(int32_t*)((s3) + 4);                                 // 0x006c59c4: lw $s2, 4($s3)
    if (s2 > 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6c59d8; }  // 0x006c59c8: bgtzl $s2, 0x6c59d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c59cc: lw $v0, 8($s0)
    goto label_0x6c5ad8;                                        // 0x006c59d0: b 0x6c5ad8
    *(uint32_t*)((s5) + 4) = 0;                                 // 0x006c59d4: sw $zero, 4($s5)
label_0x6c59d8:
    s1 = s2 << 1;                                               // 0x006c59d8: sll $s1, $s2, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c59dc: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5a00;                           // 0x006c59e0: beqz $v0, 0x6c5a00
    a0 = s0;                                                    // 0x006c59e4: move $a0, $s0
    func_006c4478();  // 6c4478                                 // 0x006c59e8: jal 0x6c4478
    a1 = s1;                                                    // 0x006c59ec: move $a1, $s1
    if (v0 != 0) { *(uint32_t*)((s0) + 4) = s1; goto label_0x6c5a0c; }  // 0x006c59f0: bnezl $v0, 0x6c5a0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c59f4: sw $s1, 4($s0)
    goto label_0x6c5adc;                                        // 0x006c59f8: b 0x6c5adc
    v0 = 0;                                                     // 0x006c59fc: move $v0, $zero
label_0x6c5a00:
    if (s0 == 0) goto label_0x6c5adc;                           // 0x006c5a00: beqz $s0, 0x6c5adc
    v0 = 0;                                                     // 0x006c5a04: move $v0, $zero
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006c5a08: sw $s1, 4($s0)
label_0x6c5a0c:
    v0 = 4;                                                     // 0x006c5a0c: addiu $v0, $zero, 4
    if (s2 != v0) goto label_0x6c5a34;                          // 0x006c5a10: bne $s2, $v0, 0x6c5a34
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c5a14: sw $zero, 0xc($s0)
    a1 = *(int32_t*)(s3);                                       // 0x006c5a18: lw $a1, 0($s3)
    a2 = 4;                                                     // 0x006c5a1c: addiu $a2, $zero, 4
    a0 = *(int32_t*)(s0);                                       // 0x006c5a20: lw $a0, 0($s0)
    func_006c5b00();  // 6c5b00                                 // 0x006c5a24: jal 0x6c5b00
    a3 = sp;                                                    // 0x006c5a28: move $a3, $sp
    goto label_0x6c5aa0;                                        // 0x006c5a2c: b 0x6c5aa0
    /* nop */                                                   // 0x006c5a30: nop 
label_0x6c5a34:
    v0 = 8;                                                     // 0x006c5a34: addiu $v0, $zero, 8
    if (s2 != v0) { v0 = *(int32_t*)((s4) + 8); goto label_0x6c5a5c; }  // 0x006c5a38: bnel $s2, $v0, 0x6c5a5c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5a3c: lw $v0, 8($s4)
    a1 = *(int32_t*)(s3);                                       // 0x006c5a40: lw $a1, 0($s3)
    a2 = 8;                                                     // 0x006c5a44: addiu $a2, $zero, 8
    a0 = *(int32_t*)(s0);                                       // 0x006c5a48: lw $a0, 0($s0)
    func_006c5b00();  // 6c5b00                                 // 0x006c5a4c: jal 0x6c5b00
    a3 = sp + 0x40;                                             // 0x006c5a50: addiu $a3, $sp, 0x40
    goto label_0x6c5aa0;                                        // 0x006c5a54: b 0x6c5aa0
    /* nop */                                                   // 0x006c5a58: nop 
label_0x6c5a5c:
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5a5c: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5a80;                           // 0x006c5a60: beqz $v0, 0x6c5a80
    a0 = s4;                                                    // 0x006c5a64: move $a0, $s4
    func_006c4478();  // 6c4478                                 // 0x006c5a68: jal 0x6c4478
    a1 = s1;                                                    // 0x006c5a6c: move $a1, $s1
    if (v0 != 0) { a1 = *(int32_t*)(s3); goto label_0x6c5a90; } // 0x006c5a70: bnezl $v0, 0x6c5a90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5a74: lw $a1, 0($s3)
    goto label_0x6c5adc;                                        // 0x006c5a78: b 0x6c5adc
    v0 = 0;                                                     // 0x006c5a7c: move $v0, $zero
label_0x6c5a80:
    if (s4 != 0) { a1 = *(int32_t*)(s3); goto label_0x6c5a90; } // 0x006c5a80: bnezl $s4, 0x6c5a90
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5a84: lw $a1, 0($s3)
    goto label_0x6c5adc;                                        // 0x006c5a88: b 0x6c5adc
    v0 = 0;                                                     // 0x006c5a8c: move $v0, $zero
label_0x6c5a90:
    a2 = s2;                                                    // 0x006c5a90: move $a2, $s2
    a3 = *(int32_t*)(s4);                                       // 0x006c5a94: lw $a3, 0($s4)
    func_006c5b00();  // 6c5b00                                 // 0x006c5a98: jal 0x6c5b00
    a0 = *(int32_t*)(s0);                                       // 0x006c5a9c: lw $a0, 0($s0)
label_0x6c5aa0:
    if (s1 <= 0) goto label_0x6c5ac8;                           // 0x006c5aa0: blez $s1, 0x6c5ac8
    v1 = s1 << 3;                                               // 0x006c5aa4: sll $v1, $s1, 3
    v0 = *(int32_t*)(s0);                                       // 0x006c5aa8: lw $v0, 0($s0)
    v1 = v1 + v0;                                               // 0x006c5aac: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c5ab0: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c5ac8;                           // 0x006c5ab4: bnez $a0, 0x6c5ac8
    /* nop */                                                   // 0x006c5ab8: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c5abc: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x006c5ac0: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c5ac4: sw $v0, 4($s0)
label_0x6c5ac8:
    if (s0 == s5) goto label_0x6c5ad8;                          // 0x006c5ac8: beq $s0, $s5, 0x6c5ad8
    a0 = s5;                                                    // 0x006c5acc: move $a0, $s5
    func_006c4580();  // 6c4580                                 // 0x006c5ad0: jal 0x6c4580
    a1 = s0;                                                    // 0x006c5ad4: move $a1, $s0
label_0x6c5ad8:
    v0 = 1;                                                     // 0x006c5ad8: addiu $v0, $zero, 1
label_0x6c5adc:
    ra = *(int64_t*)((sp) + 0x120);                             // 0x006c5adc: ld $ra, 0x120($sp)
    s5 = *(int64_t*)((sp) + 0x110);                             // 0x006c5ae0: ld $s5, 0x110($sp)
    s4 = *(int64_t*)((sp) + 0x100);                             // 0x006c5ae4: ld $s4, 0x100($sp)
    s3 = *(int64_t*)((sp) + 0xf0);                              // 0x006c5ae8: ld $s3, 0xf0($sp)
    s2 = *(int64_t*)((sp) + 0xe0);                              // 0x006c5aec: ld $s2, 0xe0($sp)
    s1 = *(int64_t*)((sp) + 0xd0);                              // 0x006c5af0: ld $s1, 0xd0($sp)
    s0 = *(int64_t*)((sp) + 0xc0);                              // 0x006c5af4: ld $s0, 0xc0($sp)
    return;                                                     // 0x006c5af8: jr $ra
    sp = sp + 0x130;                                            // 0x006c5afc: addiu $sp, $sp, 0x130
}