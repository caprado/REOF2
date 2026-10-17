void func_006c7a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c7a30: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c7a34: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c7a38: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006c7a3c: move $s4, $a3
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c7a40: sd $fp, 0x80($sp)
    s3 = a1;                                                    // 0x006c7a44: move $s3, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c7a48: sd $s7, 0x70($sp)
    v0 = s4 << 3;                                               // 0x006c7a4c: sll $v0, $s4, 3
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c7a50: sd $s6, 0x60($sp)
    fp = a0;                                                    // 0x006c7a54: move $fp, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c7a58: sd $s2, 0x20($sp)
    s6 = a2;                                                    // 0x006c7a5c: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c7a60: sd $s1, 0x10($sp)
    s7 = t0;                                                    // 0x006c7a64: move $s7, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006c7a68: sd $s0, 0($sp)
    s1 = s3 + v0;                                               // 0x006c7a6c: addu $s1, $s3, $v0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c7a70: sd $ra, 0x90($sp)
    s2 = 0;                                                     // 0x006c7a74: move $s2, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c7a78: sd $s5, 0x50($sp)
    if (s4 <= 0) goto label_0x6c7ae0;                           // 0x006c7a7c: blez $s4, 0x6c7ae0
    s0 = 0;                                                     // 0x006c7a80: move $s0, $zero
    s5 = s4 + -1;                                               // 0x006c7a84: addiu $s5, $s4, -1
label_0x6c7a88:
    a0 = *(int64_t*)(s3);                                       // 0x006c7a88: ld $a0, 0($s3)
    a1 = s7;                                                    // 0x006c7a8c: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c7a90: jal 0x10f748
    s0 = s0 + 1;                                                // 0x006c7a94: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x006c7a98: move $a0, $s3
    a3 = v0;                                                    // 0x006c7a9c: move $a3, $v0
    a1 = s6;                                                    // 0x006c7aa0: move $a1, $s6
    func_006c6118();  // 6c6118                                 // 0x006c7aa4: jal 0x6c6118
    a2 = s4;                                                    // 0x006c7aa8: move $a2, $s4
    s3 = s3 + 8;                                                // 0x006c7aac: addiu $s3, $s3, 8
    v1 = *(int64_t*)(s1);                                       // 0x006c7ab0: ld $v1, 0($s1)
    v0 = v0 + s2;  // 64-bit                                    // 0x006c7ab4: daddu $v0, $v0, $s2
    s2 = ((unsigned)v0 < (unsigned)s2) ? 1 : 0;                 // 0x006c7ab8: sltu $s2, $v0, $s2
    a0 = (s0 < s4) ? 1 : 0;                                     // 0x006c7abc: slt $a0, $s0, $s4
    v1 = v1 + v0;  // 64-bit                                    // 0x006c7ac0: daddu $v1, $v1, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006c7ac4: sltu $v0, $v1, $v0
    *(uint64_t*)(s1) = v1;                                      // 0x006c7ac8: sd $v1, 0($s1)
    s2 = s2 + v0;  // 64-bit                                    // 0x006c7acc: daddu $s2, $s2, $v0
    if (a0 != 0) goto label_0x6c7a88;                           // 0x006c7ad0: bnez $a0, 0x6c7a88
    s1 = s1 + 8;                                                // 0x006c7ad4: addiu $s1, $s1, 8
    goto label_0x6c7ae8;                                        // 0x006c7ad8: b 0x6c7ae8
    s0 = s5;                                                    // 0x006c7adc: move $s0, $s5
label_0x6c7ae0:
    s5 = s4 + -1;                                               // 0x006c7ae0: addiu $s5, $s4, -1
    s0 = s5;                                                    // 0x006c7ae4: move $s0, $s5
label_0x6c7ae8:
    if (s2 != 0) goto label_0x6c7b68;                           // 0x006c7ae8: bnez $s2, 0x6c7b68
    a0 = fp;                                                    // 0x006c7aec: move $a0, $fp
    a0 = s0 << 3;                                               // 0x006c7af0: sll $a0, $s0, 3
    a2 = a0 + s3;                                               // 0x006c7af4: addu $a2, $a0, $s3
    a1 = a0 + s6;                                               // 0x006c7af8: addu $a1, $a0, $s6
    v1 = *(int64_t*)(a2);                                       // 0x006c7afc: ld $v1, 0($a2)
    v0 = *(int64_t*)(a1);                                       // 0x006c7b00: ld $v0, 0($a1)
    if (v1 != v0) { v1 = a0 + s3; goto label_0x6c7b50; }        // 0x006c7b04: bnel $v1, $v0, 0x6c7b50
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7b08: addu $v1, $a0, $s3
    if (s0 <= 0) goto label_0x6c7b48;                           // 0x006c7b0c: blez $s0, 0x6c7b48
    a3 = a1;                                                    // 0x006c7b10: move $a3, $a1
    a1 = a0;                                                    // 0x006c7b14: move $a1, $a0
