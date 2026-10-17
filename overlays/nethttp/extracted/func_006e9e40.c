void func_006e9e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e9e40: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006e9e44: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006e9e48: sd $s4, 0x40($sp)
    s5 = a1;                                                    // 0x006e9e4c: move $s5, $a1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e9e50: sd $ra, 0x60($sp)
    s4 = a0;                                                    // 0x006e9e54: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e9e58: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e9e5c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e9e60: sd $s1, 0x10($sp)
    if (s5 == 0) goto label_0x6e9e7c;                           // 0x006e9e64: beqz $s5, 0x6e9e7c
    *(uint64_t*)(sp) = s0;                                      // 0x006e9e68: sd $s0, 0($sp)
    v0 = *(int32_t*)((s4) + 0x54);                              // 0x006e9e6c: lw $v0, 0x54($s4)
    s3 = *(int32_t*)((s4) + 0x7c);                              // 0x006e9e70: lw $s3, 0x7c($s4)
    goto label_0x6e9e88;                                        // 0x006e9e74: b 0x6e9e88
    s0 = v0 + 0xcc;                                             // 0x006e9e78: addiu $s0, $v0, 0xcc
label_0x6e9e7c:
    v0 = *(int32_t*)((s4) + 0x54);                              // 0x006e9e7c: lw $v0, 0x54($s4)
    s3 = *(int32_t*)((s4) + 0x70);                              // 0x006e9e80: lw $s3, 0x70($s4)
    s0 = v0 + 0xb4;                                             // 0x006e9e84: addiu $s0, $v0, 0xb4
label_0x6e9e88:
    if (s3 == 0) goto label_0x6e9e9c;                           // 0x006e9e88: beqz $s3, 0x6e9e9c
    v1 = 0;                                                     // 0x006e9e8c: move $v1, $zero
    func_006d4528();  // 6d4528                                 // 0x006e9e90: jal 0x6d4528
    a0 = s3;                                                    // 0x006e9e94: move $a0, $s3
    v1 = v0;                                                    // 0x006e9e98: move $v1, $v0
label_0x6e9e9c:
    v0 = *(int32_t*)((s4) + 0xb0);                              // 0x006e9e9c: lw $v0, 0xb0($s4)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6e9ebc; }  // 0x006e9ea0: beqzl $v0, 0x6e9ebc
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9ea4: lw $a0, 0xc($s0)
    if (s3 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6e9ebc; }  // 0x006e9ea8: beqzl $s3, 0x6e9ebc
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9eac: lw $a0, 0xc($s0)
    if (v1 != 0) { s2 = *(uint32_t*)((s0) + 4); goto label_0x6e9ed4; }  // 0x006e9eb0: bnezl $v1, 0x6e9ed4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9eb4: lwu $s2, 4($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006e9eb8: lw $a0, 0xc($s0)
label_0x6e9ebc:
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x006e9ebc: lw $a1, 0x10($s0)
    func_00107ab8();  // 107ab8                                 // 0x006e9ec0: jal 0x107ab8
    a2 = *(int32_t*)((s0) + 4);                                 // 0x006e9ec4: lw $a2, 4($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006e9ec8: lw $v1, 0xc($s0)
    goto label_0x6e9fc8;                                        // 0x006e9ecc: b 0x6e9fc8
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006e9ed0: sw $v1, 0x10($s0)
label_0x6e9ed4:
    func_006d4530();  // 6d4530                                 // 0x006e9ed4: jal 0x6d4530
    a0 = s3;                                                    // 0x006e9ed8: move $a0, $s3
    s1 = v0;                                                    // 0x006e9edc: move $s1, $v0
    v0 = 1;                                                     // 0x006e9ee0: addiu $v0, $zero, 1
    if (s1 == v0) { a1 = *(int32_t*)((s0) + 0xc); goto label_0x6e9f40; }  // 0x006e9ee4: beql $s1, $v0, 0x6e9f40
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9ee8: lw $a1, 0xc($s0)
    if (s5 == 0) { a1 = *(int32_t*)((s0) + 0xc); goto label_0x6e9f40; }  // 0x006e9eec: beqzl $s5, 0x6e9f40
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9ef0: lw $a1, 0xc($s0)
    v0 = (int64_t)s2 << 0x20;                                   // 0x006e9ef4: dsll32 $v0, $s2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e9ef8: dsra32 $v0, $v0, 0
    if (s1 == 0) { /* break (trap) */ goto label_0x6e9f04; }    // 0x006e9efc: beqzl $s1, 0x6e9f04
    /* (delay slot executed only when the branch above is taken) */  // 0x006e9f00: break 0, 7
