void func_0056ef10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056ef10: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x0056ef14: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x0056ef18: sd $ra, 0($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056ef1c: ori $at, $at, 0xf694
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056ef20: lw $v1, -0x5d98($gp)
    v0 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ef24: lw $v0, -0x5dc4($gp)
    a0 = v1 + at;                                               // 0x0056ef28: addu $a0, $v1, $at
    func_0056e2f0();  // 56e2f0                                 // 0x0056ef2c: jal 0x56e2f0
    a1 = v0 + 4;                                                // 0x0056ef30: addiu $a1, $v0, 4
    v1 = 4;                                                     // 0x0056ef34: addiu $v1, $zero, 4
    at = 0x67 << 16;                                            // 0x0056ef38: lui $at, 0x67
    *(uint32_t*)((v0) + 0x104) = v1;                            // 0x0056ef3c: sw $v1, 0x104($v0)
    a0 = v0;                                                    // 0x0056ef40: move $a0, $v0
    v1 = 6;                                                     // 0x0056ef44: addiu $v1, $zero, 6
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056ef48: sb $v1, 0x10c($v0)
    v1 = 1;                                                     // 0x0056ef4c: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x10d) = v1;                             // 0x0056ef50: sb $v1, 0x10d($v0)
    v1 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ef54: lw $v1, -0x5dc4($gp)
    v1 = v1 + 4;                                                // 0x0056ef58: addiu $v1, $v1, 4
    *(uint32_t*)((v0) + 0x110) = v1;                            // 0x0056ef5c: sw $v1, 0x110($v0)
    v1 = g_00671a40;  // Global at 0x00671a40                   // 0x0056ef60: lbu $v1, 0x1a40($at)
    v1 = v1 + 1;                                                // 0x0056ef64: addiu $v1, $v1, 1
    at = 0x67 << 16;                                            // 0x0056ef68: lui $at, 0x67
    g_00671a40 = v1;  // Global at 0x00671a40                   // 0x0056ef6c: sb $v1, 0x1a40($at)
    func_0056ef00();  // 56ef00                                 // 0x0056ef70: jal 0x56ef00
    *(uint8_t*)((v0) + 0x108) = v1;                             // 0x0056ef74: sb $v1, 0x108($v0)
    v1 = *(uint8_t*)((v0) + 1);                                 // 0x0056ef78: lbu $v1, 1($v0)
    at = 0x67 << 16;                                            // 0x0056ef7c: lui $at, 0x67
    v0 = 5;                                                     // 0x0056ef80: addiu $v0, $zero, 5
    *(uint8_t*)((a0) + 0x109) = v1;                             // 0x0056ef84: sb $v1, 0x109($a0)
    g_00671a30 = v0;  // Global at 0x00671a30                   // 0x0056ef88: sb $v0, 0x1a30($at)
    v0 = g_0024b32c;  // Global at 0x0024b32c (gp-0x5dc4)       // 0x0056ef8c: lw $v0, -0x5dc4($gp)
    ra = *(int64_t*)(sp);                                       // 0x0056ef90: ld $ra, 0($sp)
    v0 = v0 + 4;                                                // 0x0056ef94: addiu $v0, $v0, 4
    return;                                                     // 0x0056ef98: jr $ra
    sp = sp + 0x10;                                             // 0x0056ef9c: addiu $sp, $sp, 0x10
}