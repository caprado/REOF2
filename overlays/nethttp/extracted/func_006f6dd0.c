void func_006f6dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f6dd0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f6dd4: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f6dd8: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006f6ddc: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f6de0: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006f6de4: move $s0, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f6de8: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006f6dec: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006f6df0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006f6df4: sd $s4, 0x40($sp)
    func_006f6d38();  // 6f6d38                                 // 0x006f6df8: jal 0x6f6d38
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f6dfc: sd $s3, 0x30($sp)
    s1 = v0;                                                    // 0x006f6e00: move $s1, $v0
    if (s1 == 0) goto label_0x6f6f48;                           // 0x006f6e04: beqz $s1, 0x6f6f48
    v0 = 0;                                                     // 0x006f6e08: move $v0, $zero
    v0 = *(int32_t*)((s2) + 0xdc);                              // 0x006f6e0c: lw $v0, 0xdc($s2)
    v0 = *(int64_t*)((v0) + 0x38);                              // 0x006f6e10: ld $v0, 0x38($v0)
    if (v0 != 0) { *(uint64_t*)((s1) + 0xa0) = v0; goto label_0x6f6e28; }  // 0x006f6e14: bnezl $v0, 0x6f6e28
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6e18: sd $v0, 0xa0($s1)
    func_006ec1f8();  // 6ec1f8                                 // 0x006f6e1c: jal 0x6ec1f8
    a0 = s2;                                                    // 0x006f6e20: move $a0, $s2
    *(uint64_t*)((s1) + 0xa0) = v0;                             // 0x006f6e24: sd $v0, 0xa0($s1)
label_0x6f6e28:
    a0 = *(int32_t*)((s2) + 0xb0);                              // 0x006f6e28: lw $a0, 0xb0($s2)
    if (a0 == 0) goto label_0x6f6e40;                           // 0x006f6e2c: beqz $a0, 0x6f6e40
    /* nop */                                                   // 0x006f6e30: nop 
    func_006f7498();  // 6f7498                                 // 0x006f6e34: jal 0x6f7498
    /* nop */                                                   // 0x006f6e38: nop 
    *(uint32_t*)((s2) + 0xb0) = 0;                              // 0x006f6e3c: sw $zero, 0xb0($s2)
label_0x6f6e40:
    if (s0 == 0) goto label_0x6f6f14;                           // 0x006f6e40: beqz $s0, 0x6f6f14
    v0 = 2;                                                     // 0x006f6e44: addiu $v0, $zero, 2
    v1 = *(int32_t*)(s2);                                       // 0x006f6e48: lw $v1, 0($s2)
    if (v1 != v0) goto label_0x6f6e5c;                          // 0x006f6e4c: bne $v1, $v0, 0x6f6e5c
    v0 = 0x300;                                                 // 0x006f6e50: addiu $v0, $zero, 0x300
    goto label_0x6f6e94;                                        // 0x006f6e54: b 0x6f6e94
    v0 = 0x10;                                                  // 0x006f6e58: addiu $v0, $zero, 0x10
label_0x6f6e5c:
    if (v1 == v0) goto label_0x6f6e90;                          // 0x006f6e5c: beq $v1, $v0, 0x6f6e90
    v0 = 0x301;                                                 // 0x006f6e60: addiu $v0, $zero, 0x301
    if (v1 == v0) goto label_0x6f6e90;                          // 0x006f6e64: beq $v1, $v0, 0x6f6e90
    a1 = 0xb5;                                                  // 0x006f6e68: addiu $a1, $zero, 0xb5
    a0 = 0x14;                                                  // 0x006f6e6c: addiu $a0, $zero, 0x14
    a2 = 0x103;                                                 // 0x006f6e70: addiu $a2, $zero, 0x103
    a3 = 0;                                                     // 0x006f6e74: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f6e78: jal 0x6d3230
    t0 = 0;                                                     // 0x006f6e7c: move $t0, $zero
    func_006f7498();  // 6f7498                                 // 0x006f6e80: jal 0x6f7498
    a0 = s1;                                                    // 0x006f6e84: move $a0, $s1
    goto label_0x6f6f48;                                        // 0x006f6e88: b 0x6f6f48
    v0 = 0;                                                     // 0x006f6e8c: move $v0, $zero
label_0x6f6e90:
    v0 = 0x20;                                                  // 0x006f6e90: addiu $v0, $zero, 0x20
