void func_006c4c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4c58: addiu $sp, $sp, -0x50
    v0 = -1;                                                    // 0x006c4c5c: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4c60: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c4c64: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c4c68: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c4c6c: sd $s3, 0x30($sp)
    s0 = s1 + 0x3f;                                             // 0x006c4c70: addiu $s0, $s1, 0x3f
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c4c74: sd $s2, 0x20($sp)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c4c78: slt $v0, $v0, $s1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4c7c: sd $ra, 0x40($sp)
    s3 = a1;                                                    // 0x006c4c80: move $s3, $a1
    v1 = s0;                                                    // 0x006c4c84: move $v1, $s0
    s2 = a0;                                                    // 0x006c4c88: move $s2, $a0
    if (v0 != 0) v1 = s1;                                       // 0x006c4c8c: movn $v1, $s1, $v0
    a1 = *(int32_t*)((s3) + 4);                                 // 0x006c4c90: lw $a1, 4($s3)
    v1 = v1 >> 6;                                               // 0x006c4c94: sra $v1, $v1, 6
    v0 = *(int32_t*)((s2) + 8);                                 // 0x006c4c98: lw $v0, 8($s2)
    a1 = a1 + v1;                                               // 0x006c4c9c: addu $a1, $a1, $v1
    a1 = a1 + 1;                                                // 0x006c4ca0: addiu $a1, $a1, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c4ca4: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c4cc8;                           // 0x006c4ca8: beqz $v0, 0x6c4cc8
    /* nop */                                                   // 0x006c4cac: nop 
    func_006c4478();  // 6c4478                                 // 0x006c4cb0: jal 0x6c4478
    /* nop */                                                   // 0x006c4cb4: nop 
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 0xc); goto label_0x6c4cd8; }  // 0x006c4cb8: bnezl $v0, 0x6c4cd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4cbc: lw $v1, 0xc($s3)
    goto label_0x6c4ddc;                                        // 0x006c4cc0: b 0x6c4ddc
    v0 = 0;                                                     // 0x006c4cc4: move $v0, $zero
label_0x6c4cc8:
    if (s2 != 0) { v1 = *(int32_t*)((s3) + 0xc); goto label_0x6c4cd8; }  // 0x006c4cc8: bnezl $s2, 0x6c4cd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c4ccc: lw $v1, 0xc($s3)
    goto label_0x6c4ddc;                                        // 0x006c4cd0: b 0x6c4ddc
    v0 = 0;                                                     // 0x006c4cd4: move $v0, $zero
label_0x6c4cd8:
    v0 = -1;                                                    // 0x006c4cd8: addiu $v0, $zero, -1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006c4cdc: slt $v0, $v0, $s1
    t1 = *(int32_t*)(s2);                                       // 0x006c4ce0: lw $t1, 0($s2)
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x006c4ce4: sw $v1, 0xc($s2)
    if (v0 != 0) s0 = s1;                                       // 0x006c4ce8: movn $s0, $s1, $v0
    s0 = s0 >> 6;                                               // 0x006c4cec: sra $s0, $s0, 6
    a0 = 0x40;                                                  // 0x006c4cf0: addiu $a0, $zero, 0x40
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c4cf4: lw $v0, 4($s3)
    v1 = s0 << 6;                                               // 0x006c4cf8: sll $v1, $s0, 6
    t2 = *(int32_t*)(s3);                                       // 0x006c4cfc: lw $t2, 0($s3)
    t0 = s1 - v1;                                               // 0x006c4d00: subu $t0, $s1, $v1
    v0 = v0 + s0;                                               // 0x006c4d04: addu $v0, $v0, $s0
    t3 = a0 - t0;                                               // 0x006c4d08: subu $t3, $a0, $t0
    v0 = v0 << 3;                                               // 0x006c4d0c: sll $v0, $v0, 3
    v0 = v0 + t1;                                               // 0x006c4d10: addu $v0, $v0, $t1
    if (t0 != 0) goto label_0x6c4d5c;                           // 0x006c4d14: bnez $t0, 0x6c4d5c
    *(uint64_t*)(v0) = 0;                                       // 0x006c4d18: sd $zero, 0($v0)
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c4d1c: lw $v0, 4($s3)
    a3 = v0 + -1;                                               // 0x006c4d20: addiu $a3, $v0, -1
    if (a3 < 0) goto label_0x6c4db0;                            // 0x006c4d24: bltz $a3, 0x6c4db0
    a2 = s0 << 3;                                               // 0x006c4d28: sll $a2, $s0, 3
    /* nop */                                                   // 0x006c4d2c: nop 
