void func_0056ecd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056ecd0: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056ecd4: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056ecd8: sd $ra, 0x10($sp)
    at = 0x0004f588;  // at | 0xf588                            // 0x0056ecdc: ori $at, $at, 0xf588
    *(vec128_t*)(sp) = s0;                                      // 0x0056ece0: sq $s0, 0($sp)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ece4: lw $v0, -0x5d98($gp)
    a1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ece8: lw $a1, -0x5dc4($gp)
    func_0056e490();  // 56e490                                 // 0x0056ecec: jal 0x56e490
    a0 = v0 + at;                                               // 0x0056ecf0: addu $a0, $v0, $at
    s0 = v0;                                                    // 0x0056ecf4: move $s0, $v0
    at = 4 << 16;                                               // 0x0056ecf8: lui $at, 4
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ecfc: lw $v0, -0x5d98($gp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056ed00: ori $at, $at, 0xf694
    a1 = s0 + 4;                                                // 0x0056ed04: addiu $a1, $s0, 4
    func_0056e2f0();  // 56e2f0                                 // 0x0056ed08: jal 0x56e2f0
    a0 = v0 + at;                                               // 0x0056ed0c: addu $a0, $v0, $at
    a0 = 4;                                                     // 0x0056ed10: addiu $a0, $zero, 4
    *(uint32_t*)((v0) + 0x104) = a0;                            // 0x0056ed14: sw $a0, 0x104($v0)
    v1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ed18: lw $v1, -0x5dc4($gp)
    if (s0 != v1) goto label_0x56ed5c;                          // 0x0056ed1c: bne $s0, $v1, 0x56ed5c
    v1 = 6;                                                     // 0x0056ed20: addiu $v1, $zero, 6
    a0 = 1;                                                     // 0x0056ed24: addiu $a0, $zero, 1
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056ed28: sb $v1, 0x10c($v0)
    at = 0x67 << 16;                                            // 0x0056ed2c: lui $at, 0x67
    *(uint8_t*)((v0) + 0x10d) = a0;                             // 0x0056ed30: sb $a0, 0x10d($v0)
    v1 = 5;                                                     // 0x0056ed34: addiu $v1, $zero, 5
    a0 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ed38: lw $a0, -0x5dc4($gp)
    a0 = a0 + 4;                                                // 0x0056ed3c: addiu $a0, $a0, 4
    *(uint32_t*)((v0) + 0x110) = a0;                            // 0x0056ed40: sw $a0, 0x110($v0)
    a1 = *(uint8_t*)((s0) + 0x108);                             // 0x0056ed44: lbu $a1, 0x108($s0)
    a0 = *(uint8_t*)((s0) + 0x109);                             // 0x0056ed48: lbu $a0, 0x109($s0)
    *(uint8_t*)((v0) + 0x108) = a1;                             // 0x0056ed4c: sb $a1, 0x108($v0)
    *(uint8_t*)((v0) + 0x109) = a0;                             // 0x0056ed50: sb $a0, 0x109($v0)
    goto label_0x56ed90;                                        // 0x0056ed54: b 0x56ed90
    g_00671a30 = v1;  // Global at 0x00671a30                   // 0x0056ed58: sb $v1, 0x1a30($at)
label_0x56ed5c:
    *(uint8_t*)((v0) + 0x10c) = a0;                             // 0x0056ed5c: sb $a0, 0x10c($v0)
    v1 = 1;                                                     // 0x0056ed60: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x10d) = v1;                             // 0x0056ed64: sb $v1, 0x10d($v0)
    at = 0x67 << 16;                                            // 0x0056ed68: lui $at, 0x67
    a0 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ed6c: lw $a0, -0x5dc4($gp)
    v1 = 3;                                                     // 0x0056ed70: addiu $v1, $zero, 3
    a0 = a0 + 4;                                                // 0x0056ed74: addiu $a0, $a0, 4
    *(uint32_t*)((v0) + 0x110) = a0;                            // 0x0056ed78: sw $a0, 0x110($v0)
    a1 = *(uint8_t*)((s0) + 0x108);                             // 0x0056ed7c: lbu $a1, 0x108($s0)
    a0 = *(uint8_t*)((s0) + 0x109);                             // 0x0056ed80: lbu $a0, 0x109($s0)
    *(uint8_t*)((v0) + 0x108) = a1;                             // 0x0056ed84: sb $a1, 0x108($v0)
    *(uint8_t*)((v0) + 0x109) = a0;                             // 0x0056ed88: sb $a0, 0x109($v0)
    g_00671a30 = v1;  // Global at 0x00671a30                   // 0x0056ed8c: sb $v1, 0x1a30($at)
label_0x56ed90:
    v0 = s0 + 4;                                                // 0x0056ed90: addiu $v0, $s0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056ed94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056ed98: lq $s0, 0($sp)
    return;                                                     // 0x0056ed9c: jr $ra
    sp = sp + 0x20;                                             // 0x0056eda0: addiu $sp, $sp, 0x20
}