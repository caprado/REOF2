void func_006d5cc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006d5cc8: addiu $sp, $sp, -0xe0
    *(uint64_t*)((sp) + 0xc0) = fp;                             // 0x006d5ccc: sd $fp, 0xc0($sp)
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d5cd0: sd $s6, 0xa0($sp)
    fp = 0;                                                     // 0x006d5cd4: move $fp, $zero
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d5cd8: sd $s5, 0x90($sp)
    s6 = a1;                                                    // 0x006d5cdc: move $s6, $a1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d5ce0: sd $s3, 0x70($sp)
    s5 = 1;                                                     // 0x006d5ce4: addiu $s5, $zero, 1
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d5ce8: sd $s2, 0x60($sp)
    s3 = 0;                                                     // 0x006d5cec: move $s3, $zero
    *(uint64_t*)((sp) + 0xd0) = ra;                             // 0x006d5cf0: sd $ra, 0xd0($sp)
    s2 = 0;                                                     // 0x006d5cf4: move $s2, $zero
    *(uint64_t*)((sp) + 0xb0) = s7;                             // 0x006d5cf8: sd $s7, 0xb0($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d5cfc: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d5d00: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d5d04: sd $s0, 0x40($sp)
    if (a0 == 0) goto label_0x6d5e9c;                           // 0x006d5d08: beqz $a0, 0x6d5e9c
    v0 = 0;                                                     // 0x006d5d0c: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0x18);                              // 0x006d5d10: lw $v0, 0x18($a0)
    s4 = *(int32_t*)((a0) + 8);                                 // 0x006d5d14: lw $s4, 8($a0)
    if (s4 == 0) goto label_0x6d5d3c;                           // 0x006d5d18: beqz $s4, 0x6d5d3c
    *(uint32_t*)(sp) = v0;                                      // 0x006d5d1c: sw $v0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x14);                              // 0x006d5d20: lw $v0, 0x14($a0)
    s5 = 4;                                                     // 0x006d5d24: addiu $s5, $zero, 4
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006d5d28: lw $v1, 0xc($a0)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006d5d2c: lw $a0, 0x10($a0)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006d5d30: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006d5d34: sw $a0, 8($sp)
    *(uint32_t*)((sp) + 0xc) = v0;                              // 0x006d5d38: sw $v0, 0xc($sp)
label_0x6d5d3c:
    if (s5 == 0) goto label_0x6d5da4;                           // 0x006d5d3c: beqz $s5, 0x6d5da4
    s1 = 0;                                                     // 0x006d5d40: move $s1, $zero
    s7 = 0x102;                                                 // 0x006d5d44: addiu $s7, $zero, 0x102
    s0 = sp;                                                    // 0x006d5d48: move $s0, $sp
    /* nop */                                                   // 0x006d5d4c: nop 
label_0x6d5d50:
    func_006c4118();  // 6c4118                                 // 0x006d5d50: jal 0x6c4118
    a0 = *(int32_t*)(s0);                                       // 0x006d5d54: lw $a0, 0($s0)
    if (v0 == 0) goto label_0x6d5d68;                           // 0x006d5d58: beqz $v0, 0x6d5d68
    v0 = (unsigned)v0 >> 3;                                     // 0x006d5d5c: srl $v0, $v0, 3
    goto label_0x6d5d6c;                                        // 0x006d5d60: b 0x6d5d6c
    a1 = v0 + 1;                                                // 0x006d5d64: addiu $a1, $v0, 1
label_0x6d5d68:
    a1 = 0;                                                     // 0x006d5d68: move $a1, $zero
label_0x6d5d6c:
    v1 = *(int32_t*)(s0);                                       // 0x006d5d6c: lw $v1, 0($s0)
    v0 = ((unsigned)s3 < (unsigned)a1) ? 1 : 0;                 // 0x006d5d70: sltu $v0, $s3, $a1
    a2 = 2;                                                     // 0x006d5d74: addiu $a2, $zero, 2
    if (v0 != 0) s3 = a1;                                       // 0x006d5d78: movn $s3, $a1, $v0
    a3 = *(int32_t*)((v1) + 0xc);                               // 0x006d5d7c: lw $a3, 0xc($v1)
    a0 = 0;                                                     // 0x006d5d80: move $a0, $zero
    s1 = s1 + 1;                                                // 0x006d5d84: addiu $s1, $s1, 1
    s0 = s0 + 4;                                                // 0x006d5d88: addiu $s0, $s0, 4
    func_006bf1f8();  // 6bf1f8                                 // 0x006d5d8c: jal 0x6bf1f8
    if (a3 != 0) a2 = s7;                                       // 0x006d5d90: movn $a2, $s7, $a3
    s2 = s2 + v0;                                               // 0x006d5d94: addu $s2, $s2, $v0
    v0 = ((unsigned)s1 < (unsigned)s5) ? 1 : 0;                 // 0x006d5d98: sltu $v0, $s1, $s5
    if (v0 != 0) goto label_0x6d5d50;                           // 0x006d5d9c: bnez $v0, 0x6d5d50
    /* nop */                                                   // 0x006d5da0: nop 
label_0x6d5da4:
    if (s4 == 0) goto label_0x6d5dc8;                           // 0x006d5da4: beqz $s4, 0x6d5dc8
    a0 = 1;                                                     // 0x006d5da8: addiu $a0, $zero, 1
    a1 = s2;                                                    // 0x006d5dac: move $a1, $s2
    func_006bf1f8();  // 6bf1f8                                 // 0x006d5db0: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006d5db4: addiu $a2, $zero, 0x10
    if (s6 != 0) goto label_0x6d5dd8;                           // 0x006d5db8: bnez $s6, 0x6d5dd8
    fp = v0;                                                    // 0x006d5dbc: move $fp, $v0
    goto label_0x6d5ea0;                                        // 0x006d5dc0: b 0x6d5ea0
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d5dc4: ld $ra, 0xd0($sp)
label_0x6d5dc8:
    if (s6 != 0) { v0 = *(int32_t*)(s6); goto label_0x6d5ddc; } // 0x006d5dc8: bnezl $s6, 0x6d5ddc
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5dcc: lw $v0, 0($s6)
    goto label_0x6d5e9c;                                        // 0x006d5dd0: b 0x6d5e9c
    v0 = s2;                                                    // 0x006d5dd4: move $v0, $s2
