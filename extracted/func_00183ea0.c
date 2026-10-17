void func_00183ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00183ea0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00183ea4: sd $s2, 0x30($sp)
    s2 = a0;                                                    // 0x00183ea8: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00183eac: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00183eb0: sd $s1, 0x20($sp)
    func_00188530();  // 188530                                 // 0x00183eb4: jal 0x188530
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00183eb8: sd $s0, 0x10($sp)
    if (v0 != 0) goto label_0x183ed0;                           // 0x00183ebc: bnez $v0, 0x183ed0
    a0 = s2;                                                    // 0x00183ec0: move $a0, $s2
    v0 = 0x8101 << 16;                                          // 0x00183ec4: lui $v0, 0x8101
    goto label_0x183f88;                                        // 0x00183ec8: b 0x183f88
    v0 = 0x81010013;  // v0 | 0x13                              // 0x00183ecc: ori $v0, $v0, 0x13
label_0x183ed0:
    func_00186b30();  // 186b30                                 // 0x00183ed0: jal 0x186b30
    a1 = sp;                                                    // 0x00183ed4: move $a1, $sp
    if (v0 != 0) goto label_0x183eec;                           // 0x00183ed8: bnez $v0, 0x183eec
    a3 = *(int32_t*)((sp) + 4);                                 // 0x00183edc: lw $a3, 4($sp)
label_0x183ee0:
    v0 = 0x8101 << 16;                                          // 0x00183ee0: lui $v0, 0x8101
    goto label_0x183f88;                                        // 0x00183ee4: b 0x183f88
    v0 = 0x8101006f;  // v0 | 0x6f                              // 0x00183ee8: ori $v0, $v0, 0x6f
label_0x183eec:
    v1 = 0x898;                                                 // 0x00183eec: addiu $v1, $zero, 0x898
    a0 = *(int32_t*)((sp) + 8);                                 // 0x00183ef0: lw $a0, 8($sp)
    v1 = lo = (uint64_t)s2 * v1; hi = high32;                   // 0x00183ef4: mult $v1, $s2, $v1
    v0 = 0x27 << 16;                                            // 0x00183ef8: lui $v0, 0x27
    t0 = -1;                                                    // 0x00183efc: addiu $t0, $zero, -1
    lo = a0 / a3; hi = a0 % a3;                                 // 0x00183f00: div $zero, $a0, $a3
    v0 = 0x002772c8;  // v0 + 0x72c8                            // 0x00183f04: addiu $v0, $v0, 0x72c8
    t1 = 0x00277ad0;  // v0 + 0x808                             // 0x00183f08: addiu $t1, $v0, 0x808
    t2 = 0x23 << 16;                                            // 0x00183f0c: lui $t2, 0x23
    a0 = v0 + v1;                                               // 0x00183f10: addu $a0, $v0, $v1
    *(uint32_t*)((a0) + 0x894) = 0;                             // 0x00183f14: sw $zero, 0x894($a0)
    a1 = a0;                                                    // 0x00183f18: move $a1, $a0
    *(uint32_t*)((a1) + 0x800) = t0;                            // 0x00183f1c: sw $t0, 0x800($a1)
    a2 = a0;                                                    // 0x00183f20: move $a2, $a0
    *(uint32_t*)((a2) + 0x804) = t0;                            // 0x00183f24: sw $t0, 0x804($a2)
    v0 = a0;                                                    // 0x00183f28: move $v0, $a0
    *(uint32_t*)((a0) + 0x890) = 0;                             // 0x00183f2c: sw $zero, 0x890($a0)
    v1 = v1 + t1;                                               // 0x00183f30: addu $v1, $v1, $t1
    *(uint32_t*)((v0) + 0x88c) = 0;                             // 0x00183f34: sw $zero, 0x88c($v0)
    a2 = 0x00229f78;  // t2 + -0x6088                           // 0x00183f38: addiu $a2, $t2, -0x6088
    v0 = g_00229f78;  // Global at 0x00229f78                   // 0x00183f3c: lb $v0, 0($a2)
    a0 = g_00229f79;  // Global at 0x00229f79                   // 0x00183f40: lb $a0, 1($a2)
    *(uint8_t*)(v1) = v0;                                       // 0x00183f44: sb $v0, 0($v1)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00183f48: sb $a0, 1($v1)
    if (a3 == 0) { /* break (trap) */ goto label_0x183f54; }    // 0x00183f4c: beqzl $a3, 0x183f54
    /* (delay slot executed only when the branch above is taken) */  // 0x00183f50: break 0, 7
label_0x183f54:
    s1 = lo;                                                    // 0x00183f54: mflo $s1
    if (s1 <= 0) goto label_0x183f84;                           // 0x00183f58: blez $s1, 0x183f84
    s0 = 0;                                                     // 0x00183f5c: move $s0, $zero
    a0 = s2;                                                    // 0x00183f60: move $a0, $s2
    /* nop */                                                   // 0x00183f64: nop 
label_0x183f68:
    func_00188400();  // 188400                                 // 0x00183f68: jal 0x188400
    a1 = s0;                                                    // 0x00183f6c: move $a1, $s0
    if (v0 == 0) goto label_0x183ee0;                           // 0x00183f70: beqz $v0, 0x183ee0
    s0 = s0 + 1;                                                // 0x00183f74: addiu $s0, $s0, 1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x00183f78: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x183f68;                           // 0x00183f7c: bnez $v0, 0x183f68
    a0 = s2;                                                    // 0x00183f80: move $a0, $s2
label_0x183f84:
    v0 = 0;                                                     // 0x00183f84: move $v0, $zero
label_0x183f88:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00183f88: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00183f8c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00183f90: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00183f94: ld $s0, 0x10($sp)
    return;                                                     // 0x00183f98: jr $ra
    sp = sp + 0x50;                                             // 0x00183f9c: addiu $sp, $sp, 0x50
}