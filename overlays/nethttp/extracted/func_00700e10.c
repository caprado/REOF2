void func_00700e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00700e10: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x00700e14: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x00700e18: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x00700e1c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x00700e20: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00700e24: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x00700e28: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x00700e2c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x00700e30: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x00700e34: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x00700e38: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x00700e3c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x700e54;                           // 0x00700e40: beqz $s1, 0x700e54
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x00700e44: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x00700e48: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x700e74;                           // 0x00700e4c: bnez $v0, 0x700e74
    s0 = v0;                                                    // 0x00700e50: move $s0, $v0
label_0x700e54:
    func_00700fc8();  // 700fc8                                 // 0x00700e54: jal 0x700fc8
    /* nop */                                                   // 0x00700e58: nop 
    s0 = v0;                                                    // 0x00700e5c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x700e74; } // 0x00700e60: bnezl $s0, 0x700e74
    /* (delay slot executed only when the branch above is taken) */  // 0x00700e64: lw $v1, 0($s2)
    v0 = 0x29;                                                  // 0x00700e68: addiu $v0, $zero, 0x29
    goto label_0x700f60;                                        // 0x00700e6c: b 0x700f60
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700e70: sw $v0, 0x2c($sp)
label_0x700e74:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x00700e74: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x700e90;                           // 0x00700e78: beqz $v0, 0x700e90
    *(uint32_t*)(sp) = v1;                                      // 0x00700e7c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x00700e80: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00700e84: dsra32 $v0, $v0, 0
    goto label_0x700e94;                                        // 0x00700e88: b 0x700e94
    v0 = v1 + v0;                                               // 0x00700e8c: addu $v0, $v1, $v0
label_0x700e90:
    v0 = 0;                                                     // 0x00700e90: move $v0, $zero
label_0x700e94:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x00700e94: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x00700e98: move $a0, $sp
    func_006bf300();  // 6bf300                                 // 0x00700e9c: jal 0x6bf300
    a1 = sp + 0x30;                                             // 0x00700ea0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x700eb8;                           // 0x00700ea4: bnez $v0, 0x700eb8
    v0 = *(int32_t*)(sp);                                       // 0x00700ea8: lw $v0, 0($sp)
    v0 = 0x2c;                                                  // 0x00700eac: addiu $v0, $zero, 0x2c
    goto label_0x700f60;                                        // 0x00700eb0: b 0x700f60
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700eb4: sw $v0, 0x2c($sp)
label_0x700eb8:
    a0 = s0;                                                    // 0x00700eb8: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x00700ebc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x00700ec0: move $a1, $sp
    func_006fe540();  // 6fe540                                 // 0x00700ec4: jal 0x6fe540
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00700ec8: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x700ee0;                           // 0x00700ecc: bnez $v0, 0x700ee0
    a2 = *(int32_t*)(sp);                                       // 0x00700ed0: lw $a2, 0($sp)
    v0 = 0x2d;                                                  // 0x00700ed4: addiu $v0, $zero, 0x2d
    goto label_0x700f60;                                        // 0x00700ed8: b 0x700f60
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700edc: sw $v0, 0x2c($sp)
label_0x700ee0:
    a0 = s0 + 4;                                                // 0x00700ee0: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x00700ee4: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x00700ee8: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x00700eec: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x00700ef0: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x00700ef4: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x00700ef8: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x00700efc: move $a2, $v0
    func_006bffa8();  // 6bffa8                                 // 0x00700f00: jal 0x6bffa8
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00700f04: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x700f1c;                           // 0x00700f08: bnez $v0, 0x700f1c
    v0 = *(int32_t*)(sp);                                       // 0x00700f0c: lw $v0, 0($sp)
    v0 = 0x2e;                                                  // 0x00700f10: addiu $v0, $zero, 0x2e
    goto label_0x700f60;                                        // 0x00700f14: b 0x700f60
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700f18: sw $v0, 0x2c($sp)
label_0x700f1c:
    a0 = sp;                                                    // 0x00700f1c: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00700f20: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x00700f24: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x00700f28: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x00700f2c: dsubu $v1, $v1, $v0
    func_006bf280();  // 6bf280                                 // 0x00700f30: jal 0x6bf280
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x00700f34: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x700f4c;                           // 0x00700f38: bnez $v0, 0x700f4c
    v0 = *(int32_t*)(sp);                                       // 0x00700f3c: lw $v0, 0($sp)
    v0 = 0x2f;                                                  // 0x00700f40: addiu $v0, $zero, 0x2f
    goto label_0x700f60;                                        // 0x00700f44: b 0x700f60
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700f48: sw $v0, 0x2c($sp)
label_0x700f4c:
    if (s1 == 0) goto label_0x700f58;                           // 0x00700f4c: beqz $s1, 0x700f58
    *(uint32_t*)(s2) = v0;                                      // 0x00700f50: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x00700f54: sw $s0, 0($s1)
label_0x700f58:
    goto label_0x700fb0;                                        // 0x00700f58: b 0x700fb0
    v0 = s0;                                                    // 0x00700f5c: move $v0, $s0
label_0x700f60:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00700f60: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x00700f64: addiu $a0, $zero, 0xd
    a1 = 0xae;                                                  // 0x00700f68: addiu $a1, $zero, 0xae
    a3 = 0;                                                     // 0x00700f6c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x00700f70: jal 0x6d3230
    t0 = 0;                                                     // 0x00700f74: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x00700f78: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x00700f7c: lw $a1, 0x24($sp)
    func_006bf5f0();  // 6bf5f0                                 // 0x00700f80: jal 0x6bf5f0
    a1 = a1 - a0;                                               // 0x00700f84: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x700fb0;                           // 0x00700f88: beqz $s0, 0x700fb0
    v0 = 0;                                                     // 0x00700f8c: move $v0, $zero
    if (s1 == 0) goto label_0x700fa4;                           // 0x00700f90: beqz $s1, 0x700fa4
    /* nop */                                                   // 0x00700f94: nop 
    v0 = *(int32_t*)(s1);                                       // 0x00700f98: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x700fb0;                          // 0x00700f9c: beq $v0, $s0, 0x700fb0
    v0 = 0;                                                     // 0x00700fa0: move $v0, $zero
label_0x700fa4:
    func_00701048();  // 701048                                 // 0x00700fa4: jal 0x701048
    a0 = s0;                                                    // 0x00700fa8: move $a0, $s0
    v0 = 0;                                                     // 0x00700fac: move $v0, $zero
label_0x700fb0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00700fb0: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x00700fb4: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x00700fb8: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00700fbc: ld $s0, 0x40($sp)
    return;                                                     // 0x00700fc0: jr $ra
    sp = sp + 0x80;                                             // 0x00700fc4: addiu $sp, $sp, 0x80
}