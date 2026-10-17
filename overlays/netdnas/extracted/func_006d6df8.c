void func_006d6df8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006d6df8: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006d6dfc: sd $s6, 0x70($sp)
    s6 = 0x74 << 16;                                            // 0x006d6e00: lui $s6, 0x74
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006d6e04: sd $fp, 0x90($sp)
    v0 = g_007424a0;  // Global at 0x007424a0                   // 0x006d6e08: lw $v0, 0x24a0($s6)
    fp = a0;                                                    // 0x006d6e0c: move $fp, $a0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006d6e10: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006d6e14: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006d6e18: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d6e1c: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d6e20: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d6e24: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d6e28: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d6e2c: sd $s0, 0x10($sp)
    *(uint32_t*)(sp) = a1;                                      // 0x006d6e30: sw $a1, 0($sp)
    if (v0 != 0) goto label_0x6d6e74;                           // 0x006d6e34: bnez $v0, 0x6d6e74
    *(uint32_t*)((sp) + 4) = a2;                                // 0x006d6e38: sw $a2, 4($sp)
    a0 = 0;                                                     // 0x006d6e3c: move $a0, $zero
    func_006f8dc0();  // 6f8dc0                                 // 0x006d6e40: jal 0x6f8dc0
    s7 = 0x74 << 16;                                            // 0x006d6e44: lui $s7, 0x74
    g_0074249c = v0;  // Global at 0x0074249c                   // 0x006d6e48: sw $v0, 0x249c($s7)
    func_006f8dc0();  // 6f8dc0                                 // 0x006d6e4c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006d6e50: move $a0, $zero
    v1 = 0x74 << 16;                                            // 0x006d6e54: lui $v1, 0x74
    a0 = 0;                                                     // 0x006d6e58: move $a0, $zero
    func_006f8dc0();  // 6f8dc0                                 // 0x006d6e5c: jal 0x6f8dc0
    g_00742498 = v0;  // Global at 0x00742498                   // 0x006d6e60: sw $v0, 0x2498($v1)
    if (v0 == 0) goto label_0x6d6e90;                           // 0x006d6e64: beqz $v0, 0x6d6e90
    g_007424a0 = v0;  // Global at 0x007424a0                   // 0x006d6e68: sw $v0, 0x24a0($s6)
    goto label_0x6d6e7c;                                        // 0x006d6e6c: b 0x6d6e7c
    v0 = g_0074249c;  // Global at 0x0074249c                   // 0x006d6e70: lw $v0, 0x249c($s7)
label_0x6d6e74:
    s7 = 0x74 << 16;                                            // 0x006d6e74: lui $s7, 0x74
    v0 = g_0074249c;  // Global at 0x0074249c                   // 0x006d6e78: lw $v0, 0x249c($s7)
label_0x6d6e7c:
    if (v0 == 0) goto label_0x6d6e90;                           // 0x006d6e7c: beqz $v0, 0x6d6e90
    s5 = 0x74 << 16;                                            // 0x006d6e80: lui $s5, 0x74
    v0 = g_00742498;  // Global at 0x00742498                   // 0x006d6e84: lw $v0, 0x2498($s5)
    if (v0 != 0) goto label_0x6d6e98;                           // 0x006d6e88: bnez $v0, 0x6d6e98
    s4 = 0x74 << 16;                                            // 0x006d6e8c: lui $s4, 0x74
label_0x6d6e90:
    goto label_0x6d6f50;                                        // 0x006d6e90: b 0x6d6f50
    v0 = 0;                                                     // 0x006d6e94: move $v0, $zero
label_0x6d6e98:
    v0 = g_007424a0;  // Global at 0x007424a0                   // 0x006d6e98: lw $v0, 0x24a0($s6)
    s1 = g_00742494;  // Global at 0x00742494                   // 0x006d6e9c: lw $s1, 0x2494($s4)
    s0 = *(int32_t*)(v0);                                       // 0x006d6ea0: lw $s0, 0($v0)
    v1 = s1 + 1;                                                // 0x006d6ea4: addiu $v1, $s1, 1
    v0 = (s0 < v1) ? 1 : 0;                                     // 0x006d6ea8: slt $v0, $s0, $v1
    if (v0 == 0) goto label_0x6d6ef4;                           // 0x006d6eac: beqz $v0, 0x6d6ef4
    g_00742494 = v1;  // Global at 0x00742494                   // 0x006d6eb0: sw $v1, 0x2494($s4)
    s3 = 0x11 << 16;                                            // 0x006d6eb4: lui $s3, 0x11
    s2 = 0x6d << 16;                                            // 0x006d6eb8: lui $s2, 0x6d
    a0 = g_0074249c;  // Global at 0x0074249c                   // 0x006d6ebc: lw $a0, 0x249c($s7)
