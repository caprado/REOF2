void func_00167d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00167d50: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00167d54: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00167d58: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00167d5c: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x00167d60: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00167d64: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x00167d68: move $s4, $a2
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00167d6c: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00167d70: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00167d74: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00167d78: sd $s5, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00167d7c: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x00167d80: sd $fp, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x00167d84: sd $ra, 0x58($sp)
    func_00169af0();  // 169af0                                 // 0x00167d88: jal 0x169af0
    s7 = a3;                                                    // 0x00167d8c: move $s7, $a3
    if (v0 == 0) goto label_0x167db0;                           // 0x00167d90: beqz $v0, 0x167db0
    a0 = 0;                                                     // 0x00167d94: move $a0, $zero
    a1 = 0xff00 << 16;                                          // 0x00167d98: lui $a1, 0xff00
    func_001698d0();  // 1698d0                                 // 0x00167d9c: jal 0x1698d0
    a1 = 0xff000162;  // a1 | 0x162                             // 0x00167da0: ori $a1, $a1, 0x162
    goto label_0x167e7c;                                        // 0x00167da4: b 0x167e7c
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00167da8: ld $s0, 0x10($sp)
    /* nop */                                                   // 0x00167dac: nop 
label_0x167db0:
    s6 = *(int32_t*)((s0) + 0xdc8);                             // 0x00167db0: lw $s6, 0xdc8($s0)
    s1 = s0 + 0xcc0;                                            // 0x00167db4: addiu $s1, $s0, 0xcc0
    *(uint32_t*)(s7) = 0;                                       // 0x00167db8: sw $zero, 0($s7)
    a0 = s0;                                                    // 0x00167dbc: move $a0, $s0
    a1 = s3;                                                    // 0x00167dc0: move $a1, $s3
    func_00175ed0();  // 175ed0                                 // 0x00167dc4: jal 0x175ed0
    a2 = s4;                                                    // 0x00167dc8: move $a2, $s4
    v1 = *(int32_t*)((s1) + 0x120);                             // 0x00167dcc: lw $v1, 0x120($s1)
    fp = v0;                                                    // 0x00167dd0: move $fp, $v0
    if (v1 == 0) goto label_0x167e78;                           // 0x00167dd4: beqz $v1, 0x167e78
    s2 = 0;                                                     // 0x00167dd8: move $s2, $zero
    a0 = *(int32_t*)(s4);                                       // 0x00167ddc: lw $a0, 0($s4)
    v1 = 1;                                                     // 0x00167de0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x167e78;                          // 0x00167de4: beq $a0, $v1, 0x167e78
    a0 = sp;                                                    // 0x00167de8: move $a0, $sp
    func_00169b88();  // 169b88                                 // 0x00167dec: jal 0x169b88
    s5 = s0 + 0xcc8;                                            // 0x00167df0: addiu $s5, $s0, 0xcc8
    s0 = *(int32_t*)((s1) + 0x124);                             // 0x00167df4: lw $s0, 0x124($s1)
    s1 = 0;                                                     // 0x00167df8: move $s1, $zero
    /* nop */                                                   // 0x00167dfc: nop 
label_0x167e00:
    v0 = (s1 < 0x20) ? 1 : 0;                                   // 0x00167e00: slti $v0, $s1, 0x20
    if (v0 == 0) goto label_0x167e54;                           // 0x00167e04: beqz $v0, 0x167e54
    s1 = s1 + 1;                                                // 0x00167e08: addiu $s1, $s1, 1
    a0 = s0 + 0x1f;                                             // 0x00167e0c: addiu $a0, $s0, 0x1f
    v1 = (s0 < 0) ? 1 : 0;                                      // 0x00167e10: slti $v1, $s0, 0
    v0 = s0;                                                    // 0x00167e14: move $v0, $s0
    a1 = *(int32_t*)(s4);                                       // 0x00167e18: lw $a1, 0($s4)
    if (v1 != 0) v0 = a0;                                       // 0x00167e1c: movn $v0, $a0, $v1
    a2 = s6;                                                    // 0x00167e20: move $a2, $s6
    v0 = v0 >> 5;                                               // 0x00167e24: sra $v0, $v0, 5
    v0 = v0 << 5;                                               // 0x00167e28: sll $v0, $v0, 5
    v0 = s0 - v0;                                               // 0x00167e2c: subu $v0, $s0, $v0
    v0 = v0 << 2;                                               // 0x00167e30: sll $v0, $v0, 2
    v0 = v0 + s5;                                               // 0x00167e34: addu $v0, $v0, $s5
    func_0015b740();  // 15b740                                 // 0x00167e38: jal 0x15b740
    a0 = *(int32_t*)((v0) + 0x120);                             // 0x00167e3c: lw $a0, 0x120($v0)
    s2 = v0;                                                    // 0x00167e40: move $s2, $v0
    v0 = *(int32_t*)(s3);                                       // 0x00167e44: lw $v0, 0($s3)
    v0 = (v0 < s2) ? 1 : 0;                                     // 0x00167e48: slt $v0, $v0, $s2
    if (v0 != 0) { s0 = s0 + -1; goto label_0x167e00; }         // 0x00167e4c: bnezl $v0, 0x167e00
    /* (delay slot executed only when the branch above is taken) */  // 0x00167e50: addiu $s0, $s0, -1
label_0x167e54:
    *(uint32_t*)(s7) = s0;                                      // 0x00167e54: sw $s0, 0($s7)
    a0 = sp;                                                    // 0x00167e58: move $a0, $sp
    v0 = *(int32_t*)(s3);                                       // 0x00167e5c: lw $v0, 0($s3)
    v0 = v0 - s2;                                               // 0x00167e60: subu $v0, $v0, $s2
    v1 = (v0 < 0) ? 1 : 0;                                      // 0x00167e64: slti $v1, $v0, 0
    if (v1 != 0) v0 = 0;                                        // 0x00167e68: movn $v0, $zero, $v1
    func_00169ba0();  // 169ba0                                 // 0x00167e6c: jal 0x169ba0
    *(uint32_t*)(s3) = v0;                                      // 0x00167e70: sw $v0, 0($s3)
    v0 = fp;                                                    // 0x00167e74: move $v0, $fp
label_0x167e78:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00167e78: ld $s0, 0x10($sp)
label_0x167e7c:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00167e7c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00167e80: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00167e84: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00167e88: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00167e8c: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00167e90: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00167e94: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x00167e98: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x00167e9c: ld $ra, 0x58($sp)
    return;                                                     // 0x00167ea0: jr $ra
    sp = sp + 0x60;                                             // 0x00167ea4: addiu $sp, $sp, 0x60
}