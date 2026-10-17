void func_0056f000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056f000: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056f004: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056f008: sd $ra, 0x10($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056f00c: ori $at, $at, 0xf694
    *(vec128_t*)(sp) = s0;                                      // 0x0056f010: sq $s0, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x0056f014: lw $a1, 0($a0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f018: lw $v0, -0x5d98($gp)
    func_0056e2f0();  // 56e2f0                                 // 0x0056f01c: jal 0x56e2f0
    a0 = v0 + at;                                               // 0x0056f020: addu $a0, $v0, $at
    v1 = 4;                                                     // 0x0056f024: addiu $v1, $zero, 4
    s0 = v0;                                                    // 0x0056f028: move $s0, $v0
    *(uint32_t*)((v0) + 0x104) = v1;                            // 0x0056f02c: sw $v1, 0x104($v0)
    v1 = 1;                                                     // 0x0056f030: addiu $v1, $zero, 1
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056f034: sb $v1, 0x10c($v0)
    func_0056eff0();  // 56eff0                                 // 0x0056f038: jal 0x56eff0
    *(uint8_t*)((v0) + 0x10d) = v1;                             // 0x0056f03c: sb $v1, 0x10d($v0)
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x0056f040: sw $v0, 0x110($s0)
    at = 0x67 << 16;                                            // 0x0056f044: lui $at, 0x67
    a0 = g_00671a40;  // Global at 0x00671a40                   // 0x0056f048: lbu $a0, 0x1a40($at)
    v1 = 1;                                                     // 0x0056f04c: addiu $v1, $zero, 1
    a0 = a0 + 1;                                                // 0x0056f050: addiu $a0, $a0, 1
    at = 0x67 << 16;                                            // 0x0056f054: lui $at, 0x67
    g_00671a40 = a0;  // Global at 0x00671a40                   // 0x0056f058: sb $a0, 0x1a40($at)
    *(uint8_t*)((s0) + 0x108) = a0;                             // 0x0056f05c: sb $a0, 0x108($s0)
    at = 0x67 << 16;                                            // 0x0056f060: lui $at, 0x67
    *(uint8_t*)((s0) + 0x109) = 0;                              // 0x0056f064: sb $zero, 0x109($s0)
    g_00671a30 = v1;  // Global at 0x00671a30                   // 0x0056f068: sb $v1, 0x1a30($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056f06c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f070: lq $s0, 0($sp)
    return;                                                     // 0x0056f074: jr $ra
    sp = sp + 0x20;                                             // 0x0056f078: addiu $sp, $sp, 0x20
}