label_0x6e9f04:
    lo = v0 / s1; hi = v0 % s1;                                 // 0x006e9f04: div $zero, $v0, $s1
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006e9f08: lw $v1, 4($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006e9f0c: lw $a0, 0x10($s0)
    a1 = hi;                                                    // 0x006e9f10: mfhi $a1
    a3 = s1 - a1;                                               // 0x006e9f14: subu $a3, $s1, $a1
    s2 = a3 + s2;  // 64-bit                                    // 0x006e9f18: daddu $s2, $a3, $s2
    v1 = v1 + a3;                                               // 0x006e9f1c: addu $v1, $v1, $a3
    v0 = s2 + -1;                                               // 0x006e9f20: daddiu $v0, $s2, -1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006e9f24: sw $v1, 4($s0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006e9f28: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e9f2c: dsra32 $v0, $v0, 0
    v1 = a3 + -1;                                               // 0x006e9f30: addiu $v1, $a3, -1
    a0 = a0 + v0;                                               // 0x006e9f34: addu $a0, $a0, $v0
    *(uint8_t*)(a0) = v1;                                       // 0x006e9f38: sb $v1, 0($a0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006e9f3c: lw $a1, 0xc($s0)
label_0x6e9f40:
    a0 = s3;                                                    // 0x006e9f40: move $a0, $s3
    a3 = (int64_t)s2 << 0x20;                                   // 0x006e9f44: dsll32 $a3, $s2, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006e9f48: dsra32 $a3, $a3, 0
    func_006d39d8();  // 6d39d8                                 // 0x006e9f4c: jal 0x6d39d8
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006e9f50: lw $a2, 0x10($s0)
    v0 = 1;                                                     // 0x006e9f54: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x6e9fd0;                          // 0x006e9f58: beq $s1, $v0, 0x6e9fd0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e9f5c: ld $ra, 0x60($sp)
    if (s5 != 0) goto label_0x6e9fd4;                           // 0x006e9f60: bnez $s5, 0x6e9fd4
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e9f64: ld $s5, 0x50($sp)
    v0 = s2 + -1;                                               // 0x006e9f68: daddiu $v0, $s2, -1
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006e9f6c: lw $v1, 0xc($s0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006e9f70: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e9f74: dsra32 $v0, $v0, 0
    v1 = v1 + v0;                                               // 0x006e9f78: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(v1);                                       // 0x006e9f7c: lbu $a0, 0($v1)
    a3 = a0 + 1;                                                // 0x006e9f80: addiu $a3, $a0, 1
    v0 = (s1 < a3) ? 1 : 0;                                     // 0x006e9f84: slt $v0, $s1, $a3
    if (v0 == 0) goto label_0x6e9fbc;                           // 0x006e9f88: beqz $v0, 0x6e9fbc
    a0 = 0x14;                                                  // 0x006e9f8c: addiu $a0, $zero, 0x14
    a1 = 0x86;                                                  // 0x006e9f90: addiu $a1, $zero, 0x86
    a2 = 0x81;                                                  // 0x006e9f94: addiu $a2, $zero, 0x81
    a3 = 0;                                                     // 0x006e9f98: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e9f9c: jal 0x6d3230
    t0 = 0;                                                     // 0x006e9fa0: move $t0, $zero
    a0 = s4;                                                    // 0x006e9fa4: move $a0, $s4
    a1 = 2;                                                     // 0x006e9fa8: addiu $a1, $zero, 2
    func_006f2d78();  // 6f2d78                                 // 0x006e9fac: jal 0x6f2d78
    a2 = 0x33;                                                  // 0x006e9fb0: addiu $a2, $zero, 0x33
    goto label_0x6e9fcc;                                        // 0x006e9fb4: b 0x6e9fcc
    v0 = 0;                                                     // 0x006e9fb8: move $v0, $zero
label_0x6e9fbc:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006e9fbc: lw $v0, 4($s0)
    v0 = v0 - a3;                                               // 0x006e9fc0: subu $v0, $v0, $a3
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006e9fc4: sw $v0, 4($s0)
label_0x6e9fc8:
    v0 = 1;                                                     // 0x006e9fc8: addiu $v0, $zero, 1
label_0x6e9fcc:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e9fcc: ld $ra, 0x60($sp)
label_0x6e9fd0:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006e9fd0: ld $s5, 0x50($sp)
label_0x6e9fd4:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006e9fd4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e9fd8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e9fdc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e9fe0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e9fe4: ld $s0, 0($sp)
    return;                                                     // 0x006e9fe8: jr $ra
    sp = sp + 0x70;                                             // 0x006e9fec: addiu $sp, $sp, 0x70
}