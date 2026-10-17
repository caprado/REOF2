void func_006c5b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x130;                                           // 0x006c5b90: addiu $sp, $sp, -0x130
    a3 = a2;                                                    // 0x006c5b94: move $a3, $a2
    *(uint64_t*)((sp) + 0x110) = s5;                            // 0x006c5b98: sd $s5, 0x110($sp)
    a2 = 0x14;                                                  // 0x006c5b9c: addiu $a2, $zero, 0x14
    *(uint64_t*)((sp) + 0x100) = s4;                            // 0x006c5ba0: sd $s4, 0x100($sp)
    s5 = a0;                                                    // 0x006c5ba4: move $s5, $a0
    *(uint64_t*)((sp) + 0xf0) = s3;                             // 0x006c5ba8: sd $s3, 0xf0($sp)
    *(uint64_t*)((sp) + 0x120) = ra;                            // 0x006c5bac: sd $ra, 0x120($sp)
    s3 = a1;                                                    // 0x006c5bb0: move $s3, $a1
    *(uint64_t*)((sp) + 0xe0) = s2;                             // 0x006c5bb4: sd $s2, 0xe0($sp)
    *(uint64_t*)((sp) + 0xd0) = s1;                             // 0x006c5bb8: sd $s1, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s0;                             // 0x006c5bbc: sd $s0, 0xc0($sp)
    v1 = *(int32_t*)(a3);                                       // 0x006c5bc0: lw $v1, 0($a3)
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x006c5bc4: mult $v1, $v1, $a2
    v0 = v1 + 4;                                                // 0x006c5bc8: addiu $v0, $v1, 4
    if (s3 != s5) goto label_0x6c5be0;                          // 0x006c5bcc: bne $s3, $s5, 0x6c5be0
    s4 = a3 + v0;                                               // 0x006c5bd0: addu $s4, $a3, $v0
    v0 = v1 + 0x18;                                             // 0x006c5bd4: addiu $v0, $v1, 0x18
    goto label_0x6c5be4;                                        // 0x006c5bd8: b 0x6c5be4
    s0 = a3 + v0;                                               // 0x006c5bdc: addu $s0, $a3, $v0
label_0x6c5be0:
    s0 = s5;                                                    // 0x006c5be0: move $s0, $s5
label_0x6c5be4:
    s2 = *(int32_t*)((s3) + 4);                                 // 0x006c5be4: lw $s2, 4($s3)
    if (s2 > 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6c5bf8; }  // 0x006c5be8: bgtzl $s2, 0x6c5bf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5bec: lw $v0, 8($s0)
    goto label_0x6c5cf8;                                        // 0x006c5bf0: b 0x6c5cf8
    *(uint32_t*)((s5) + 4) = 0;                                 // 0x006c5bf4: sw $zero, 4($s5)
label_0x6c5bf8:
    s1 = s2 << 1;                                               // 0x006c5bf8: sll $s1, $s2, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5bfc: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5c20;                           // 0x006c5c00: beqz $v0, 0x6c5c20
    a0 = s0;                                                    // 0x006c5c04: move $a0, $s0
    func_006c4698();  // 6c4698                                 // 0x006c5c08: jal 0x6c4698
    a1 = s1;                                                    // 0x006c5c0c: move $a1, $s1
    if (v0 != 0) { *(uint32_t*)((s0) + 4) = s1; goto label_0x6c5c2c; }  // 0x006c5c10: bnezl $v0, 0x6c5c2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5c14: sw $s1, 4($s0)
    goto label_0x6c5cfc;                                        // 0x006c5c18: b 0x6c5cfc
    v0 = 0;                                                     // 0x006c5c1c: move $v0, $zero
label_0x6c5c20:
    if (s0 == 0) goto label_0x6c5cfc;                           // 0x006c5c20: beqz $s0, 0x6c5cfc
    v0 = 0;                                                     // 0x006c5c24: move $v0, $zero
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006c5c28: sw $s1, 4($s0)
label_0x6c5c2c:
    v0 = 4;                                                     // 0x006c5c2c: addiu $v0, $zero, 4
    if (s2 != v0) goto label_0x6c5c54;                          // 0x006c5c30: bne $s2, $v0, 0x6c5c54
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c5c34: sw $zero, 0xc($s0)
    a1 = *(int32_t*)(s3);                                       // 0x006c5c38: lw $a1, 0($s3)
    a2 = 4;                                                     // 0x006c5c3c: addiu $a2, $zero, 4
    a0 = *(int32_t*)(s0);                                       // 0x006c5c40: lw $a0, 0($s0)
    func_006c5d20();  // 6c5d20                                 // 0x006c5c44: jal 0x6c5d20
    a3 = sp;                                                    // 0x006c5c48: move $a3, $sp
    goto label_0x6c5cc0;                                        // 0x006c5c4c: b 0x6c5cc0
    /* nop */                                                   // 0x006c5c50: nop 
