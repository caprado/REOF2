void func_006c7c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006c7c50: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c7c54: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c7c58: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006c7c5c: move $s4, $a3
    *(uint64_t*)((sp) + 0x80) = fp;                             // 0x006c7c60: sd $fp, 0x80($sp)
    s3 = a1;                                                    // 0x006c7c64: move $s3, $a1
    *(uint64_t*)((sp) + 0x70) = s7;                             // 0x006c7c68: sd $s7, 0x70($sp)
    v0 = s4 << 3;                                               // 0x006c7c6c: sll $v0, $s4, 3
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006c7c70: sd $s6, 0x60($sp)
    fp = a0;                                                    // 0x006c7c74: move $fp, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c7c78: sd $s2, 0x20($sp)
    s6 = a2;                                                    // 0x006c7c7c: move $s6, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c7c80: sd $s1, 0x10($sp)
    s7 = t0;                                                    // 0x006c7c84: move $s7, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006c7c88: sd $s0, 0($sp)
    s1 = s3 + v0;                                               // 0x006c7c8c: addu $s1, $s3, $v0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006c7c90: sd $ra, 0x90($sp)
    s2 = 0;                                                     // 0x006c7c94: move $s2, $zero
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006c7c98: sd $s5, 0x50($sp)
    if (s4 <= 0) goto label_0x6c7d00;                           // 0x006c7c9c: blez $s4, 0x6c7d00
    s0 = 0;                                                     // 0x006c7ca0: move $s0, $zero
    s5 = s4 + -1;                                               // 0x006c7ca4: addiu $s5, $s4, -1
label_0x6c7ca8:
    a0 = *(int64_t*)(s3);                                       // 0x006c7ca8: ld $a0, 0($s3)
    a1 = s7;                                                    // 0x006c7cac: move $a1, $s7
    func_0010f748();  // 10f748                                 // 0x006c7cb0: jal 0x10f748
    s0 = s0 + 1;                                                // 0x006c7cb4: addiu $s0, $s0, 1
    a0 = s3;                                                    // 0x006c7cb8: move $a0, $s3
    a3 = v0;                                                    // 0x006c7cbc: move $a3, $v0
    a1 = s6;                                                    // 0x006c7cc0: move $a1, $s6
    func_006c6338();  // 6c6338                                 // 0x006c7cc4: jal 0x6c6338
    a2 = s4;                                                    // 0x006c7cc8: move $a2, $s4
    s3 = s3 + 8;                                                // 0x006c7ccc: addiu $s3, $s3, 8
    v1 = *(int64_t*)(s1);                                       // 0x006c7cd0: ld $v1, 0($s1)
    v0 = v0 + s2;  // 64-bit                                    // 0x006c7cd4: daddu $v0, $v0, $s2
    s2 = ((unsigned)v0 < (unsigned)s2) ? 1 : 0;                 // 0x006c7cd8: sltu $s2, $v0, $s2
    a0 = (s0 < s4) ? 1 : 0;                                     // 0x006c7cdc: slt $a0, $s0, $s4
    v1 = v1 + v0;  // 64-bit                                    // 0x006c7ce0: daddu $v1, $v1, $v0
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x006c7ce4: sltu $v0, $v1, $v0
    *(uint64_t*)(s1) = v1;                                      // 0x006c7ce8: sd $v1, 0($s1)
    s2 = s2 + v0;  // 64-bit                                    // 0x006c7cec: daddu $s2, $s2, $v0
    if (a0 != 0) goto label_0x6c7ca8;                           // 0x006c7cf0: bnez $a0, 0x6c7ca8
    s1 = s1 + 8;                                                // 0x006c7cf4: addiu $s1, $s1, 8
    goto label_0x6c7d08;                                        // 0x006c7cf8: b 0x6c7d08
    s0 = s5;                                                    // 0x006c7cfc: move $s0, $s5
label_0x6c7d00:
    s5 = s4 + -1;                                               // 0x006c7d00: addiu $s5, $s4, -1
    s0 = s5;                                                    // 0x006c7d04: move $s0, $s5
label_0x6c7d08:
    if (s2 != 0) goto label_0x6c7d88;                           // 0x006c7d08: bnez $s2, 0x6c7d88
    a0 = fp;                                                    // 0x006c7d0c: move $a0, $fp
    a0 = s0 << 3;                                               // 0x006c7d10: sll $a0, $s0, 3
    a2 = a0 + s3;                                               // 0x006c7d14: addu $a2, $a0, $s3
    a1 = a0 + s6;                                               // 0x006c7d18: addu $a1, $a0, $s6
    v1 = *(int64_t*)(a2);                                       // 0x006c7d1c: ld $v1, 0($a2)
    v0 = *(int64_t*)(a1);                                       // 0x006c7d20: ld $v0, 0($a1)
    if (v1 != v0) { v1 = a0 + s3; goto label_0x6c7d70; }        // 0x006c7d24: bnel $v1, $v0, 0x6c7d70
    /* (delay slot executed only when the branch above is taken) */  // 0x006c7d28: addu $v1, $a0, $s3
    if (s0 <= 0) goto label_0x6c7d68;                           // 0x006c7d2c: blez $s0, 0x6c7d68
    a3 = a1;                                                    // 0x006c7d30: move $a3, $a1
    a1 = a0;                                                    // 0x006c7d34: move $a1, $a0