label_0x6d5dd8:
    v0 = *(int32_t*)(s6);                                       // 0x006d5dd8: lw $v0, 0($s6)
label_0x6d5ddc:
    if (s4 == 0) goto label_0x6d5e04;                           // 0x006d5ddc: beqz $s4, 0x6d5e04
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006d5de0: sw $v0, 0x30($sp)
    a2 = s2;                                                    // 0x006d5de4: move $a2, $s2
    a0 = sp + 0x30;                                             // 0x006d5de8: addiu $a0, $sp, 0x30
    a1 = 1;                                                     // 0x006d5dec: addiu $a1, $zero, 1
    a3 = 0x10;                                                  // 0x006d5df0: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006d5df4: jal 0x6bf050
    t0 = 0;                                                     // 0x006d5df8: move $t0, $zero
    goto label_0x6d5e0c;                                        // 0x006d5dfc: b 0x6d5e0c
    v0 = 2;                                                     // 0x006d5e00: addiu $v0, $zero, 2
label_0x6d5e04:
    fp = s2;                                                    // 0x006d5e04: move $fp, $s2
    v0 = 2;                                                     // 0x006d5e08: addiu $v0, $zero, 2
label_0x6d5e0c:
    a0 = s3 + 4;                                                // 0x006d5e0c: addiu $a0, $s3, 4
    func_006def58();  // 6def58                                 // 0x006d5e10: jal 0x6def58
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d5e14: sw $v0, 0x14($sp)
    if (v0 != 0) goto label_0x6d5e40;                           // 0x006d5e18: bnez $v0, 0x6d5e40
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006d5e1c: sw $v0, 0x18($sp)
    a0 = 0xd;                                                   // 0x006d5e20: addiu $a0, $zero, 0xd
    a1 = 0xb4;                                                  // 0x006d5e24: addiu $a1, $zero, 0xb4
    a2 = 0x21;                                                  // 0x006d5e28: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d5e2c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d5e30: jal 0x6d3230
    t0 = 0;                                                     // 0x006d5e34: move $t0, $zero
    goto label_0x6d5e9c;                                        // 0x006d5e38: b 0x6d5e9c
    v0 = -1;                                                    // 0x006d5e3c: addiu $v0, $zero, -1
label_0x6d5e40:
    if (s5 == 0) goto label_0x6d5e88;                           // 0x006d5e40: beqz $s5, 0x6d5e88
    s1 = 0;                                                     // 0x006d5e44: move $s1, $zero
    s2 = sp + 0x30;                                             // 0x006d5e48: addiu $s2, $sp, 0x30
    s0 = sp + 0x10;                                             // 0x006d5e4c: addiu $s0, $sp, 0x10
    v0 = s1 << 2;                                               // 0x006d5e50: sll $v0, $s1, 2
    /* nop */                                                   // 0x006d5e54: nop 
label_0x6d5e58:
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006d5e58: lw $a1, 0x18($sp)
    v1 = sp + v0;                                               // 0x006d5e5c: addu $v1, $sp, $v0
    s1 = s1 + 1;                                                // 0x006d5e60: addiu $s1, $s1, 1
    func_006c4880();  // 6c4880                                 // 0x006d5e64: jal 0x6c4880
    a0 = *(int32_t*)(v1);                                       // 0x006d5e68: lw $a0, 0($v1)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006d5e6c: sw $v0, 0x10($sp)
    a0 = s0;                                                    // 0x006d5e70: move $a0, $s0
    func_006bda38();  // 6bda38                                 // 0x006d5e74: jal 0x6bda38
    a1 = s2;                                                    // 0x006d5e78: move $a1, $s2
    v1 = ((unsigned)s1 < (unsigned)s5) ? 1 : 0;                 // 0x006d5e7c: sltu $v1, $s1, $s5
    if (v1 != 0) goto label_0x6d5e58;                           // 0x006d5e80: bnez $v1, 0x6d5e58
    v0 = s1 << 2;                                               // 0x006d5e84: sll $v0, $s1, 2
label_0x6d5e88:
    func_006defa8();  // 6defa8                                 // 0x006d5e88: jal 0x6defa8
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006d5e8c: lw $a0, 0x18($sp)
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006d5e90: lw $v1, 0x30($sp)
    v0 = fp;                                                    // 0x006d5e94: move $v0, $fp
    *(uint32_t*)(s6) = v1;                                      // 0x006d5e98: sw $v1, 0($s6)
label_0x6d5e9c:
    ra = *(int64_t*)((sp) + 0xd0);                              // 0x006d5e9c: ld $ra, 0xd0($sp)
label_0x6d5ea0:
    fp = *(int64_t*)((sp) + 0xc0);                              // 0x006d5ea0: ld $fp, 0xc0($sp)
    s7 = *(int64_t*)((sp) + 0xb0);                              // 0x006d5ea4: ld $s7, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d5ea8: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d5eac: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d5eb0: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d5eb4: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d5eb8: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d5ebc: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d5ec0: ld $s0, 0x40($sp)
    return;                                                     // 0x006d5ec4: jr $ra
    sp = sp + 0xe0;                                             // 0x006d5ec8: addiu $sp, $sp, 0xe0
}