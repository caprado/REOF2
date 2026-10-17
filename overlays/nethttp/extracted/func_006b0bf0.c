void func_006b0bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006b0bf0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006b0bf4: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006b0bf8: sd $s4, 0x50($sp)
    s1 = a0;                                                    // 0x006b0bfc: move $s1, $a0
    *(uint32_t*)(sp) = a2;                                      // 0x006b0c00: sw $a2, 0($sp)
    s4 = s1 + 0xe0;                                             // 0x006b0c04: addiu $s4, $s1, 0xe0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006b0c08: sd $fp, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006b0c0c: sd $s7, 0x80($sp)
    fp = -1;                                                    // 0x006b0c10: addiu $fp, $zero, -1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006b0c14: sd $s6, 0x70($sp)
    s7 = t0;                                                    // 0x006b0c18: move $s7, $t0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006b0c1c: sd $s5, 0x60($sp)
    s6 = s4;                                                    // 0x006b0c20: move $s6, $s4
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006b0c24: sd $s3, 0x40($sp)
    s5 = a1;                                                    // 0x006b0c28: move $s5, $a1
    *(uint32_t*)((sp) + 4) = a3;                                // 0x006b0c2c: sw $a3, 4($sp)
    s3 = a2;                                                    // 0x006b0c30: move $s3, $a2
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006b0c34: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006b0c38: sd $s2, 0x30($sp)
    goto label_0x6b0d1c;                                        // 0x006b0c3c: b 0x6b0d1c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b0c40: sd $s0, 0x10($sp)
    /* nop */                                                   // 0x006b0c44: nop 
label_0x6b0c48:
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x006b0c48: lw $a0, 0x84($s1)
label_0x6b0c4c:
    if (a0 == fp) goto label_0x6b0c60;                          // 0x006b0c4c: beq $a0, $fp, 0x6b0c60
    a2 = s3;                                                    // 0x006b0c50: move $a2, $s3
    v0 = (a0 < s3) ? 1 : 0;                                     // 0x006b0c54: slt $v0, $a0, $s3
    a2 = a0;                                                    // 0x006b0c58: move $a2, $a0
    if (v0 == 0) a2 = s3;                                       // 0x006b0c5c: movz $a2, $s3, $v0
label_0x6b0c60:
    t0 = *(int32_t*)((sp) + 4);                                 // 0x006b0c60: lw $t0, 4($sp)
    a0 = s1;                                                    // 0x006b0c64: move $a0, $s1
    func_006b5050();  // 6b5050                                 // 0x006b0c68: jal 0x6b5050
    a1 = s5;                                                    // 0x006b0c6c: move $a1, $s5
    a0 = v0;                                                    // 0x006b0c70: move $a0, $v0
    if (a0 < 0) goto label_0x6b0d5c;                            // 0x006b0c74: bltz $a0, 0x6b0d5c
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b0c78: ld $ra, 0xa0($sp)
    if (a0 == 0) goto label_0x6b0d50;                           // 0x006b0c7c: beqz $a0, 0x6b0d50
    s5 = s5 + a0;                                               // 0x006b0c80: addu $s5, $s5, $a0
    v0 = *(int64_t*)((s4) + 0x20);                              // 0x006b0c84: ld $v0, 0x20($s4)
    s3 = s3 - a0;                                               // 0x006b0c88: subu $s3, $s3, $a0
    v1 = *(int32_t*)((s1) + 0x84);                              // 0x006b0c8c: lw $v1, 0x84($s1)
    v0 = a0 + v0;  // 64-bit                                    // 0x006b0c90: daddu $v0, $a0, $v0
    *(uint64_t*)((s4) + 0x20) = v0;                             // 0x006b0c94: sd $v0, 0x20($s4)
    if (v1 == fp) goto label_0x6b0d1c;                          // 0x006b0c98: beq $v1, $fp, 0x6b0d1c
    s2 = *(int64_t*)(s7);                                       // 0x006b0c9c: ld $s2, 0($s7)
    a2 = *(int64_t*)((s6) + 0x20);                              // 0x006b0ca0: ld $a2, 0x20($s6)
    a1 = a2;                                                    // 0x006b0ca4: move $a1, $a2
    v0 = (a1 < s2) ? 1 : 0;                                     // 0x006b0ca8: slt $v0, $a1, $s2
    if (v0 != 0) { *(uint64_t*)(s7) = s2; goto label_0x6b0d1c; }  // 0x006b0cac: bnezl $v0, 0x6b0d1c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0cb0: sd $s2, 0($s7)
    a0 = v1;                                                    // 0x006b0cb4: move $a0, $v1
    v0 = *(int32_t*)((s1) + 0x78);                              // 0x006b0cb8: lw $v0, 0x78($s1)
    /* nop */                                                   // 0x006b0cbc: nop 