label_0x6c7d38:
    a3 = a3 + -8;                                               // 0x006c7d38: addiu $a3, $a3, -8
    a2 = a2 + -8;                                               // 0x006c7d3c: addiu $a2, $a2, -8
    s0 = s0 + -1;                                               // 0x006c7d40: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x6c7d64;                           // 0x006c7d44: blez $s0, 0x6c7d64
    a1 = a1 + -8;                                               // 0x006c7d48: addiu $a1, $a1, -8
    v1 = *(int64_t*)(a2);                                       // 0x006c7d4c: ld $v1, 0($a2)
    v0 = *(int64_t*)(a3);                                       // 0x006c7d50: ld $v0, 0($a3)
    if (v1 == v0) goto label_0x6c7d38;                          // 0x006c7d54: beq $v1, $v0, 0x6c7d38
    a0 = a1;                                                    // 0x006c7d58: move $a0, $a1
    goto label_0x6c7d6c;                                        // 0x006c7d5c: b 0x6c7d6c
    v1 = a0 + s3;                                               // 0x006c7d60: addu $v1, $a0, $s3
label_0x6c7d64:
    a0 = s0 << 3;                                               // 0x006c7d64: sll $a0, $s0, 3
label_0x6c7d68:
    v1 = a0 + s3;                                               // 0x006c7d68: addu $v1, $a0, $s3
label_0x6c7d6c:
    a1 = a0 + s6;                                               // 0x006c7d6c: addu $a1, $a0, $s6
label_0x6c7d70:
    v0 = *(int64_t*)(v1);                                       // 0x006c7d70: ld $v0, 0($v1)
    a0 = *(int64_t*)(a1);                                       // 0x006c7d74: ld $a0, 0($a1)
    v0 = ((unsigned)v0 < (unsigned)a0) ? 1 : 0;                 // 0x006c7d78: sltu $v0, $v0, $a0
    s2 = v0 ^ 1;                                                // 0x006c7d7c: xori $s2, $v0, 1
    if (s2 == 0) goto label_0x6c7dc4;                           // 0x006c7d80: beqz $s2, 0x6c7dc4
    a0 = fp;                                                    // 0x006c7d84: move $a0, $fp
label_0x6c7d88:
    a1 = s3;                                                    // 0x006c7d88: move $a1, $s3
    a2 = s6;                                                    // 0x006c7d8c: move $a2, $s6
    a3 = s4;                                                    // 0x006c7d90: move $a3, $s4
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7d94: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c7d98: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c7d9c: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c7da0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c7da4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c7da8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c7dac: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c7db0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c7db4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7db8: ld $s0, 0($sp)
    return func_006c6d28();  // Tail call                       // 0x006c7dbc: j 0x6c6d28
    sp = sp + 0xa0;                                             // 0x006c7dc0: addiu $sp, $sp, 0xa0
label_0x6c7dc4:
    if (s4 <= 0) goto label_0x6c7df4;                           // 0x006c7dc4: blez $s4, 0x6c7df4
    s0 = s4;                                                    // 0x006c7dc8: move $s0, $s4
    v1 = fp;                                                    // 0x006c7dcc: move $v1, $fp
    a0 = s3;                                                    // 0x006c7dd0: move $a0, $s3
    /* nop */                                                   // 0x006c7dd4: nop 
label_0x6c7dd8:
    v0 = *(int64_t*)(a0);                                       // 0x006c7dd8: ld $v0, 0($a0)
    s0 = s0 + -1;                                               // 0x006c7ddc: addiu $s0, $s0, -1
    a0 = a0 + 8;                                                // 0x006c7de0: addiu $a0, $a0, 8
    *(uint64_t*)(v1) = v0;                                      // 0x006c7de4: sd $v0, 0($v1)
    v1 = v1 + 8;                                                // 0x006c7de8: addiu $v1, $v1, 8
    if (s0 != 0) goto label_0x6c7dd8;                           // 0x006c7dec: bnez $s0, 0x6c7dd8
    /* nop */                                                   // 0x006c7df0: nop 
label_0x6c7df4:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006c7df4: ld $ra, 0x90($sp)
    fp = *(int64_t*)((sp) + 0x80);                              // 0x006c7df8: ld $fp, 0x80($sp)
    s7 = *(int64_t*)((sp) + 0x70);                              // 0x006c7dfc: ld $s7, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006c7e00: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006c7e04: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c7e08: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c7e0c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c7e10: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c7e14: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c7e18: ld $s0, 0($sp)
    return;                                                     // 0x006c7e1c: jr $ra
    sp = sp + 0xa0;                                             // 0x006c7e20: addiu $sp, $sp, 0xa0
}