void func_006b7e88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006b7e88: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006b7e8c: sd $s1, 0x30($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b7e90: sd $ra, 0x50($sp)
    s1 = 0;                                                     // 0x006b7e94: move $s1, $zero
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006b7e98: sd $s2, 0x40($sp)
    if (a0 != 0) goto label_0x6b7eb4;                           // 0x006b7e9c: bnez $a0, 0x6b7eb4
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b7ea0: sd $s0, 0x20($sp)
    goto label_0x6b7f88;                                        // 0x006b7ea4: b 0x6b7f88
    v0 = 0;                                                     // 0x006b7ea8: move $v0, $zero
label_0x6b7eac:
    goto label_0x6b7f6c;                                        // 0x006b7eac: b 0x6b7f6c
    *(uint32_t*)((s1) + 0x14) = v0;                             // 0x006b7eb0: sw $v0, 0x14($s1)
label_0x6b7eb4:
    s0 = *(int32_t*)((a0) + 0x14);                              // 0x006b7eb4: lw $s0, 0x14($a0)
    if (s0 == 0) goto label_0x6b7f6c;                           // 0x006b7eb8: beqz $s0, 0x6b7f6c
    s2 = 0x71 << 16;                                            // 0x006b7ebc: lui $s2, 0x71
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b7ec0: lw $a0, 8($s0)
    /* nop */                                                   // 0x006b7ec4: nop 
label_0x6b7ec8:
    func_006b3b90();  // 6b3b90                                 // 0x006b7ec8: jal 0x6b3b90
    a1 = s2 + -0x66c0;                                          // 0x006b7ecc: addiu $a1, $s2, -0x66c0
    if (v0 == 0) goto label_0x6b7eec;                           // 0x006b7ed0: beqz $v0, 0x6b7eec
    a1 = 0x71 << 16;                                            // 0x006b7ed4: lui $a1, 0x71
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b7ed8: lw $a0, 8($s0)
    func_006b3b90();  // 6b3b90                                 // 0x006b7edc: jal 0x6b3b90
    a1 = 0x00709958;  // a1 + -0x66a8                           // 0x006b7ee0: addiu $a1, $a1, -0x66a8
    if (v0 != 0) { s0 = *(int32_t*)(s0); goto label_0x6b7f64; } // 0x006b7ee4: bnezl $v0, 0x6b7f64
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7ee8: lw $s0, 0($s0)
label_0x6b7eec:
    a0 = 1;                                                     // 0x006b7eec: addiu $a0, $zero, 1
    func_006b9720();  // 6b9720                                 // 0x006b7ef0: jal 0x6b9720
    a1 = 0x18;                                                  // 0x006b7ef4: addiu $a1, $zero, 0x18
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b7ef8: lw $a0, 0xc($s0)
    s1 = v0;                                                    // 0x006b7efc: move $s1, $v0
    a1 = sp;                                                    // 0x006b7f00: move $a1, $sp
    a2 = sp | 4;                                                // 0x006b7f04: ori $a2, $sp, 4
    a3 = sp | 8;                                                // 0x006b7f08: ori $a3, $sp, 8
    t0 = sp | 0xc;                                              // 0x006b7f0c: ori $t0, $sp, 0xc
    func_006b73f0();  // 6b73f0                                 // 0x006b7f10: jal 0x6b73f0
    t1 = sp + 0x10;                                             // 0x006b7f14: addiu $t1, $sp, 0x10
    if (v0 != 0) goto label_0x6b7f74;                           // 0x006b7f18: bnez $v0, 0x6b7f74
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006b7f1c: lw $v0, 0xc($sp)
    a1 = 0x71 << 16;                                            // 0x006b7f20: lui $a1, 0x71
    a3 = *(int32_t*)(sp);                                       // 0x006b7f24: lw $a3, 0($sp)
    a1 = 0x00709958;  // a1 + -0x66a8                           // 0x006b7f28: addiu $a1, $a1, -0x66a8
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006b7f2c: sw $v0, 0xc($s1)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006b7f30: lw $v0, 4($sp)
    v1 = *(int32_t*)((sp) + 8);                                 // 0x006b7f34: lw $v1, 8($sp)
    a2 = *(int32_t*)((sp) + 0x10);                              // 0x006b7f38: lw $a2, 0x10($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b7f3c: lw $a0, 8($s0)
    *(uint32_t*)(s1) = a3;                                      // 0x006b7f40: sw $a3, 0($s1)
    *(uint32_t*)((s1) + 8) = v1;                                // 0x006b7f44: sw $v1, 8($s1)
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006b7f48: sw $v0, 4($s1)
    func_006b3b90();  // 6b3b90                                 // 0x006b7f4c: jal 0x6b3b90
    *(uint32_t*)((s1) + 0x10) = a2;                             // 0x006b7f50: sw $a2, 0x10($s1)
    if (v0 == 0) goto label_0x6b7eac;                           // 0x006b7f54: beqz $v0, 0x6b7eac
    v0 = 1;                                                     // 0x006b7f58: addiu $v0, $zero, 1
    goto label_0x6b7f6c;                                        // 0x006b7f5c: b 0x6b7f6c
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006b7f60: sw $zero, 0x14($s1)
label_0x6b7f64:
    if (s0 != 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6b7ec8; }  // 0x006b7f64: bnezl $s0, 0x6b7ec8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7f68: lw $a0, 8($s0)
label_0x6b7f6c:
    goto label_0x6b7f88;                                        // 0x006b7f6c: b 0x6b7f88
    v0 = s1;                                                    // 0x006b7f70: move $v0, $s1
label_0x6b7f74:
    if (s1 == 0) goto label_0x6b7f88;                           // 0x006b7f74: beqz $s1, 0x6b7f88
    v0 = 0;                                                     // 0x006b7f78: move $v0, $zero
    func_006b97f8();  // 6b97f8                                 // 0x006b7f7c: jal 0x6b97f8
    a0 = s1;                                                    // 0x006b7f80: move $a0, $s1
    v0 = 0;                                                     // 0x006b7f84: move $v0, $zero
label_0x6b7f88:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b7f88: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006b7f8c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006b7f90: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b7f94: ld $s0, 0x20($sp)
    return;                                                     // 0x006b7f98: jr $ra
    sp = sp + 0x60;                                             // 0x006b7f9c: addiu $sp, $sp, 0x60
}