label_0x6b0cc0:
    if (v0 == 0) goto label_0x6b0d04;                           // 0x006b0cc0: beqz $v0, 0x6b0d04
    v0 = 4;                                                     // 0x006b0cc4: addiu $v0, $zero, 4
    v1 = *(int32_t*)((s1) + 0xb4);                              // 0x006b0cc8: lw $v1, 0xb4($s1)
    if (v1 == v0) goto label_0x6b0d04;                          // 0x006b0ccc: beq $v1, $v0, 0x6b0d04
    v0 = s2 + a0;  // 64-bit                                    // 0x006b0cd0: daddu $v0, $s2, $a0
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006b0cd4: slt $v0, $a1, $v0
    if (v0 == 0) a1 = s2;                                       // 0x006b0cd8: movz $a1, $s2, $v0
    s0 = gp;                                                    // 0x006b0cdc: move $s0, $gp
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x006b0ce0: lw $v0, 0x80($s1)
    gp = v0;                                                    // 0x006b0ce4: move $gp, $v0
    v1 = *(int32_t*)((s1) + 0x78);                              // 0x006b0ce8: lw $v1, 0x78($s1)
    a0 = s1;                                                    // 0x006b0cec: move $a0, $s1
    /* call function at address in v1 */                        // 0x006b0cf0: jalr $v1
    a2 = *(int32_t*)((s1) + 0x7c);                              // 0x006b0cf4: lw $a2, 0x7c($s1)
    gp = s0;                                                    // 0x006b0cf8: move $gp, $s0
    a2 = *(int64_t*)((s6) + 0x20);                              // 0x006b0cfc: ld $a2, 0x20($s6)
    a0 = *(int32_t*)((s1) + 0x84);                              // 0x006b0d00: lw $a0, 0x84($s1)
label_0x6b0d04:
    s2 = s2 + a0;  // 64-bit                                    // 0x006b0d04: daddu $s2, $s2, $a0
    a1 = a2;                                                    // 0x006b0d08: move $a1, $a2
    v0 = (a1 < s2) ? 1 : 0;                                     // 0x006b0d0c: slt $v0, $a1, $s2
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x78); goto label_0x6b0cc0; }  // 0x006b0d10: beqzl $v0, 0x6b0cc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0d14: lw $v0, 0x78($s1)
    *(uint64_t*)(s7) = s2;                                      // 0x006b0d18: sd $s2, 0($s7)
label_0x6b0d1c:
    if (s3 <= 0) goto label_0x6b0d54;                           // 0x006b0d1c: blez $s3, 0x6b0d54
    v1 = *(int32_t*)(sp);                                       // 0x006b0d20: lw $v1, 0($sp)
    v0 = *(int32_t*)((s1) + 0x10);                              // 0x006b0d24: lw $v0, 0x10($s1)
    if (v0 == fp) goto label_0x6b0c48;                          // 0x006b0d28: beq $v0, $fp, 0x6b0c48
    a3 = -1;                                                    // 0x006b0d2c: addiu $a3, $zero, -1
    func_006af338();  // 6af338                                 // 0x006b0d30: jal 0x6af338
    a0 = s1;                                                    // 0x006b0d34: move $a0, $s1
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006b0d38: lw $v1, 0x10($s1)
    a3 = v1 - v0;                                               // 0x006b0d3c: subu $a3, $v1, $v0
    if (a3 > 0) { a0 = *(int32_t*)((s1) + 0x84); goto label_0x6b0c4c; }  // 0x006b0d40: bgtzl $a3, 0x6b0c4c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b0d44: lw $a0, 0x84($s1)
    v0 = 1;                                                     // 0x006b0d48: addiu $v0, $zero, 1
    *(uint32_t*)((s4) + 0x28) = v0;                             // 0x006b0d4c: sw $v0, 0x28($s4)
label_0x6b0d50:
    v1 = *(int32_t*)(sp);                                       // 0x006b0d50: lw $v1, 0($sp)
label_0x6b0d54:
    v0 = v1 - s3;                                               // 0x006b0d54: subu $v0, $v1, $s3
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006b0d58: ld $ra, 0xa0($sp)
label_0x6b0d5c:
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006b0d5c: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006b0d60: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006b0d64: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006b0d68: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006b0d6c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006b0d70: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006b0d74: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006b0d78: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b0d7c: ld $s0, 0x10($sp)
    return;                                                     // 0x006b0d80: jr $ra
    sp = sp + 0xb0;                                             // 0x006b0d84: addiu $sp, $sp, 0xb0
}