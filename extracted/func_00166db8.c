void func_00166db8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00166db8: addiu $sp, $sp, -0x60
    v0 = 0;                                                     // 0x00166dbc: move $v0, $zero
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x00166dc0: sd $s5, 0x38($sp)
    s5 = a1;                                                    // 0x00166dc4: move $s5, $a1
    v1 = s5 << 3;                                               // 0x00166dc8: sll $v1, $s5, 3
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x00166dcc: sd $s6, 0x40($sp)
    v1 = v1 - s5;                                               // 0x00166dd0: subu $v1, $v1, $s5
    s6 = a0;                                                    // 0x00166dd4: move $s6, $a0
    v1 = v1 << 2;                                               // 0x00166dd8: sll $v1, $v1, 2
    a0 = s6 + 0x1140;                                           // 0x00166ddc: addiu $a0, $s6, 0x1140
    v1 = v1 + s5;                                               // 0x00166de0: addu $v1, $v1, $s5
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00166de4: sd $s2, 0x20($sp)
    v1 = v1 << 2;                                               // 0x00166de8: sll $v1, $v1, 2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00166dec: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00166df0: sd $s4, 0x30($sp)
    s4 = a3;                                                    // 0x00166df4: move $s4, $a3
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x00166df8: sd $s7, 0x48($sp)
    s7 = 0;                                                     // 0x00166dfc: move $s7, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00166e00: sd $s0, 0x10($sp)
    a0 = a0 + v1;                                               // 0x00166e04: addu $a0, $a0, $v1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00166e08: sd $s1, 0x18($sp)
    s2 = a0 + 0x10;                                             // 0x00166e0c: addiu $s2, $a0, 0x10
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00166e10: sd $ra, 0x50($sp)
    s3 = a2;                                                    // 0x00166e14: move $s3, $a2
    if (s3 == 0) goto label_0x166ee0;                           // 0x00166e18: beqz $s3, 0x166ee0
    s1 = *(int32_t*)((s2) + 4);                                 // 0x00166e1c: lw $s1, 4($s2)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00166e20: lw $v0, 4($a0)
    if (v0 == 0) goto label_0x166ee0;                           // 0x00166e24: beqz $v0, 0x166ee0
    v0 = 0;                                                     // 0x00166e28: move $v0, $zero
    if (s1 == 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x166ee4; }  // 0x00166e2c: beqzl $s1, 0x166ee4
    /* (delay slot executed only when the branch above is taken) */  // 0x00166e30: ld $s0, 0x10($sp)
    func_00169b88();  // 169b88                                 // 0x00166e34: jal 0x169b88
    a0 = sp;                                                    // 0x00166e38: move $a0, $sp
    a0 = s1;                                                    // 0x00166e3c: move $a0, $s1
    a1 = s4;                                                    // 0x00166e40: move $a1, $s4
    func_00167098();  // 167098                                 // 0x00166e44: jal 0x167098
    a2 = s3;                                                    // 0x00166e48: move $a2, $s3
    v1 = v0;                                                    // 0x00166e4c: move $v1, $v0
    v0 = (v1 < s3) ? 1 : 0;                                     // 0x00166e50: slt $v0, $v1, $s3
    if (v0 == 0) { v0 = 1; goto label_0x166e94; }               // 0x00166e54: beqzl $v0, 0x166e94
    /* (delay slot executed only when the branch above is taken) */  // 0x00166e58: addiu $v0, $zero, 1
    s0 = s3 - v1;                                               // 0x00166e5c: subu $s0, $s3, $v1
    a0 = s1;                                                    // 0x00166e60: move $a0, $s1
    a1 = s4;                                                    // 0x00166e64: move $a1, $s4
    func_00167098();  // 167098                                 // 0x00166e68: jal 0x167098
    a2 = s0;                                                    // 0x00166e6c: move $a2, $s0
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x00166e70: slt $v0, $v0, $s0
    if (v0 == 0) { v0 = 1; goto label_0x166e94; }               // 0x00166e74: beqzl $v0, 0x166e94
    /* (delay slot executed only when the branch above is taken) */  // 0x00166e78: addiu $v0, $zero, 1
    a1 = 0xff00 << 16;                                          // 0x00166e7c: lui $a1, 0xff00
    a0 = s6;                                                    // 0x00166e80: move $a0, $s6
    func_001698d0();  // 1698d0                                 // 0x00166e84: jal 0x1698d0
    a1 = 0xff00040b;  // a1 | 0x40b                             // 0x00166e88: ori $a1, $a1, 0x40b
    s7 = v0;                                                    // 0x00166e8c: move $s7, $v0
    v0 = 1;                                                     // 0x00166e90: addiu $v0, $zero, 1
label_0x166e94:
    if (s4 != v0) { v0 = *(int32_t*)((s2) + 0x20); goto label_0x166ec0; }  // 0x00166e94: bnel $s4, $v0, 0x166ec0
    /* (delay slot executed only when the branch above is taken) */  // 0x00166e98: lw $v0, 0x20($s2)
    if (s5 != s4) { v0 = *(int32_t*)((s2) + 0x24); goto label_0x166eb0; }  // 0x00166e9c: bnel $s5, $s4, 0x166eb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00166ea0: lw $v0, 0x24($s2)
    func_00166f10();  // 166f10                                 // 0x00166ea4: jal 0x166f10
    a0 = s2;                                                    // 0x00166ea8: move $a0, $s2
    v0 = *(int32_t*)((s2) + 0x24);                              // 0x00166eac: lw $v0, 0x24($s2)
label_0x166eb0:
    if (v0 < 0) goto label_0x166ecc;                            // 0x00166eb0: bltz $v0, 0x166ecc
    v0 = v0 + s3;                                               // 0x00166eb4: addu $v0, $v0, $s3
    goto label_0x166ecc;                                        // 0x00166eb8: b 0x166ecc
    *(uint32_t*)((s2) + 0x24) = v0;                             // 0x00166ebc: sw $v0, 0x24($s2)
label_0x166ec0:
    if (v0 < 0) goto label_0x166ecc;                            // 0x00166ec0: bltz $v0, 0x166ecc
    v0 = v0 + s3;                                               // 0x00166ec4: addu $v0, $v0, $s3
    *(uint32_t*)((s2) + 0x20) = v0;                             // 0x00166ec8: sw $v0, 0x20($s2)
label_0x166ecc:
    v0 = 1;                                                     // 0x00166ecc: addiu $v0, $zero, 1
    a0 = sp;                                                    // 0x00166ed0: move $a0, $sp
    func_00169ba0();  // 169ba0                                 // 0x00166ed4: jal 0x169ba0
    *(uint32_t*)((s6) + 0x44) = v0;                             // 0x00166ed8: sw $v0, 0x44($s6)
    v0 = s7;                                                    // 0x00166edc: move $v0, $s7
label_0x166ee0:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00166ee0: ld $s0, 0x10($sp)
label_0x166ee4:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00166ee4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00166ee8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00166eec: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00166ef0: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x00166ef4: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x00166ef8: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x00166efc: ld $s7, 0x48($sp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00166f00: ld $ra, 0x50($sp)
    return;                                                     // 0x00166f04: jr $ra
    sp = sp + 0x60;                                             // 0x00166f08: addiu $sp, $sp, 0x60
}