label_0x6c4d30:
    v0 = a3 << 3;                                               // 0x006c4d30: sll $v0, $a3, 3
    v1 = s0 + a3;                                               // 0x006c4d34: addu $v1, $s0, $a3
    v0 = v0 + t2;                                               // 0x006c4d38: addu $v0, $v0, $t2
    v1 = v1 << 3;                                               // 0x006c4d3c: sll $v1, $v1, 3
    a0 = *(int64_t*)(v0);                                       // 0x006c4d40: ld $a0, 0($v0)
    v1 = v1 + t1;                                               // 0x006c4d44: addu $v1, $v1, $t1
    a3 = a3 + -1;                                               // 0x006c4d48: addiu $a3, $a3, -1
    if (a3 >= 0) goto label_0x6c4d30;                           // 0x006c4d4c: bgez $a3, 0x6c4d30
    *(uint64_t*)(v1) = a0;                                      // 0x006c4d50: sd $a0, 0($v1)
    goto label_0x6c4db8;                                        // 0x006c4d54: b 0x6c4db8
    a0 = t1;                                                    // 0x006c4d58: move $a0, $t1
label_0x6c4d5c:
    v0 = *(int32_t*)((s3) + 4);                                 // 0x006c4d5c: lw $v0, 4($s3)
    a3 = v0 + -1;                                               // 0x006c4d60: addiu $a3, $v0, -1
    if (a3 < 0) goto label_0x6c4db0;                            // 0x006c4d64: bltz $a3, 0x6c4db0
    a2 = s0 << 3;                                               // 0x006c4d68: sll $a2, $s0, 3
    /* nop */                                                   // 0x006c4d6c: nop 
label_0x6c4d70:
    v0 = a3 << 3;                                               // 0x006c4d70: sll $v0, $a3, 3
    v1 = s0 + a3;                                               // 0x006c4d74: addu $v1, $s0, $a3
    v0 = v0 + t2;                                               // 0x006c4d78: addu $v0, $v0, $t2
    v1 = v1 << 3;                                               // 0x006c4d7c: sll $v1, $v1, 3
    a0 = *(int64_t*)(v0);                                       // 0x006c4d80: ld $a0, 0($v0)
    v1 = v1 + t1;                                               // 0x006c4d84: addu $v1, $v1, $t1
    v0 = *(int64_t*)((v1) + 8);                                 // 0x006c4d88: ld $v0, 8($v1)
    a3 = a3 + -1;                                               // 0x006c4d8c: addiu $a3, $a3, -1
    a1 = (unsigned)a0 >> t3;                                    // 0x006c4d90: dsrlv $a1, $a0, $t3
    a0 = a0 << t0;                                              // 0x006c4d94: dsllv $a0, $a0, $t0
    v0 = v0 | a1;                                               // 0x006c4d98: or $v0, $v0, $a1
    *(uint64_t*)(v1) = a0;                                      // 0x006c4d9c: sd $a0, 0($v1)
    if (a3 >= 0) goto label_0x6c4d70;                           // 0x006c4da0: bgez $a3, 0x6c4d70
    *(uint64_t*)((v1) + 8) = v0;                                // 0x006c4da4: sd $v0, 8($v1)
    goto label_0x6c4db8;                                        // 0x006c4da8: b 0x6c4db8
    a0 = t1;                                                    // 0x006c4dac: move $a0, $t1
label_0x6c4db0:
    a2 = s0 << 3;                                               // 0x006c4db0: sll $a2, $s0, 3
    a0 = t1;                                                    // 0x006c4db4: move $a0, $t1
label_0x6c4db8:
    func_00107c70();  // 107c70                                 // 0x006c4db8: jal 0x107c70
    a1 = 0;                                                     // 0x006c4dbc: move $a1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006c4dc0: lw $v1, 4($s3)
    a0 = s2;                                                    // 0x006c4dc4: move $a0, $s2
    v1 = v1 + s0;                                               // 0x006c4dc8: addu $v1, $v1, $s0
    v1 = v1 + 1;                                                // 0x006c4dcc: addiu $v1, $v1, 1
    func_006c42d8();  // 6c42d8                                 // 0x006c4dd0: jal 0x6c42d8
    *(uint32_t*)((s2) + 4) = v1;                                // 0x006c4dd4: sw $v1, 4($s2)
    v0 = 1;                                                     // 0x006c4dd8: addiu $v0, $zero, 1
label_0x6c4ddc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c4ddc: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c4de0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c4de4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c4de8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c4dec: ld $s0, 0($sp)
    return;                                                     // 0x006c4df0: jr $ra
    sp = sp + 0x50;                                             // 0x006c4df4: addiu $sp, $sp, 0x50
}