label_0x6c7b18:
    a3 = a3 + -8;                                               // 0x006c7b18: addiu $a3, $a3, -8
    a2 = a2 + -8;                                               // 0x006c7b1c: addiu $a2, $a2, -8
    s0 = s0 + -1;                                               // 0x006c7b20: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c7b44;                           // 0x006c7b24: blez $s0, 0x6c7b44
    a1 = a1 + -8;                                               // 0x006c7b28: addiu $a1, $a1, -8
    v1 = *(int64_t*)(a2);                                       // 0x006c7b2c: ld $v1, 0($a2)
    v0 = *(int64_t*)(a3);                                       // 0x006c7b30: ld $v0, 0($a3)
    if (v1 == v0) goto label_0x6c7b18;                          // 0x006c7b34: beq $v1, $v0, 0x6c7b18
    a0 = a1;                                                    // 0x006c7b38: move $a0, $a1
    goto label_0x6c7b4c;                                        // 0x006c7b3c: b 0x6c7b4c
    v1 = a0 + s3;                                               // 0x006c7b40: addu $v1, $a0, $s3
label_0x6c7b44:
    a0 = s0 << 3;                                               // 0x006c7b44: sll $a0, $s0, 3
label_0x6c7b48:
    v1 = a0 + s3;                                               // 0x006c7b48: addu $v1, $a0, $s3
label_0x6c7b4c:
    a1 = a0 + s6;                                               // 0x006c7b4c: addu $a1, $a0, $s6
label_0x6c7b50:
    v0 = *(int64_t*)(v1);                                       // 0x006c7b50: ld $v0, 0($v1)
    a0 = *(int64_t*)(a1);                                       // 0x006c7b54: ld $a0, 0($a1)
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006c7b58: sltu $v0, $v0, $a0
    s2 = v0 ^ 1;                                                // 0x006c7b5c: xori $s2, $v0, 1
    if (s2 == 0) goto label_0x6c7ba4;                           // 0x006c7b60: beqz $s2, 0x6c7ba4
    a0 = fp;                                                    // 0x006c7b64: move $a0, $fp
label_0x6c7b68:
    a1 = s3;                                                    // 0x006c7b68: move $a1, $s3
    a2 = s6;                                                    // 0x006c7b6c: move $a2, $s6
    a3 = s4;                                                    // 0x006c7b70: move $a3, $s4
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7b74: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c7b78: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c7b7c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c7b80: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c7b84: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c7b88: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c7b8c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c7b90: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c7b94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7b98: ld $s0, 0($sp)
    return func_006c6b08();  // Tail call                       // 0x006c7b9c: j 0x6c6b08
    sp = sp + 0xa0;                                             // 0x006c7ba0: addiu $sp, $sp, 0xa0
label_0x6c7ba4:
    if (s4 <= 0) goto label_0x6c7bd4;                           // 0x006c7ba4: blez $s4, 0x6c7bd4
    s0 = s4;                                                    // 0x006c7ba8: move $s0, $s4
    v1 = fp;                                                    // 0x006c7bac: move $v1, $fp
    a0 = s3;                                                    // 0x006c7bb0: move $a0, $s3
    /* nop */                                                   // 0x006c7bb4: nop 
label_0x6c7bb8:
    v0 = *(int64_t*)(a0);                                       // 0x006c7bb8: ld $v0, 0($a0)
    s0 = s0 + -1;                                               // 0x006c7bbc: addiu $s0, $s0, -1
    a0 = a0 + 8;                                                // 0x006c7bc0: addiu $a0, $a0, 8
    *(uint64_t*)(v1) = v0;                                      // 0x006c7bc4: sd $v0, 0($v1)
    v1 = v1 + 8;                                                // 0x006c7bc8: addiu $v1, $v1, 8
    if (s0 != 0) goto label_0x6c7bb8;                           // 0x006c7bcc: bnez $s0, 0x6c7bb8
    /* nop */                                                   // 0x006c7bd0: nop 
label_0x6c7bd4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7bd4: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c7bd8: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c7bdc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c7be0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c7be4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c7be8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c7bec: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c7bf0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c7bf4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7bf8: ld $s0, 0($sp)
    return;                                                     // 0x006c7bfc: jr $ra
    sp = sp + 0xa0;                                             // 0x006c7c00: addiu $sp, $sp, 0xa0
}