label_0x6d6ec0:
    a1 = s3 + -0x54e0;                                          // 0x006d6ec0: addiu $a1, $s3, -0x54e0
    func_006f91e8();  // 6f91e8                                 // 0x006d6ec4: jal 0x6f91e8
    s0 = s0 + 1;                                                // 0x006d6ec8: addiu $s0, $s0, 1
    a0 = *(int32_t*)((s5) + 0x2498);                            // 0x006d6ecc: lw $a0, 0x2498($s5)
    func_006f91e8();  // 6f91e8                                 // 0x006d6ed0: jal 0x6f91e8
    a1 = s2 + 0x5f40;                                           // 0x006d6ed4: addiu $a1, $s2, 0x5f40
    a0 = *(int32_t*)((s6) + 0x24a0);                            // 0x006d6ed8: lw $a0, 0x24a0($s6)
    func_006f91e8();  // 6f91e8                                 // 0x006d6edc: jal 0x6f91e8
    a1 = 0;                                                     // 0x006d6ee0: move $a1, $zero
    v1 = *(int32_t*)((s4) + 0x2494);                            // 0x006d6ee4: lw $v1, 0x2494($s4)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x006d6ee8: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x6d6ec0;                           // 0x006d6eec: bnez $v1, 0x6d6ec0
    a0 = *(int32_t*)((s7) + 0x249c);                            // 0x006d6ef0: lw $a0, 0x249c($s7)
label_0x6d6ef4:
    if (fp == 0) goto label_0x6d6f0c;                           // 0x006d6ef4: beqz $fp, 0x6d6f0c
    v0 = *(int32_t*)((s7) + 0x249c);                            // 0x006d6ef8: lw $v0, 0x249c($s7)
    v1 = s1 << 2;                                               // 0x006d6efc: sll $v1, $s1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d6f00: lw $a0, 4($v0)
    v1 = v1 + a0;                                               // 0x006d6f04: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = fp;                                      // 0x006d6f08: sw $fp, 0($v1)
label_0x6d6f0c:
    v0 = *(int32_t*)(sp);                                       // 0x006d6f0c: lw $v0, 0($sp)
    if (v0 == 0) goto label_0x6d6f2c;                           // 0x006d6f10: beqz $v0, 0x6d6f2c
    v0 = *(int32_t*)((s5) + 0x2498);                            // 0x006d6f14: lw $v0, 0x2498($s5)
    v1 = s1 << 2;                                               // 0x006d6f18: sll $v1, $s1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d6f1c: lw $a0, 4($v0)
    v0 = *(int32_t*)(sp);                                       // 0x006d6f20: lw $v0, 0($sp)
    v1 = v1 + a0;                                               // 0x006d6f24: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006d6f28: sw $v0, 0($v1)
label_0x6d6f2c:
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006d6f2c: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6d6f4c;                           // 0x006d6f30: beqz $v0, 0x6d6f4c
    v0 = *(int32_t*)((s6) + 0x24a0);                            // 0x006d6f34: lw $v0, 0x24a0($s6)
    v1 = s1 << 2;                                               // 0x006d6f38: sll $v1, $s1, 2
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006d6f3c: lw $a0, 4($v0)
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006d6f40: lw $v0, 4($sp)
    v1 = v1 + a0;                                               // 0x006d6f44: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = v0;                                      // 0x006d6f48: sw $v0, 0($v1)
label_0x6d6f4c:
    v0 = s1;                                                    // 0x006d6f4c: move $v0, $s1
label_0x6d6f50:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006d6f50: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006d6f54: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006d6f58: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006d6f5c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006d6f60: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d6f64: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d6f68: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d6f6c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d6f70: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d6f74: ld $s0, 0x10($sp)
    return;                                                     // 0x006d6f78: jr $ra
    sp = sp + 0xb0;                                             // 0x006d6f7c: addiu $sp, $sp, 0xb0
}