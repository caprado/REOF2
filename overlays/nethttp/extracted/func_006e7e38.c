void func_006e7e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006e7e38: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006e7e3c: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e7e40: sd $s5, 0x60($sp)
    s6 = 0;                                                     // 0x006e7e44: move $s6, $zero
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e7e48: sd $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006e7e4c: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e7e50: sd $s2, 0x30($sp)
    s4 = 0;                                                     // 0x006e7e54: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e7e58: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006e7e5c: move $s2, $zero
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006e7e60: sd $ra, 0x80($sp)
    s1 = a0;                                                    // 0x006e7e64: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e7e68: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e7e6c: sd $s0, 0x10($sp)
    v0 = *(int32_t*)((s1) + 0xc4);                              // 0x006e7e70: lw $v0, 0xc4($s1)
    if (v0 == 0) goto label_0x6e7e88;                           // 0x006e7e74: beqz $v0, 0x6e7e88
    *(uint32_t*)(sp) = a3;                                      // 0x006e7e78: sw $a3, 0($sp)
    s2 = v0;                                                    // 0x006e7e7c: move $s2, $v0
    goto label_0x6e7ea0;                                        // 0x006e7e80: b 0x6e7ea0
    s4 = *(int32_t*)((s1) + 0xc8);                              // 0x006e7e84: lw $s4, 0xc8($s1)
label_0x6e7e88:
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e7e88: lw $v0, 0xdc($s1)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006e7e8c: lw $v1, 0x80($v0)
    if (v1 == 0) { a2 = a2; goto label_0x6e7ea0; }              // 0x006e7e90: beqzl $v1, 0x6e7ea0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7e94: move $a2, $a2
    s4 = *(int32_t*)((v0) + 0x84);                              // 0x006e7e98: lw $s4, 0x84($v0)
    s2 = v1;                                                    // 0x006e7e9c: move $s2, $v1
label_0x6e7ea0:
    a0 = 0;                                                     // 0x006e7ea0: move $a0, $zero
    func_006cbe60();  // 6cbe60                                 // 0x006e7ea4: jal 0x6cbe60
    a1 = sp;                                                    // 0x006e7ea8: move $a1, $sp
    s3 = v0;                                                    // 0x006e7eac: move $s3, $v0
    if (s3 != 0) goto label_0x6e7ee0;                           // 0x006e7eb0: bnez $s3, 0x6e7ee0
    /* nop */                                                   // 0x006e7eb4: nop 
    if (s2 == 0) goto label_0x6e7ed0;                           // 0x006e7eb8: beqz $s2, 0x6e7ed0
    a0 = s1;                                                    // 0x006e7ebc: move $a0, $s1
    a3 = s4;                                                    // 0x006e7ec0: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e7ec4: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e7ec8: jalr $s2
    a2 = 0;                                                     // 0x006e7ecc: move $a2, $zero
label_0x6e7ed0:
    a0 = 0x14;                                                  // 0x006e7ed0: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e7ed4: addiu $a1, $zero, 0x7e
    goto label_0x6e8024;                                        // 0x006e7ed8: b 0x6e8024
    a2 = 0x80b;                                                 // 0x006e7edc: addiu $a2, $zero, 0x80b
label_0x6e7ee0:
    func_006f7f90();  // 6f7f90                                 // 0x006e7ee0: jal 0x6f7f90
    a0 = 0;                                                     // 0x006e7ee4: move $a0, $zero
    s5 = v0;                                                    // 0x006e7ee8: move $s5, $v0
    if (s5 == 0) goto label_0x6e7f04;                           // 0x006e7eec: beqz $s5, 0x6e7f04
    a0 = s5;                                                    // 0x006e7ef0: move $a0, $s5
    func_006f83b8();  // 6f83b8                                 // 0x006e7ef4: jal 0x6f83b8
    a1 = s3;                                                    // 0x006e7ef8: move $a1, $s3
    if (v0 != 0) goto label_0x6e7f2c;                           // 0x006e7efc: bnez $v0, 0x6e7f2c
    a0 = s1;                                                    // 0x006e7f00: move $a0, $s1
