void func_006c5a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c5a10: addiu $v0, $zero, -1
    sp = sp + -0x60;                                            // 0x006c5a14: addiu $sp, $sp, -0x60
    v0 = (v0 < a2) ? 1 : 0;                                     // 0x006c5a18: slt $v0, $v0, $a2
    v1 = a2 + 0x3f;                                             // 0x006c5a1c: addiu $v1, $a2, 0x3f
    if (v0 != 0) v1 = a2;                                       // 0x006c5a20: movn $v1, $a2, $v0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5a24: sd $s1, 0x10($sp)
    s1 = v1 >> 6;                                               // 0x006c5a28: sra $s1, $v1, 6
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5a2c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5a30: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5a34: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006c5a38: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c5a3c: sd $s0, 0($sp)
    s2 = s1;                                                    // 0x006c5a40: move $s2, $s1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c5a44: sd $ra, 0x50($sp)
    v0 = s2 << 6;                                               // 0x006c5a48: sll $v0, $s2, 6
    a1 = 0x40;                                                  // 0x006c5a4c: addiu $a1, $zero, 0x40
    s1 = a2 - v0;                                               // 0x006c5a50: subu $s1, $a2, $v0
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006c5a54: lw $a3, 4($s3)
    s0 = a0;                                                    // 0x006c5a58: move $s0, $a0
    v1 = (a3 < s2) ? 1 : 0;                                     // 0x006c5a5c: slt $v1, $a3, $s2
    if (v1 == 0) goto label_0x6c5a78;                           // 0x006c5a60: beqz $v1, 0x6c5a78
    s4 = a1 - s1;                                               // 0x006c5a64: subu $s4, $a1, $s1
    func_006c48d8();  // 6c48d8                                 // 0x006c5a68: jal 0x6c48d8
    a1 = 0;                                                     // 0x006c5a6c: move $a1, $zero
    goto label_0x6c5b6c;                                        // 0x006c5a70: b 0x6c5b6c
    v0 = 1;                                                     // 0x006c5a74: addiu $v0, $zero, 1
label_0x6c5a78:
    if (s0 == s3) goto label_0x6c5ac4;                          // 0x006c5a78: beq $s0, $s3, 0x6c5ac4
    v1 = a3 - s2;                                               // 0x006c5a7c: subu $v1, $a3, $s2
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5a80: lw $v0, 8($s0)
    a1 = v1 + 2;                                                // 0x006c5a84: addiu $a1, $v1, 2
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c5a88: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c5aac;                           // 0x006c5a8c: beqz $v0, 0x6c5aac
    /* nop */                                                   // 0x006c5a90: nop 
    func_006c4698();  // 6c4698                                 // 0x006c5a94: jal 0x6c4698
    a0 = s0;                                                    // 0x006c5a98: move $a0, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s3) + 0xc); goto label_0x6c5abc; }  // 0x006c5a9c: bnezl $v0, 0x6c5abc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5aa0: lw $v0, 0xc($s3)
    goto label_0x6c5b6c;                                        // 0x006c5aa4: b 0x6c5b6c
    v0 = 0;                                                     // 0x006c5aa8: move $v0, $zero
label_0x6c5aac:
    if (s0 != 0) { v0 = *(int32_t*)((s3) + 0xc); goto label_0x6c5abc; }  // 0x006c5aac: bnezl $s0, 0x6c5abc
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5ab0: lw $v0, 0xc($s3)
    goto label_0x6c5b6c;                                        // 0x006c5ab4: b 0x6c5b6c
    v0 = 0;                                                     // 0x006c5ab8: move $v0, $zero
label_0x6c5abc:
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c5abc: sw $v0, 0xc($s0)
    a3 = *(int32_t*)((s3) + 4);                                 // 0x006c5ac0: lw $a3, 4($s3)
