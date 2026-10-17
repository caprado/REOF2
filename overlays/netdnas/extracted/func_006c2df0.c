void func_006c2df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2df0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2df4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2df8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c2dfc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c2e00: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c2e04: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2e08: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006c2e0c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2e10: sd $s1, 0x10($sp)
    if (s0 == 0) goto label_0x6c2f4c;                           // 0x006c2e14: beqz $s0, 0x6c2f4c
    v0 = 0;                                                     // 0x006c2e18: move $v0, $zero
    v0 = *(int32_t*)(s0);                                       // 0x006c2e1c: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c2e34;                           // 0x006c2e20: beqz $v0, 0x6c2e34
    s1 = *(int32_t*)((s0) + 4);                                 // 0x006c2e24: lw $s1, 4($s0)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006c2e28: lw $v0, 8($v0)
    if (v0 != 0) goto label_0x6c2e44;                           // 0x006c2e2c: bnez $v0, 0x6c2e44
    /* nop */                                                   // 0x006c2e30: nop 
label_0x6c2e34:
    a0 = 0x20;                                                  // 0x006c2e34: addiu $a0, $zero, 0x20
    a1 = 0x6a;                                                  // 0x006c2e38: addiu $a1, $zero, 0x6a
    goto label_0x6c2e8c;                                        // 0x006c2e3c: b 0x6c2e8c
    a2 = 0x6f;                                                  // 0x006c2e40: addiu $a2, $zero, 0x6f
label_0x6c2e44:
    if (s1 == 0) goto label_0x6c2e74;                           // 0x006c2e44: beqz $s1, 0x6c2e74
    a0 = s0;                                                    // 0x006c2e48: move $a0, $s0
    a1 = 3;                                                     // 0x006c2e4c: addiu $a1, $zero, 3
    a2 = s2;                                                    // 0x006c2e50: move $a2, $s2
    a3 = s3;                                                    // 0x006c2e54: move $a3, $s3
    t0 = 0;                                                     // 0x006c2e58: move $t0, $zero
    /* call function at address in s1 */                        // 0x006c2e5c: jalr $s1
    t1 = 1;                                                     // 0x006c2e60: addiu $t1, $zero, 1
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2e64: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2e68: dsra32 $t1, $t1, 0
    if (t1 <= 0) goto label_0x6c2f4c;                           // 0x006c2e6c: blez $t1, 0x6c2f4c
    v0 = t1;                                                    // 0x006c2e70: move $v0, $t1
label_0x6c2e74:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2e74: lw $v0, 0xc($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c2ea0; } // 0x006c2e78: bnezl $v0, 0x6c2ea0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2e7c: lw $v1, 0($s0)
    a0 = 0x20;                                                  // 0x006c2e80: addiu $a0, $zero, 0x20
    a1 = 0x6a;                                                  // 0x006c2e84: addiu $a1, $zero, 0x6a
    a2 = 0x6e;                                                  // 0x006c2e88: addiu $a2, $zero, 0x6e
label_0x6c2e8c:
    a3 = 0;                                                     // 0x006c2e8c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c2e90: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c2e94: move $t0, $zero
    goto label_0x6c2f4c;                                        // 0x006c2e98: b 0x6c2f4c
    v0 = -2;                                                    // 0x006c2e9c: addiu $v0, $zero, -2
label_0x6c2ea0:
    a0 = s0;                                                    // 0x006c2ea0: move $a0, $s0
    a1 = s2;                                                    // 0x006c2ea4: move $a1, $s2
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c2ea8: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006c2eac: jalr $v0
    a2 = s3;                                                    // 0x006c2eb0: move $a2, $s3
    t1 = v0;                                                    // 0x006c2eb4: move $t1, $v0
    if (t1 <= 0) { v0 = *(int32_t*)((s0) + 0x14); goto label_0x6c2ed0; }  // 0x006c2eb8: blezl $t1, 0x6c2ed0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2ebc: lw $v0, 0x14($s0)
    v0 = *(int64_t*)((s0) + 0x38);                              // 0x006c2ec0: ld $v0, 0x38($s0)
    v0 = t1 + v0;  // 64-bit                                    // 0x006c2ec4: daddu $v0, $t1, $v0
    *(uint64_t*)((s0) + 0x38) = v0;                             // 0x006c2ec8: sd $v0, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006c2ecc: lw $v0, 0x14($s0)
label_0x6c2ed0:
    v0 = v0 & 0x10;                                             // 0x006c2ed0: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6c2efc;                           // 0x006c2ed4: beqz $v0, 0x6c2efc
    a0 = s0;                                                    // 0x006c2ed8: move $a0, $s0
    a1 = 0xb;                                                   // 0x006c2edc: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006c2ee0: move $a2, $zero
    func_006c3090();  // 6c3090                                 // 0x006c2ee4: jal 0x6c3090
    a3 = 0;                                                     // 0x006c2ee8: move $a3, $zero
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2eec: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2ef0: dsra32 $t1, $t1, 0
    if (t1 <= 0) goto label_0x6c2f4c;                           // 0x006c2ef4: blez $t1, 0x6c2f4c
    v0 = t1;                                                    // 0x006c2ef8: move $v0, $t1
label_0x6c2efc:
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006c2efc: lw $v0, 0x2c($s0)
    if (v0 > 0) goto label_0x6c2f24;                            // 0x006c2f00: bgtz $v0, 0x6c2f24
    a0 = 0x20;                                                  // 0x006c2f04: addiu $a0, $zero, 0x20
    a1 = 0x6a;                                                  // 0x006c2f08: addiu $a1, $zero, 0x6a
    a2 = 0x2a;                                                  // 0x006c2f0c: addiu $a2, $zero, 0x2a
    a3 = 0;                                                     // 0x006c2f10: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c2f14: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c2f18: move $t0, $zero
    goto label_0x6c2f4c;                                        // 0x006c2f1c: b 0x6c2f4c
    v0 = 0;                                                     // 0x006c2f20: move $v0, $zero
label_0x6c2f24:
    if (s1 == 0) goto label_0x6c2f48;                           // 0x006c2f24: beqz $s1, 0x6c2f48
    a0 = s0;                                                    // 0x006c2f28: move $a0, $s0
    a2 = s2;                                                    // 0x006c2f2c: move $a2, $s2
    a3 = s3;                                                    // 0x006c2f30: move $a3, $s3
    a1 = 0x83;                                                  // 0x006c2f34: addiu $a1, $zero, 0x83
    /* call function at address in s1 */                        // 0x006c2f38: jalr $s1
    t0 = 0;                                                     // 0x006c2f3c: move $t0, $zero
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2f40: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2f44: dsra32 $t1, $t1, 0
label_0x6c2f48:
    v0 = t1;                                                    // 0x006c2f48: move $v0, $t1
label_0x6c2f4c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2f4c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2f50: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2f54: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2f58: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2f5c: ld $s0, 0($sp)
    return;                                                     // 0x006c2f60: jr $ra
    sp = sp + 0x50;                                             // 0x006c2f64: addiu $sp, $sp, 0x50
}