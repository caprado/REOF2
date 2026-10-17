void func_006f2e28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006f2e28: addiu $sp, $sp, -0x50
    a1 = 0x15;                                                  // 0x006f2e2c: addiu $a1, $zero, 0x15
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006f2e30: sd $s3, 0x30($sp)
    a3 = 2;                                                     // 0x006f2e34: addiu $a3, $zero, 2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2e38: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f2e3c: sd $s0, 0($sp)
    s2 = 0;                                                     // 0x006f2e40: move $s2, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f2e44: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006f2e48: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f2e4c: sd $s1, 0x10($sp)
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2e50: lw $v0, 0x54($s0)
    *(uint32_t*)((v0) + 0x10c) = 0;                             // 0x006f2e54: sw $zero, 0x10c($v0)
    a2 = *(int32_t*)((s0) + 0x54);                              // 0x006f2e58: lw $a2, 0x54($s0)
    func_006f2190();  // 6f2190                                 // 0x006f2e5c: jal 0x6f2190
    a2 = a2 + 0x110;                                            // 0x006f2e60: addiu $a2, $a2, 0x110
    s3 = v0;                                                    // 0x006f2e64: move $s3, $v0
    if (s3 > 0) goto label_0x6f2e7c;                            // 0x006f2e68: bgtz $s3, 0x6f2e7c
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2e6c: lw $v1, 0x54($s0)
    v0 = 1;                                                     // 0x006f2e70: addiu $v0, $zero, 1
    goto label_0x6f2f84;                                        // 0x006f2e74: b 0x6f2f84
    *(uint32_t*)((v1) + 0x10c) = v0;                            // 0x006f2e78: sw $v0, 0x10c($v1)
label_0x6f2e7c:
    s1 = 2;                                                     // 0x006f2e7c: addiu $s1, $zero, 2
    v0 = *(int8_t*)((v1) + 0x110);                              // 0x006f2e80: lb $v0, 0x110($v1)
    if (v0 != s1) { v0 = *(int32_t*)((s0) + 0xe0); goto label_0x6f2ea4; }  // 0x006f2e84: bnel $v0, $s1, 0x6f2ea4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2e88: lw $v0, 0xe0($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f2e8c: lw $a0, 0x10($s0)
    a1 = 0xb;                                                   // 0x006f2e90: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006f2e94: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006f2e98: jal 0x6c2e70
    a3 = 0;                                                     // 0x006f2e9c: move $a3, $zero
    v0 = *(int32_t*)((s0) + 0xe0);                              // 0x006f2ea0: lw $v0, 0xe0($s0)
label_0x6f2ea4:
    if (v0 == 0) goto label_0x6f2ef4;                           // 0x006f2ea4: beqz $v0, 0x6f2ef4
    a1 = 0xb;                                                   // 0x006f2ea8: addiu $a1, $zero, 0xb
    *(uint32_t*)((s0) + 0x18) = s1;                             // 0x006f2eac: sw $s1, 0x18($s0)
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f2eb0: lw $a0, 0x10($s0)
    a2 = 0;                                                     // 0x006f2eb4: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006f2eb8: jal 0x6c2e70
    a3 = 0;                                                     // 0x006f2ebc: move $a3, $zero
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f2ec0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f2ec4: dsra32 $v0, $v0, 0
    if (v0 >= 0) goto label_0x6f2ef0;                           // 0x006f2ec8: bgez $v0, 0x6f2ef0
    v0 = 1;                                                     // 0x006f2ecc: addiu $v0, $zero, 1
    func_006c27f8();  // 6c27f8                                 // 0x006f2ed0: jal 0x6c27f8
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x006f2ed4: lw $a0, 0x10($s0)
    if (v0 == 0) goto label_0x6f2ee8;                           // 0x006f2ed8: beqz $v0, 0x6f2ee8
    v0 = 1;                                                     // 0x006f2edc: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2ee0: lw $v1, 0x54($s0)
    *(uint32_t*)((v1) + 0x10c) = v0;                            // 0x006f2ee4: sw $v0, 0x10c($v1)
label_0x6f2ee8:
    goto label_0x6f2f88;                                        // 0x006f2ee8: b 0x6f2f88
    v0 = -1;                                                    // 0x006f2eec: addiu $v0, $zero, -1
