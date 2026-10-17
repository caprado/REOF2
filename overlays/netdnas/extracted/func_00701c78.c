void func_00701c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00701c78: addiu $sp, $sp, -0x60
    v1 = 2;                                                     // 0x00701c7c: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00701c80: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00701c84: move $s0, $a0
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00701c88: sd $s7, 0x48($sp)
    s7 = t0;                                                    // 0x00701c8c: move $s7, $t0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00701c90: sd $fp, 0x50($sp)
    fp = t1;                                                    // 0x00701c94: move $fp, $t1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00701c98: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00701c9c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00701ca0: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00701ca4: sd $s4, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00701ca8: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00701cac: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00701cb0: sd $ra, 0x58($sp)
    *(uint32_t*)((sp) + 4) = a2;                                // 0x00701cb4: sw $a2, 4($sp)
    *(uint32_t*)(a2) = 0;                                       // 0x00701cb8: sw $zero, 0($a2)
    v0 = *(int32_t*)((s0) + 0x64);                              // 0x00701cbc: lw $v0, 0x64($s0)
    *(uint32_t*)(sp) = 0;                                       // 0x00701cc0: sw $zero, 0($sp)
    *(uint32_t*)((sp) + 8) = t3;                                // 0x00701cc4: sw $t3, 8($sp)
    s2 = *(int32_t*)((s0) + 0x6c);                              // 0x00701cc8: lw $s2, 0x6c($s0)
    if (v0 != v1) goto label_0x701d08;                          // 0x00701ccc: bne $v0, $v1, 0x701d08
    s1 = *(int32_t*)((s0) + 0x74);                              // 0x00701cd0: lw $s1, 0x74($s0)
    v1 = ((unsigned)a3 < (unsigned)fp) ? 1 : 0;                 // 0x00701cd4: sltu $v1, $a3, $fp
    if (v1 != 0) goto label_0x701e48;                           // 0x00701cd8: bnez $v1, 0x701e48
    v0 = 0x218;                                                 // 0x00701cdc: addiu $v0, $zero, 0x218
    a3 = a1;                                                    // 0x00701ce0: move $a3, $a1
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00701ce4: lw $a1, 0x48($s0)
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00701ce8: lw $a2, 0x58($s0)
    t1 = s7;                                                    // 0x00701cec: move $t1, $s7
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00701cf0: lw $t0, 4($sp)
    t2 = fp;                                                    // 0x00701cf4: move $t2, $fp
    func_00702a80();  // 702a80                                 // 0x00701cf8: jal 0x702a80
    a0 = s0 + 0x10;                                             // 0x00701cfc: addiu $a0, $s0, 0x10
    goto label_0x701e4c;                                        // 0x00701d00: b 0x701e4c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701d04: ld $s0, 0x10($sp)
label_0x701d08:
    s6 = s2 + fp;                                               // 0x00701d08: addu $s6, $s2, $fp
    v0 = ((unsigned)s6 < (unsigned)s1) ? 1 : 0;                 // 0x00701d0c: sltu $v0, $s6, $s1
    if (v0 == 0) { lo = (unsigned)s6 / (unsigned)s1; hi = (unsigned)s6 % (unsigned)s1; goto label_0x701d40; }  // 0x00701d10: beqzl $v0, 0x701d40
    /* (delay slot executed only when the branch above is taken) */  // 0x00701d14: divu $zero, $s6, $s1
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00701d18: lw $a0, 0x70($s0)
    a1 = s7;                                                    // 0x00701d1c: move $a1, $s7
    a2 = fp;                                                    // 0x00701d20: move $a2, $fp
    func_007142b0();  // 7142b0                                 // 0x00701d24: jal 0x7142b0
    a0 = a0 + s2;                                               // 0x00701d28: addu $a0, $a0, $s2
    v1 = *(int32_t*)((s0) + 0x6c);                              // 0x00701d2c: lw $v1, 0x6c($s0)
    v0 = 0;                                                     // 0x00701d30: move $v0, $zero
    v1 = v1 + fp;                                               // 0x00701d34: addu $v1, $v1, $fp
    goto label_0x701e48;                                        // 0x00701d38: b 0x701e48
    *(uint32_t*)((s0) + 0x6c) = v1;                             // 0x00701d3c: sw $v1, 0x6c($s0)
label_0x701d40:
    if (s1 == 0) { /* break (trap) */ goto label_0x701d48; }    // 0x00701d40: beqzl $s1, 0x701d48
    /* (delay slot executed only when the branch above is taken) */  // 0x00701d44: break 0, 7
