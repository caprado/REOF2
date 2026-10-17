void func_0056edf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056edf0: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056edf4: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056edf8: sd $ra, 0x10($sp)
    at = 0x0004f588;  // at | 0xf588                            // 0x0056edfc: ori $at, $at, 0xf588
    *(vec128_t*)(sp) = s0;                                      // 0x0056ee00: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ee04: lw $v0, -0x5d98($gp)
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ee08: lw $a1, -0x5dc4($gp)
    func_0056e4d0();  // 56e4d0                                 // 0x0056ee0c: jal 0x56e4d0
    a0 = v0 + at;                                               // 0x0056ee10: addu $a0, $v0, $at
    s0 = v0;                                                    // 0x0056ee14: move $s0, $v0
    at = 4 << 16;                                               // 0x0056ee18: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ee1c: lw $v0, -0x5d98($gp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056ee20: ori $at, $at, 0xf694
    a1 = s0 + 4;                                                // 0x0056ee24: addiu $a1, $s0, 4
    func_0056e2f0();  // 56e2f0                                 // 0x0056ee28: jal 0x56e2f0
    a0 = v0 + at;                                               // 0x0056ee2c: addu $a0, $v0, $at
    a1 = 4;                                                     // 0x0056ee30: addiu $a1, $zero, 4
    *(uint32_t*)((v0) + 0x104) = a1;                            // 0x0056ee34: sw $a1, 0x104($v0)
    v1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ee38: lw $v1, -0x5dc4($gp)
    if (s0 != v1) goto label_0x56ee80;                          // 0x0056ee3c: bne $s0, $v1, 0x56ee80
    v1 = 5;                                                     // 0x0056ee40: addiu $v1, $zero, 5
    v1 = 6;                                                     // 0x0056ee44: addiu $v1, $zero, 6
    a0 = 1;                                                     // 0x0056ee48: addiu $a0, $zero, 1
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056ee4c: sb $v1, 0x10c($v0)
    at = 0x67 << 16;                                            // 0x0056ee50: lui $at, 0x67
    *(uint8_t*)((v0) + 0x10d) = a0;                             // 0x0056ee54: sb $a0, 0x10d($v0)
    v1 = 5;                                                     // 0x0056ee58: addiu $v1, $zero, 5
    a0 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ee5c: lw $a0, -0x5dc4($gp)
    a0 = a0 + 4;                                                // 0x0056ee60: addiu $a0, $a0, 4
    *(uint32_t*)((v0) + 0x110) = a0;                            // 0x0056ee64: sw $a0, 0x110($v0)
    a1 = *(uint8_t*)((s0) + 0x108);                             // 0x0056ee68: lbu $a1, 0x108($s0)
    a0 = *(uint8_t*)((s0) + 0x109);                             // 0x0056ee6c: lbu $a0, 0x109($s0)
    *(uint8_t*)((v0) + 0x108) = a1;                             // 0x0056ee70: sb $a1, 0x108($v0)
    *(uint8_t*)((v0) + 0x109) = a0;                             // 0x0056ee74: sb $a0, 0x109($v0)
    goto label_0x56eeac;                                        // 0x0056ee78: b 0x56eeac
    g_00671a30 = v1;  // Global at 0x00671a30                   // 0x0056ee7c: sb $v1, 0x1a30($at)
label_0x56ee80:
    a0 = 1;                                                     // 0x0056ee80: addiu $a0, $zero, 1
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056ee84: sb $v1, 0x10c($v0)
    at = 0x67 << 16;                                            // 0x0056ee88: lui $at, 0x67
    v1 = s0 + 4;                                                // 0x0056ee8c: addiu $v1, $s0, 4
    *(uint8_t*)((v0) + 0x10d) = a0;                             // 0x0056ee90: sb $a0, 0x10d($v0)
    *(uint32_t*)((v0) + 0x110) = v1;                            // 0x0056ee94: sw $v1, 0x110($v0)
    a0 = *(uint8_t*)((s0) + 0x108);                             // 0x0056ee98: lbu $a0, 0x108($s0)
    v1 = *(uint8_t*)((s0) + 0x109);                             // 0x0056ee9c: lbu $v1, 0x109($s0)
    *(uint8_t*)((v0) + 0x108) = a0;                             // 0x0056eea0: sb $a0, 0x108($v0)
    *(uint8_t*)((v0) + 0x109) = v1;                             // 0x0056eea4: sb $v1, 0x109($v0)
    g_00671a30 = a1;  // Global at 0x00671a30                   // 0x0056eea8: sb $a1, 0x1a30($at)
label_0x56eeac:
    v0 = s0 + 4;                                                // 0x0056eeac: addiu $v0, $s0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056eeb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056eeb4: lq $s0, 0($sp)
    return;                                                     // 0x0056eeb8: jr $ra
    sp = sp + 0x20;                                             // 0x0056eebc: addiu $sp, $sp, 0x20
}