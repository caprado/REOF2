void func_006c5f08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c5f08: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5f0c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5f10: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c5f14: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c5f18: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c5f1c: move $s0, $a0
    if (s1 == 0) goto label_0x6c606c;                           // 0x006c5f20: beqz $s1, 0x6c606c
    v0 = 1;                                                     // 0x006c5f24: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c5f28: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c5f4c;                           // 0x006c5f2c: beqz $v0, 0x6c5f4c
    a1 = s1;                                                    // 0x006c5f30: move $a1, $s1
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c5f34: sw $zero, 0xc($s0)
    func_006c5db8();  // 6c5db8                                 // 0x006c5f38: jal 0x6c5db8
    a0 = s0;                                                    // 0x006c5f3c: move $a0, $s0
    v1 = 1;                                                     // 0x006c5f40: addiu $v1, $zero, 1
    goto label_0x6c606c;                                        // 0x006c5f44: b 0x6c606c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c5f48: sw $v1, 0xc($s0)
label_0x6c5f4c:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c5f4c: lw $v1, 4($s0)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c5f50: slti $v0, $v1, 2
    if (v0 == 0) { a0 = *(int32_t*)(s0); goto label_0x6c5fe8; } // 0x006c5f54: beqzl $v0, 0x6c5fe8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5f58: lw $a0, 0($s0)
    if (v1 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c5fb0; } // 0x006c5f5c: bnezl $v1, 0x6c5fb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5f60: lw $a0, 0($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c5f64: lw $v0, 8($s0)
    if (v0 > 0) goto label_0x6c5f88;                            // 0x006c5f68: bgtz $v0, 0x6c5f88
    a0 = s0;                                                    // 0x006c5f6c: move $a0, $s0
    func_006c4478();  // 6c4478                                 // 0x006c5f70: jal 0x6c4478
    a1 = 1;                                                     // 0x006c5f74: addiu $a1, $zero, 1
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c5f98; } // 0x006c5f78: bnezl $v0, 0x6c5f98
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5f7c: lw $a0, 0($s0)
    goto label_0x6c606c;                                        // 0x006c5f80: b 0x6c606c
    v0 = 0;                                                     // 0x006c5f84: move $v0, $zero
label_0x6c5f88:
    if (s0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c5f98; } // 0x006c5f88: bnezl $s0, 0x6c5f98
    /* (delay slot executed only when the branch above is taken) */  // 0x006c5f8c: lw $a0, 0($s0)
    goto label_0x6c606c;                                        // 0x006c5f90: b 0x6c606c
    v0 = 0;                                                     // 0x006c5f94: move $v0, $zero
label_0x6c5f98:
    v1 = 1;                                                     // 0x006c5f98: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006c5f9c: addiu $v0, $zero, 1
    *(uint64_t*)(a0) = s1;                                      // 0x006c5fa0: sd $s1, 0($a0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c5fa4: sw $v1, 4($s0)
    goto label_0x6c606c;                                        // 0x006c5fa8: b 0x6c606c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c5fac: sw $v1, 0xc($s0)
label_0x6c5fb0:
    v1 = *(int64_t*)(a0);                                       // 0x006c5fb0: ld $v1, 0($a0)
    if (v1 != s1) goto label_0x6c5fc4;                          // 0x006c5fb4: bne $v1, $s1, 0x6c5fc4
    v0 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006c5fb8: sltu $v0, $s1, $v1
    goto label_0x6c6068;                                        // 0x006c5fbc: b 0x6c6068
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c5fc0: sw $zero, 4($s0)
label_0x6c5fc4:
    if (v0 == 0) goto label_0x6c5fd4;                           // 0x006c5fc4: beqz $v0, 0x6c5fd4
    v0 = v1 - s1;  // 64-bit                                    // 0x006c5fc8: dsubu $v0, $v1, $s1
    goto label_0x6c6068;                                        // 0x006c5fcc: b 0x6c6068
    *(uint64_t*)(a0) = v0;                                      // 0x006c5fd0: sd $v0, 0($a0)