label_0x6f6e94:
    *(uint32_t*)(s1) = v1;                                      // 0x006f6e94: sw $v1, 0($s1)
    *(uint32_t*)((s1) + 0x44) = v0;                             // 0x006f6e98: sw $v0, 0x44($s1)
    v0 = 0x71 << 16;                                            // 0x006f6e9c: lui $v0, 0x71
    s4 = s1 + 0x48;                                             // 0x006f6ea0: addiu $s4, $s1, 0x48
    s3 = 0x0070e558;  // v0 + -0x1aa8                           // 0x006f6ea4: addiu $s3, $v0, -0x1aa8
    s6 = s1 + 0x6c;                                             // 0x006f6ea8: addiu $s6, $s1, 0x6c
    s5 = s2 + 0x90;                                             // 0x006f6eac: addiu $s5, $s2, 0x90
label_0x6f6eb0:
    func_006df5a8();  // 6df5a8                                 // 0x006f6eb0: jal 0x6df5a8
    /* nop */                                                   // 0x006f6eb4: nop 
    a2 = *(int32_t*)((s1) + 0x44);                              // 0x006f6eb8: lw $a2, 0x44($s1)
    a0 = v0;                                                    // 0x006f6ebc: move $a0, $v0
    func_006df388();  // 6df388                                 // 0x006f6ec0: jal 0x6df388
    a1 = s4;                                                    // 0x006f6ec4: move $a1, $s4
    a0 = 5;                                                     // 0x006f6ec8: addiu $a0, $zero, 5
    a1 = 0xc;                                                   // 0x006f6ecc: addiu $a1, $zero, 0xc
    a2 = s3;                                                    // 0x006f6ed0: move $a2, $s3
    func_006dec68();  // 6dec68                                 // 0x006f6ed4: jal 0x6dec68
    a3 = 0x87;                                                  // 0x006f6ed8: addiu $a3, $zero, 0x87
    v1 = *(int32_t*)((s2) + 0xdc);                              // 0x006f6edc: lw $v1, 0xdc($s2)
    a1 = s1;                                                    // 0x006f6ee0: move $a1, $s1
    func_006d6228();  // 6d6228                                 // 0x006f6ee4: jal 0x6d6228
    a0 = *(int32_t*)((v1) + 0x1c);                              // 0x006f6ee8: lw $a0, 0x1c($v1)
    s0 = v0;                                                    // 0x006f6eec: move $s0, $v0
    a0 = 6;                                                     // 0x006f6ef0: addiu $a0, $zero, 6
    a1 = 0xc;                                                   // 0x006f6ef4: addiu $a1, $zero, 0xc
    a2 = s3;                                                    // 0x006f6ef8: move $a2, $s3
    func_006dec68();  // 6dec68                                 // 0x006f6efc: jal 0x6dec68
    a3 = 0x8a;                                                  // 0x006f6f00: addiu $a3, $zero, 0x8a
    if (s0 != 0) goto label_0x6f6eb0;                           // 0x006f6f04: bnez $s0, 0x6f6eb0
    /* nop */                                                   // 0x006f6f08: nop 
    goto label_0x6f6f24;                                        // 0x006f6f0c: b 0x6f6f24
    a2 = *(int32_t*)((s2) + 0x8c);                              // 0x006f6f10: lw $a2, 0x8c($s2)
label_0x6f6f14:
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006f6f14: sw $zero, 0x44($s1)
    s6 = s1 + 0x6c;                                             // 0x006f6f18: addiu $s6, $s1, 0x6c
    s5 = s2 + 0x90;                                             // 0x006f6f1c: addiu $s5, $s2, 0x90
    a2 = *(int32_t*)((s2) + 0x8c);                              // 0x006f6f20: lw $a2, 0x8c($s2)
label_0x6f6f24:
    a0 = s6;                                                    // 0x006f6f24: move $a0, $s6
    func_00107ab8();  // 107ab8                                 // 0x006f6f28: jal 0x107ab8
    a1 = s5;                                                    // 0x006f6f2c: move $a1, $s5
    v1 = *(int32_t*)((s2) + 0x8c);                              // 0x006f6f30: lw $v1, 0x8c($s2)
    v0 = 1;                                                     // 0x006f6f34: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0x68) = v1;                             // 0x006f6f38: sw $v1, 0x68($s1)
    *(uint32_t*)((s2) + 0xb0) = s1;                             // 0x006f6f3c: sw $s1, 0xb0($s2)
    v1 = *(int32_t*)(s2);                                       // 0x006f6f40: lw $v1, 0($s2)
    *(uint32_t*)(s1) = v1;                                      // 0x006f6f44: sw $v1, 0($s1)
label_0x6f6f48:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f6f48: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006f6f4c: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006f6f50: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006f6f54: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f6f58: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f6f5c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f6f60: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f6f64: ld $s0, 0($sp)
    return;                                                     // 0x006f6f68: jr $ra
    sp = sp + 0x80;                                             // 0x006f6f6c: addiu $sp, $sp, 0x80
}