label_0x6e7f04:
    if (s2 == 0) goto label_0x6e7f1c;                           // 0x006e7f04: beqz $s2, 0x6e7f1c
    a0 = s1;                                                    // 0x006e7f08: move $a0, $s1
    a3 = s4;                                                    // 0x006e7f0c: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e7f10: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e7f14: jalr $s2
    a2 = 0;                                                     // 0x006e7f18: move $a2, $zero
label_0x6e7f1c:
    a0 = 0x14;                                                  // 0x006e7f1c: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e7f20: addiu $a1, $zero, 0x7e
    goto label_0x6e8024;                                        // 0x006e7f24: b 0x6e8024
    a2 = 0x21;                                                  // 0x006e7f28: addiu $a2, $zero, 0x21
label_0x6e7f2c:
    func_006eba48();  // 6eba48                                 // 0x006e7f2c: jal 0x6eba48
    a1 = s5;                                                    // 0x006e7f30: move $a1, $s5
    v1 = v0;                                                    // 0x006e7f34: move $v1, $v0
    v0 = *(int32_t*)((s1) + 0xb4);                              // 0x006e7f38: lw $v0, 0xb4($s1)
    if (v0 == 0) goto label_0x6e7f74;                           // 0x006e7f3c: beqz $v0, 0x6e7f74
    /* nop */                                                   // 0x006e7f40: nop 
    if (v1 != 0) goto label_0x6e7f74;                           // 0x006e7f44: bnez $v1, 0x6e7f74
    /* nop */                                                   // 0x006e7f48: nop 
    if (s2 == 0) goto label_0x6e7f64;                           // 0x006e7f4c: beqz $s2, 0x6e7f64
    a0 = s1;                                                    // 0x006e7f50: move $a0, $s1
    a3 = s4;                                                    // 0x006e7f54: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e7f58: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e7f5c: jalr $s2
    a2 = 0;                                                     // 0x006e7f60: move $a2, $zero
label_0x6e7f64:
    a0 = 0x14;                                                  // 0x006e7f64: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e7f68: addiu $a1, $zero, 0x7e
    goto label_0x6e8024;                                        // 0x006e7f6c: b 0x6e8024
    a2 = 0x86;                                                  // 0x006e7f70: addiu $a2, $zero, 0x86
label_0x6e7f74:
    func_006eb898();  // 6eb898                                 // 0x006e7f74: jal 0x6eb898
    /* nop */                                                   // 0x006e7f78: nop 
    s0 = v0;                                                    // 0x006e7f7c: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s1) + 0xb0); goto label_0x6e7f90; }  // 0x006e7f80: bnezl $s0, 0x6e7f90
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7f84: lw $v0, 0xb0($s1)
    goto label_0x6e8044;                                        // 0x006e7f88: b 0x6e8044
    s6 = -1;                                                    // 0x006e7f8c: addiu $s6, $zero, -1
label_0x6e7f90:
    a0 = *(int32_t*)((v0) + 0x90);                              // 0x006e7f90: lw $a0, 0x90($v0)
    if (a0 == 0) { *(uint32_t*)((v0) + 0x90) = s0; goto label_0x6e7fac; }  // 0x006e7f94: beqzl $a0, 0x6e7fac
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7f98: sw $s0, 0x90($v0)
    func_006eb908();  // 6eb908                                 // 0x006e7f9c: jal 0x6eb908
    /* nop */                                                   // 0x006e7fa0: nop 
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e7fa4: lw $v0, 0xb0($s1)
    *(uint32_t*)((v0) + 0x90) = s0;                             // 0x006e7fa8: sw $s0, 0x90($v0)