label_0x6c5fd4:
    v0 = 1;                                                     // 0x006c5fd4: addiu $v0, $zero, 1
    v1 = s1 - v1;  // 64-bit                                    // 0x006c5fd8: dsubu $v1, $s1, $v1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c5fdc: sw $v0, 0xc($s0)
    goto label_0x6c606c;                                        // 0x006c5fe0: b 0x6c606c
    *(uint64_t*)(a0) = v1;                                      // 0x006c5fe4: sd $v1, 0($a0)
label_0x6c5fe8:
    v1 = *(int64_t*)(a0);                                       // 0x006c5fe8: ld $v1, 0($a0)
    v0 = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x006c5fec: sltu $v0, $v1, $s1
    if (v0 != 0) goto label_0x6c6008;                           // 0x006c5ff0: bnez $v0, 0x6c6008
    a1 = 0;                                                     // 0x006c5ff4: move $a1, $zero
    v0 = v1 - s1;  // 64-bit                                    // 0x006c5ff8: dsubu $v0, $v1, $s1
    a2 = 0;                                                     // 0x006c5ffc: move $a2, $zero
    goto label_0x6c6044;                                        // 0x006c6000: b 0x6c6044
    *(uint64_t*)(a0) = v0;                                      // 0x006c6004: sd $v0, 0($a0)
label_0x6c6008:
    a2 = 0;                                                     // 0x006c6008: move $a2, $zero
label_0x6c600c:
    v0 = a2 + a0;                                               // 0x006c600c: addu $v0, $a2, $a0
    a1 = a1 + 1;                                                // 0x006c6010: addiu $a1, $a1, 1
    v1 = *(int64_t*)(v0);                                       // 0x006c6014: ld $v1, 0($v0)
    a2 = a1 << 3;                                               // 0x006c6018: sll $a2, $a1, 3
    v1 = v1 - s1;  // 64-bit                                    // 0x006c601c: dsubu $v1, $v1, $s1
    *(uint64_t*)(v0) = v1;                                      // 0x006c6020: sd $v1, 0($v0)
    v0 = *(int32_t*)(s0);                                       // 0x006c6024: lw $v0, 0($s0)
    a0 = v0;                                                    // 0x006c6028: move $a0, $v0
    v1 = a2 + a0;                                               // 0x006c602c: addu $v1, $a2, $a0
    v0 = *(int64_t*)(v1);                                       // 0x006c6030: ld $v0, 0($v1)
    if (v0 == 0) goto label_0x6c600c;                           // 0x006c6034: beqz $v0, 0x6c600c
    s1 = 1;                                                     // 0x006c6038: addiu $s1, $zero, 1
    v0 = v0 + -1;                                               // 0x006c603c: daddiu $v0, $v0, -1
    *(uint64_t*)(v1) = v0;                                      // 0x006c6040: sd $v0, 0($v1)
label_0x6c6044:
    v0 = *(int32_t*)(s0);                                       // 0x006c6044: lw $v0, 0($s0)
    v0 = a2 + v0;                                               // 0x006c6048: addu $v0, $a2, $v0
    v1 = *(int64_t*)(v0);                                       // 0x006c604c: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c606c;                           // 0x006c6050: bnez $v1, 0x6c606c
    v0 = 1;                                                     // 0x006c6054: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c6058: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x006c605c: addiu $v0, $v0, -1
    if (a1 == v0) { *(uint32_t*)((s0) + 4) = a1; goto label_0x6c6068; }  // 0x006c6060: beql $a1, $v0, 0x6c6068
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6064: sw $a1, 4($s0)
label_0x6c6068:
    v0 = 1;                                                     // 0x006c6068: addiu $v0, $zero, 1
label_0x6c606c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c606c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6070: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c6074: ld $s0, 0($sp)
    return;                                                     // 0x006c6078: jr $ra
    sp = sp + 0x30;                                             // 0x006c607c: addiu $sp, $sp, 0x30
}