label_0x6c5ac4:
    v1 = *(int32_t*)(s3);                                       // 0x006c5ac4: lw $v1, 0($s3)
    t0 = a3 - s2;                                               // 0x006c5ac8: subu $t0, $a3, $s2
    v0 = s2 << 3;                                               // 0x006c5acc: sll $v0, $s2, 3
    a3 = *(int32_t*)(s0);                                       // 0x006c5ad0: lw $a3, 0($s0)
    a1 = v1 + v0;                                               // 0x006c5ad4: addu $a1, $v1, $v0
    if (s1 != 0) goto label_0x6c5b14;                           // 0x006c5ad8: bnez $s1, 0x6c5b14
    *(uint32_t*)((s0) + 4) = t0;                                // 0x006c5adc: sw $t0, 4($s0)
    a0 = t0 + 1;                                                // 0x006c5ae0: addiu $a0, $t0, 1
    if (a0 <= 0) goto label_0x6c5b60;                           // 0x006c5ae4: blez $a0, 0x6c5b60
    /* nop */                                                   // 0x006c5ae8: nop 
    /* nop */                                                   // 0x006c5aec: nop 
label_0x6c5af0:
    v0 = *(int64_t*)(a1);                                       // 0x006c5af0: ld $v0, 0($a1)
    a0 = a0 + -1;                                               // 0x006c5af4: addiu $a0, $a0, -1
    a1 = a1 + 8;                                                // 0x006c5af8: addiu $a1, $a1, 8
    *(uint64_t*)(a3) = v0;                                      // 0x006c5afc: sd $v0, 0($a3)
    a3 = a3 + 8;                                                // 0x006c5b00: addiu $a3, $a3, 8
    if (a0 > 0) goto label_0x6c5af0;                            // 0x006c5b04: bgtz $a0, 0x6c5af0
    /* nop */                                                   // 0x006c5b08: nop 
    goto label_0x6c5b60;                                        // 0x006c5b0c: b 0x6c5b60
    /* nop */                                                   // 0x006c5b10: nop 
label_0x6c5b14:
    a2 = *(int64_t*)(a1);                                       // 0x006c5b14: ld $a2, 0($a1)
    a0 = 1;                                                     // 0x006c5b18: addiu $a0, $zero, 1
    v0 = (a0 < t0) ? 1 : 0;                                     // 0x006c5b1c: slt $v0, $a0, $t0
    if (v0 == 0) goto label_0x6c5b54;                           // 0x006c5b20: beqz $v0, 0x6c5b54
    a1 = a1 + 8;                                                // 0x006c5b24: addiu $a1, $a1, 8
    a0 = t0 + -1;                                               // 0x006c5b28: addiu $a0, $t0, -1
    /* nop */                                                   // 0x006c5b2c: nop 
label_0x6c5b30:
    v1 = (unsigned)a2 >> s1;                                    // 0x006c5b30: dsrlv $v1, $a2, $s1
    a0 = a0 + -1;                                               // 0x006c5b34: addiu $a0, $a0, -1
    a2 = *(int64_t*)(a1);                                       // 0x006c5b38: ld $a2, 0($a1)
    a1 = a1 + 8;                                                // 0x006c5b3c: addiu $a1, $a1, 8
    v0 = a2 << s4;                                              // 0x006c5b40: dsllv $v0, $a2, $s4
    v1 = v1 | v0;                                               // 0x006c5b44: or $v1, $v1, $v0
    *(uint64_t*)(a3) = v1;                                      // 0x006c5b48: sd $v1, 0($a3)
    if (a0 != 0) goto label_0x6c5b30;                           // 0x006c5b4c: bnez $a0, 0x6c5b30
    a3 = a3 + 8;                                                // 0x006c5b50: addiu $a3, $a3, 8
label_0x6c5b54:
    v0 = (unsigned)a2 >> s1;                                    // 0x006c5b54: dsrlv $v0, $a2, $s1
    *(uint64_t*)((a3) + 8) = 0;                                 // 0x006c5b58: sd $zero, 8($a3)
    *(uint64_t*)(a3) = v0;                                      // 0x006c5b5c: sd $v0, 0($a3)
label_0x6c5b60:
    func_006c44f8();  // 6c44f8                                 // 0x006c5b60: jal 0x6c44f8
    a0 = s0;                                                    // 0x006c5b64: move $a0, $s0
    v0 = 1;                                                     // 0x006c5b68: addiu $v0, $zero, 1
label_0x6c5b6c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c5b6c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5b70: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5b74: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5b78: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5b7c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5b80: ld $s0, 0($sp)
    return;                                                     // 0x006c5b84: jr $ra
    sp = sp + 0x60;                                             // 0x006c5b88: addiu $sp, $sp, 0x60
}