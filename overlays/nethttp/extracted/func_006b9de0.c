void func_006b9de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b9de0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b9de4: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b9de8: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006b9dec: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b9df0: sd $ra, 0x50($sp)
    s0 = a1;                                                    // 0x006b9df4: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006b9df8: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b9dfc: sd $s3, 0x30($sp)
    if (s2 != 0) goto label_0x6b9e18;                           // 0x006b9e00: bnez $s2, 0x6b9e18
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b9e04: sd $s1, 0x10($sp)
    func_006b99b8();  // 6b99b8                                 // 0x006b9e08: jal 0x6b99b8
    a0 = s0;                                                    // 0x006b9e0c: move $a0, $s0
    goto label_0x6b9ee0;                                        // 0x006b9e10: b 0x6b9ee0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b9e14: ld $ra, 0x50($sp)
label_0x6b9e18:
    if (s0 != 0) goto label_0x6b9e30;                           // 0x006b9e18: bnez $s0, 0x6b9e30
    a0 = 0x71 << 16;                                            // 0x006b9e1c: lui $a0, 0x71
    func_006b9f00();  // 6b9f00                                 // 0x006b9e20: jal 0x6b9f00
    a0 = s2;                                                    // 0x006b9e24: move $a0, $s2
label_0x6b9e28:
    goto label_0x6b9edc;                                        // 0x006b9e28: b 0x6b9edc
    v0 = 0;                                                     // 0x006b9e2c: move $v0, $zero
label_0x6b9e30:
    a1 = 0x71 << 16;                                            // 0x006b9e30: lui $a1, 0x71
    v0 = g_0070eca8;  // Global at 0x0070eca8                   // 0x006b9e34: lw $v0, -0x1358($a0)
    v1 = g_0070ecac;  // Global at 0x0070ecac                   // 0x006b9e38: lw $v1, -0x1354($a1)
    v0 = s2 - v0;                                               // 0x006b9e3c: subu $v0, $s2, $v0
    v0 = (unsigned)v0 >> 0xc;                                   // 0x006b9e40: srl $v0, $v0, 0xc
    v1 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006b9e44: sltu $v1, $v0, $v1
    if (v1 == 0) goto label_0x6b9e28;                           // 0x006b9e48: beqz $v1, 0x6b9e28
    s1 = v0 << 4;                                               // 0x006b9e4c: sll $s1, $v0, 4
    s3 = 0x71 << 16;                                            // 0x006b9e50: lui $s3, 0x71
    v0 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b9e54: lw $v0, -0x135c($s3)
    v1 = 2;                                                     // 0x006b9e58: addiu $v1, $zero, 2
    v0 = s1 + v0;                                               // 0x006b9e5c: addu $v0, $s1, $v0
    v0 = *(int8_t*)(v0);                                        // 0x006b9e60: lb $v0, 0($v0)
    if (v0 == v1) { v0 = 0; goto label_0x6b9edc; }              // 0x006b9e64: beql $v0, $v1, 0x6b9edc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9e68: move $v0, $zero
    if (v0 == 0) goto label_0x6b9e28;                           // 0x006b9e6c: beqz $v0, 0x6b9e28
    s4 = 0x71 << 16;                                            // 0x006b9e70: lui $s4, 0x71
    func_00114320();  // 114320                                 // 0x006b9e74: jal 0x114320
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006b9e78: lw $a0, -0x1330($s4)
    v0 = g_0070eca4;  // Global at 0x0070eca4                   // 0x006b9e7c: lw $v0, -0x135c($s3)
    a2 = 1;                                                     // 0x006b9e80: addiu $a2, $zero, 1
    v1 = s1 + v0;                                               // 0x006b9e84: addu $v1, $s1, $v0
    v0 = *(int8_t*)(v1);                                        // 0x006b9e88: lb $v0, 0($v1)
    if (v0 != a2) goto label_0x6b9e9c;                          // 0x006b9e8c: bne $v0, $a2, 0x6b9e9c
    s1 = a2 << v0;                                              // 0x006b9e90: sllv $s1, $a2, $v0
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006b9e94: lw $v0, 0xc($v1)
    s1 = v0 << 0xc;                                             // 0x006b9e98: sll $s1, $v0, 0xc
label_0x6b9e9c:
    func_00114300();  // 114300                                 // 0x006b9e9c: jal 0x114300
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006b9ea0: lw $a0, -0x1330($s4)
    v1 = ((unsigned)s1 < (unsigned)s0) ? 1 : 0;                 // 0x006b9ea4: sltu $v1, $s1, $s0
    if (v1 == 0) goto label_0x6b9edc;                           // 0x006b9ea8: beqz $v1, 0x6b9edc
    v0 = s2;                                                    // 0x006b9eac: move $v0, $s2
    func_006b99b8();  // 6b99b8                                 // 0x006b9eb0: jal 0x6b99b8
    a0 = s0;                                                    // 0x006b9eb4: move $a0, $s0
    s0 = v0;                                                    // 0x006b9eb8: move $s0, $v0
    if (s0 == 0) goto label_0x6b9ed8;                           // 0x006b9ebc: beqz $s0, 0x6b9ed8
    a2 = s1;                                                    // 0x006b9ec0: move $a2, $s1
    a0 = s0;                                                    // 0x006b9ec4: move $a0, $s0
    func_00107ab8();  // 107ab8                                 // 0x006b9ec8: jal 0x107ab8
    a1 = s2;                                                    // 0x006b9ecc: move $a1, $s2
    func_006b9f00();  // 6b9f00                                 // 0x006b9ed0: jal 0x6b9f00
    a0 = s2;                                                    // 0x006b9ed4: move $a0, $s2
label_0x6b9ed8:
    v0 = s0;                                                    // 0x006b9ed8: move $v0, $s0
label_0x6b9edc:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b9edc: ld $ra, 0x50($sp)
label_0x6b9ee0:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006b9ee0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b9ee4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b9ee8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b9eec: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b9ef0: ld $s0, 0($sp)
    return;                                                     // 0x006b9ef4: jr $ra
    sp = sp + 0x60;                                             // 0x006b9ef8: addiu $sp, $sp, 0x60
}