label_0x6e7fac:
    a0 = s3;                                                    // 0x006e7fac: move $a0, $s3
    v0 = s0 + 0x40;                                             // 0x006e7fb0: addiu $v0, $s0, 0x40
    *(uint32_t*)((s0) + 0x40) = s3;                             // 0x006e7fb4: sw $s3, 0x40($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006e7fb8: sw $v0, 4($s0)
    func_006cc010();  // 6cc010                                 // 0x006e7fbc: jal 0x6cc010
    s3 = 0;                                                     // 0x006e7fc0: move $s3, $zero
    if (v0 != 0) { v1 = *(int32_t*)(v0); goto label_0x6e7ff4; } // 0x006e7fc4: bnezl $v0, 0x6e7ff4
    /* (delay slot executed only when the branch above is taken) */  // 0x006e7fc8: lw $v1, 0($v0)
    if (s2 == 0) goto label_0x6e7fe4;                           // 0x006e7fcc: beqz $s2, 0x6e7fe4
    a0 = s1;                                                    // 0x006e7fd0: move $a0, $s1
    a3 = s4;                                                    // 0x006e7fd4: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e7fd8: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e7fdc: jalr $s2
    a2 = 0;                                                     // 0x006e7fe0: move $a2, $zero
label_0x6e7fe4:
    a0 = 0x14;                                                  // 0x006e7fe4: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e7fe8: addiu $a1, $zero, 0x7e
    goto label_0x6e8024;                                        // 0x006e7fec: b 0x6e8024
    a2 = 0xed;                                                  // 0x006e7ff0: addiu $a2, $zero, 0xed
label_0x6e7ff4:
    v0 = 6;                                                     // 0x006e7ff4: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6e8038;                          // 0x006e7ff8: beq $v1, $v0, 0x6e8038
    a0 = s0;                                                    // 0x006e7ffc: move $a0, $s0
    if (s2 == 0) goto label_0x6e8018;                           // 0x006e8000: beqz $s2, 0x6e8018
    a0 = s1;                                                    // 0x006e8004: move $a0, $s1
    a3 = s4;                                                    // 0x006e8008: move $a3, $s4
    a1 = 0x4004;                                                // 0x006e800c: addiu $a1, $zero, 0x4004
    /* call function at address in s2 */                        // 0x006e8010: jalr $s2
    a2 = 0;                                                     // 0x006e8014: move $a2, $zero
label_0x6e8018:
    a0 = 0x14;                                                  // 0x006e8018: addiu $a0, $zero, 0x14
    a1 = 0x7e;                                                  // 0x006e801c: addiu $a1, $zero, 0x7e
    a2 = 0xd2;                                                  // 0x006e8020: addiu $a2, $zero, 0xd2
label_0x6e8024:
    a3 = 0;                                                     // 0x006e8024: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006e8028: jal 0x6d3230
    t0 = 0;                                                     // 0x006e802c: move $t0, $zero
    goto label_0x6e8044;                                        // 0x006e8030: b 0x6e8044
    /* nop */                                                   // 0x006e8034: nop 
label_0x6e8038:
    func_006eba38();  // 6eba38                                 // 0x006e8038: jal 0x6eba38
    a1 = 1;                                                     // 0x006e803c: addiu $a1, $zero, 1
    s6 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006e8040: sltu $s6, $zero, $v0
label_0x6e8044:
    if (s5 == 0) goto label_0x6e8054;                           // 0x006e8044: beqz $s5, 0x6e8054
    /* nop */                                                   // 0x006e8048: nop 
    func_006f8558();  // 6f8558                                 // 0x006e804c: jal 0x6f8558
    a0 = s5;                                                    // 0x006e8050: move $a0, $s5
label_0x6e8054:
    if (s3 == 0) goto label_0x6e8068;                           // 0x006e8054: beqz $s3, 0x6e8068
    v0 = s6;                                                    // 0x006e8058: move $v0, $s6
    func_006cbd40();  // 6cbd40                                 // 0x006e805c: jal 0x6cbd40
    a0 = s3;                                                    // 0x006e8060: move $a0, $s3
    v0 = s6;                                                    // 0x006e8064: move $v0, $s6
label_0x6e8068:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006e8068: ld $ra, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006e806c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e8070: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e8074: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e8078: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e807c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e8080: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e8084: ld $s0, 0x10($sp)
    return;                                                     // 0x006e8088: jr $ra
    sp = sp + 0x90;                                             // 0x006e808c: addiu $sp, $sp, 0x90
}