label_0x6f2ef0:
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x006f2ef0: sw $v0, 0x18($s0)
label_0x6f2ef4:
    v0 = *(int32_t*)((s0) + 0xc0);                              // 0x006f2ef4: lw $v0, 0xc0($s0)
    if (v0 != 0) goto label_0x6f2f08;                           // 0x006f2ef8: bnez $v0, 0x6f2f08
    t0 = v0;                                                    // 0x006f2efc: move $t0, $v0
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f2f00: lw $v0, 0xdc($s0)
    t0 = *(int32_t*)((v0) + 0x7c);                              // 0x006f2f04: lw $t0, 0x7c($v0)
label_0x6f2f08:
    if (t0 == 0) goto label_0x6f2f2c;                           // 0x006f2f08: beqz $t0, 0x6f2f2c
    a0 = s0;                                                    // 0x006f2f0c: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2f10: lw $v0, 0x54($s0)
    a1 = 0x4008;                                                // 0x006f2f14: addiu $a1, $zero, 0x4008
    a2 = *(int8_t*)((v0) + 0x110);                              // 0x006f2f18: lb $a2, 0x110($v0)
    v1 = *(int8_t*)((v0) + 0x111);                              // 0x006f2f1c: lb $v1, 0x111($v0)
    a2 = a2 << 8;                                               // 0x006f2f20: sll $a2, $a2, 8
    /* call function at address in t0 */                        // 0x006f2f24: jalr $t0
    a2 = a2 | v1;                                               // 0x006f2f28: or $a2, $a2, $v1
label_0x6f2f2c:
    v0 = *(int32_t*)((s0) + 0xc4);                              // 0x006f2f2c: lw $v0, 0xc4($s0)
    if (v0 == 0) goto label_0x6f2f44;                           // 0x006f2f30: beqz $v0, 0x6f2f44
    t0 = 0;                                                     // 0x006f2f34: move $t0, $zero
    t0 = v0;                                                    // 0x006f2f38: move $t0, $v0
    goto label_0x6f2f5c;                                        // 0x006f2f3c: b 0x6f2f5c
    s2 = *(int32_t*)((s0) + 0xc8);                              // 0x006f2f40: lw $s2, 0xc8($s0)
label_0x6f2f44:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f2f44: lw $v0, 0xdc($s0)
    v1 = *(int32_t*)((v0) + 0x80);                              // 0x006f2f48: lw $v1, 0x80($v0)
    if (v1 == 0) goto label_0x6f2f5c;                           // 0x006f2f4c: beqz $v1, 0x6f2f5c
    /* nop */                                                   // 0x006f2f50: nop 
    s2 = *(int32_t*)((v0) + 0x84);                              // 0x006f2f54: lw $s2, 0x84($v0)
    t0 = v1;                                                    // 0x006f2f58: move $t0, $v1
label_0x6f2f5c:
    if (t0 == 0) goto label_0x6f2f84;                           // 0x006f2f5c: beqz $t0, 0x6f2f84
    a0 = s0;                                                    // 0x006f2f60: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006f2f64: lw $v0, 0x54($s0)
    a3 = s2;                                                    // 0x006f2f68: move $a3, $s2
    a1 = 0x4008;                                                // 0x006f2f6c: addiu $a1, $zero, 0x4008
    a2 = *(int8_t*)((v0) + 0x110);                              // 0x006f2f70: lb $a2, 0x110($v0)
    v1 = *(int8_t*)((v0) + 0x111);                              // 0x006f2f74: lb $v1, 0x111($v0)
    a2 = a2 << 8;                                               // 0x006f2f78: sll $a2, $a2, 8
    /* call function at address in t0 */                        // 0x006f2f7c: jalr $t0
    a2 = a2 | v1;                                               // 0x006f2f80: or $a2, $a2, $v1
label_0x6f2f84:
    v0 = s3;                                                    // 0x006f2f84: move $v0, $s3
label_0x6f2f88:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f2f88: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006f2f8c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2f90: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2f94: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2f98: ld $s0, 0($sp)
    return;                                                     // 0x006f2f9c: jr $ra
    sp = sp + 0x50;                                             // 0x006f2fa0: addiu $sp, $sp, 0x50
}