label_0x701d48:
    a0 = lo;                                                    // 0x00701d48: mflo $a0
    s5 = lo = (uint64_t)a0 * s1; hi = high32;                   // 0x00701d4c: mult $s5, $a0, $s1
    v1 = ((unsigned)a3 < (unsigned)s5) ? 1 : 0;                 // 0x00701d50: sltu $v1, $a3, $s5
    if (v1 != 0) goto label_0x701e48;                           // 0x00701d54: bnez $v1, 0x701e48
    v0 = 0x218;                                                 // 0x00701d58: addiu $v0, $zero, 0x218
    s4 = a1;                                                    // 0x00701d5c: move $s4, $a1
    *(uint32_t*)(sp) = 0;                                       // 0x00701d60: sw $zero, 0($sp)
    if (s2 == 0) goto label_0x701dc8;                           // 0x00701d64: beqz $s2, 0x701dc8
    s3 = s7;                                                    // 0x00701d68: move $s3, $s7
    s3 = *(int32_t*)((s0) + 0x70);                              // 0x00701d6c: lw $s3, 0x70($s0)
    a1 = s7;                                                    // 0x00701d70: move $a1, $s7
    a2 = s1 - s2;                                               // 0x00701d74: subu $a2, $s1, $s2
    func_007142b0();  // 7142b0                                 // 0x00701d78: jal 0x7142b0
    a0 = s3 + s2;                                               // 0x00701d7c: addu $a0, $s3, $s2
    a0 = s0 + 0x10;                                             // 0x00701d80: addiu $a0, $s0, 0x10
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00701d84: lw $a1, 0x48($s0)
    t1 = s3;                                                    // 0x00701d88: move $t1, $s3
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00701d8c: lw $a2, 0x58($s0)
    a3 = s4;                                                    // 0x00701d90: move $a3, $s4
    t3 = *(int32_t*)((sp) + 8);                                 // 0x00701d94: lw $t3, 8($sp)
    t0 = sp;                                                    // 0x00701d98: move $t0, $sp
    func_00702a80();  // 702a80                                 // 0x00701d9c: jal 0x702a80
    t2 = s1;                                                    // 0x00701da0: move $t2, $s1
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x701e4c; }  // 0x00701da4: bnezl $v0, 0x701e4c
    /* (delay slot executed only when the branch above is taken) */  // 0x00701da8: ld $s0, 0x10($sp)
    v0 = s7 + s1;                                               // 0x00701dac: addu $v0, $s7, $s1
    v1 = *(int32_t*)(sp);                                       // 0x00701db0: lw $v1, 0($sp)
    s3 = v0 - s2;                                               // 0x00701db4: subu $s3, $v0, $s2
    v0 = *(int32_t*)((sp) + 4);                                 // 0x00701db8: lw $v0, 4($sp)
    s4 = s4 + v1;                                               // 0x00701dbc: addu $s4, $s4, $v1
    goto label_0x701dcc;                                        // 0x00701dc0: b 0x701dcc
    *(uint32_t*)(v0) = v1;                                      // 0x00701dc4: sw $v1, 0($v0)
label_0x701dc8:
    v1 = 0;                                                     // 0x00701dc8: move $v1, $zero
label_0x701dcc:
    v0 = ((unsigned)v1 < (unsigned)s5) ? 1 : 0;                 // 0x00701dcc: sltu $v0, $v1, $s5
    if (v0 == 0) { v0 = ((unsigned)s5 < (unsigned)s6) ? 1 : 0; goto label_0x701e20; }  // 0x00701dd0: beqzl $v0, 0x701e20
    /* (delay slot executed only when the branch above is taken) */  // 0x00701dd4: sltu $v0, $s5, $s6
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x00701dd8: lw $a1, 0x48($s0)
    a3 = s4;                                                    // 0x00701ddc: move $a3, $s4
    a2 = *(int32_t*)((s0) + 0x58);                              // 0x00701de0: lw $a2, 0x58($s0)
    t1 = s3;                                                    // 0x00701de4: move $t1, $s3
    t3 = *(int32_t*)((sp) + 8);                                 // 0x00701de8: lw $t3, 8($sp)
    t2 = s5 - v1;                                               // 0x00701dec: subu $t2, $s5, $v1
    a0 = s0 + 0x10;                                             // 0x00701df0: addiu $a0, $s0, 0x10
    func_00702a80();  // 702a80                                 // 0x00701df4: jal 0x702a80
    t0 = sp;                                                    // 0x00701df8: move $t0, $sp
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x701e4c; }  // 0x00701dfc: bnezl $v0, 0x701e4c
    /* (delay slot executed only when the branch above is taken) */  // 0x00701e00: ld $s0, 0x10($sp)
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00701e04: lw $v1, 4($sp)
    v0 = *(int32_t*)(v1);                                       // 0x00701e08: lw $v0, 0($v1)
    v1 = *(int32_t*)(sp);                                       // 0x00701e0c: lw $v1, 0($sp)
    v0 = v0 + v1;                                               // 0x00701e10: addu $v0, $v0, $v1
    v1 = *(int32_t*)((sp) + 4);                                 // 0x00701e14: lw $v1, 4($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x00701e18: sw $v0, 0($v1)
    v0 = ((unsigned)s5 < (unsigned)s6) ? 1 : 0;                 // 0x00701e1c: sltu $v0, $s5, $s6
label_0x701e20:
    if (v0 == 0) { *(uint32_t*)((s0) + 0x6c) = 0; goto label_0x701e44; }  // 0x00701e20: beqzl $v0, 0x701e44
    /* (delay slot executed only when the branch above is taken) */  // 0x00701e24: sw $zero, 0x6c($s0)
    s2 = s6 - s5;                                               // 0x00701e28: subu $s2, $s6, $s5
    a1 = s7 + fp;                                               // 0x00701e2c: addu $a1, $s7, $fp
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x00701e30: lw $a0, 0x70($s0)
    a1 = a1 - s2;                                               // 0x00701e34: subu $a1, $a1, $s2
    func_007142b0();  // 7142b0                                 // 0x00701e38: jal 0x7142b0
    a2 = s2;                                                    // 0x00701e3c: move $a2, $s2
    *(uint32_t*)((s0) + 0x6c) = s2;                             // 0x00701e40: sw $s2, 0x6c($s0)
label_0x701e44:
    v0 = 0;                                                     // 0x00701e44: move $v0, $zero
label_0x701e48:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701e48: ld $s0, 0x10($sp)
label_0x701e4c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00701e4c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00701e50: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00701e54: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00701e58: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00701e5c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00701e60: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00701e64: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00701e68: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00701e6c: ld $ra, 0x58($sp)
    return;                                                     // 0x00701e70: jr $ra
    sp = sp + 0x60;                                             // 0x00701e74: addiu $sp, $sp, 0x60
}