label_0x6c5c54:
    v0 = 8;                                                     // 0x006c5c54: addiu $v0, $zero, 8
    if (s2 != v0) { v0 = *(int32_t*)((s4) + 8); goto label_0x6c5c7c; }  // 0x006c5c58: bnel $s2, $v0, 0x6c5c7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5c5c: lw $v0, 8($s4)
    a1 = *(int32_t*)(s3);                                       // 0x006c5c60: lw $a1, 0($s3)
    a2 = 8;                                                     // 0x006c5c64: addiu $a2, $zero, 8
    a0 = *(int32_t*)(s0);                                       // 0x006c5c68: lw $a0, 0($s0)
    func_006c5d20();  // 6c5d20                                 // 0x006c5c6c: jal 0x6c5d20
    a3 = sp + 0x40;                                             // 0x006c5c70: addiu $a3, $sp, 0x40
    goto label_0x6c5cc0;                                        // 0x006c5c74: b 0x6c5cc0
    /* nop */                                                   // 0x006c5c78: nop 
label_0x6c5c7c:
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c5c7c: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6c5ca0;                           // 0x006c5c80: beqz $v0, 0x6c5ca0
    a0 = s4;                                                    // 0x006c5c84: move $a0, $s4
    func_006c4698();  // 6c4698                                 // 0x006c5c88: jal 0x6c4698
    a1 = s1;                                                    // 0x006c5c8c: move $a1, $s1
    if (v0 != 0) { a1 = *(int32_t*)(s3); goto label_0x6c5cb0; } // 0x006c5c90: bnezl $v0, 0x6c5cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5c94: lw $a1, 0($s3)
    goto label_0x6c5cfc;                                        // 0x006c5c98: b 0x6c5cfc
    v0 = 0;                                                     // 0x006c5c9c: move $v0, $zero
label_0x6c5ca0:
    if (s4 != 0) { a1 = *(int32_t*)(s3); goto label_0x6c5cb0; } // 0x006c5ca0: bnezl $s4, 0x6c5cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5ca4: lw $a1, 0($s3)
    goto label_0x6c5cfc;                                        // 0x006c5ca8: b 0x6c5cfc
    v0 = 0;                                                     // 0x006c5cac: move $v0, $zero
label_0x6c5cb0:
    a2 = s2;                                                    // 0x006c5cb0: move $a2, $s2
    a3 = *(int32_t*)(s4);                                       // 0x006c5cb4: lw $a3, 0($s4)
    func_006c5d20();  // 6c5d20                                 // 0x006c5cb8: jal 0x6c5d20
    a0 = *(int32_t*)(s0);                                       // 0x006c5cbc: lw $a0, 0($s0)
label_0x6c5cc0:
    if (s1 <= 0) goto label_0x6c5ce8;                           // 0x006c5cc0: blez $s1, 0x6c5ce8
    v1 = s1 << 3;                                               // 0x006c5cc4: sll $v1, $s1, 3
    v0 = *(int32_t*)(s0);                                       // 0x006c5cc8: lw $v0, 0($s0)
    v1 = v1 + v0;                                               // 0x006c5ccc: addu $v1, $v1, $v0
    a0 = *(int64_t*)((v1) + -8);                                // 0x006c5cd0: ld $a0, -8($v1)
    if (a0 != 0) goto label_0x6c5ce8;                           // 0x006c5cd4: bnez $a0, 0x6c5ce8
    /* nop */                                                   // 0x006c5cd8: nop 
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c5cdc: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x006c5ce0: addiu $v0, $v0, -1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c5ce4: sw $v0, 4($s0)
label_0x6c5ce8:
    if (s0 == s5) goto label_0x6c5cf8;                          // 0x006c5ce8: beq $s0, $s5, 0x6c5cf8
    a0 = s5;                                                    // 0x006c5cec: move $a0, $s5
    func_006c47a0();  // 6c47a0                                 // 0x006c5cf0: jal 0x6c47a0
    a1 = s0;                                                    // 0x006c5cf4: move $a1, $s0
label_0x6c5cf8:
    v0 = 1;                                                     // 0x006c5cf8: addiu $v0, $zero, 1
label_0x6c5cfc:
    ra = *(int64_t*)((sp) + 0x120);                             // 0x006c5cfc: ld $ra, 0x120($sp)
    s5 = *(int64_t*)((sp) + 0x110);                             // 0x006c5d00: ld $s5, 0x110($sp)
    s4 = *(int64_t*)((sp) + 0x100);                             // 0x006c5d04: ld $s4, 0x100($sp)
    s3 = *(int64_t*)((sp) + 0xf0);                              // 0x006c5d08: ld $s3, 0xf0($sp)
    s2 = *(int64_t*)((sp) + 0xe0);                              // 0x006c5d0c: ld $s2, 0xe0($sp)
    s1 = *(int64_t*)((sp) + 0xd0);                              // 0x006c5d10: ld $s1, 0xd0($sp)
    s0 = *(int64_t*)((sp) + 0xc0);                              // 0x006c5d14: ld $s0, 0xc0($sp)
    return;                                                     // 0x006c5d18: jr $ra
    sp = sp + 0x130;                                            // 0x006c5d1c: addiu $sp, $sp, 0x130
}