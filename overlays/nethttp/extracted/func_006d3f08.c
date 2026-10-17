void func_006d3f08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d3f08: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d3f0c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d3f10: sd $s5, 0x50($sp)
    s4 = a2;                                                    // 0x006d3f14: move $s4, $a2
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d3f18: sd $s3, 0x30($sp)
    s5 = 0;                                                     // 0x006d3f1c: move $s5, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d3f20: sd $s2, 0x20($sp)
    s3 = a3;                                                    // 0x006d3f24: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d3f28: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d3f2c: move $s2, $a0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d3f30: sd $ra, 0x60($sp)
    s1 = t0;                                                    // 0x006d3f34: move $s1, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006d3f38: sd $s0, 0($sp)
    if (s1 == 0) goto label_0x6d3fd4;                           // 0x006d3f3c: beqz $s1, 0x6d3fd4
    *(uint32_t*)(s4) = 0;                                       // 0x006d3f40: sw $zero, 0($s4)
    v0 = *(int32_t*)(s2);                                       // 0x006d3f44: lw $v0, 0($s2)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006d3f48: lw $s0, 4($v0)
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x006d3f4c: slti $v1, $s0, 2
    if (v1 != 0) { a2 = s4; goto label_0x6d3fac; }              // 0x006d3f50: bnezl $v1, 0x6d3fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3f54: move $a2, $s4
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006d3f58: lw $a0, 8($s2)
    if (s0 == 0) { /* break (trap) */ goto label_0x6d3f64; }    // 0x006d3f5c: beqzl $s0, 0x6d3f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006d3f60: break 0, 7
label_0x6d3f64:
    v0 = s1 + a0;                                               // 0x006d3f64: addu $v0, $s1, $a0
    lo = v0 / s0; hi = v0 % s0;                                 // 0x006d3f68: div $zero, $v0, $s0
    v1 = hi;                                                    // 0x006d3f6c: mfhi $v1
    if (v1 != 0) goto label_0x6d3fac;                           // 0x006d3f70: bnez $v1, 0x6d3fac
    a2 = s4;                                                    // 0x006d3f74: move $a2, $s4
    v0 = (s1 < s0) ? 1 : 0;                                     // 0x006d3f78: slt $v0, $s1, $s0
    if (v0 == 0) goto label_0x6d3fa0;                           // 0x006d3f7c: beqz $v0, 0x6d3fa0
    a0 = a0 + s2;                                               // 0x006d3f80: addu $a0, $a0, $s2
    a1 = s3;                                                    // 0x006d3f84: move $a1, $s3
    a0 = a0 + 0x4c;                                             // 0x006d3f88: addiu $a0, $a0, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3f8c: jal 0x107ab8
    a2 = s1;                                                    // 0x006d3f90: move $a2, $s1
    *(uint32_t*)((s2) + 8) = s0;                                // 0x006d3f94: sw $s0, 8($s2)
    goto label_0x6d3fd4;                                        // 0x006d3f98: b 0x6d3fd4
    *(uint32_t*)(s4) = 0;                                       // 0x006d3f9c: sw $zero, 0($s4)
label_0x6d3fa0:
    s5 = 1;                                                     // 0x006d3fa0: addiu $s5, $zero, 1
    s1 = s1 - s0;                                               // 0x006d3fa4: subu $s1, $s1, $s0
    a2 = s4;                                                    // 0x006d3fa8: move $a2, $s4
label_0x6d3fac:
    a0 = s2;                                                    // 0x006d3fac: move $a0, $s2
    a3 = s3;                                                    // 0x006d3fb0: move $a3, $s3
    func_006d3db0();  // 6d3db0                                 // 0x006d3fb4: jal 0x6d3db0
    t0 = s1;                                                    // 0x006d3fb8: move $t0, $s1
    if (s5 == 0) goto label_0x6d3fd4;                           // 0x006d3fbc: beqz $s5, 0x6d3fd4
    a1 = s3 + s1;                                               // 0x006d3fc0: addu $a1, $s3, $s1
    a0 = s2 + 0x4c;                                             // 0x006d3fc4: addiu $a0, $s2, 0x4c
    func_00107ab8();  // 107ab8                                 // 0x006d3fc8: jal 0x107ab8
    a2 = s0;                                                    // 0x006d3fcc: move $a2, $s0
    *(uint32_t*)((s2) + 8) = s0;                                // 0x006d3fd0: sw $s0, 8($s2)
label_0x6d3fd4:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d3fd4: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d3fd8: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d3fdc: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d3fe0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d3fe4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d3fe8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d3fec: ld $s0, 0($sp)
    return;                                                     // 0x006d3ff0: jr $ra
    sp = sp + 0x70;                                             // 0x006d3ff4: addiu $sp, $sp, 0x70
}