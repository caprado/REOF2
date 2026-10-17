void func_0056f080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0056f080: addiu $sp, $sp, -0x20
    at = 4 << 16;                                               // 0x0056f084: lui $at, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056f088: sd $ra, 0x10($sp)
    at = 0x0004f694;  // at | 0xf694                            // 0x0056f08c: ori $at, $at, 0xf694
    *(vec128_t*)(sp) = s0;                                      // 0x0056f090: sq $s0, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x0056f094: lw $a1, 0($a0)
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056f098: lw $v0, -0x5d98($gp)
    func_0056e2f0();  // 56e2f0                                 // 0x0056f09c: jal 0x56e2f0
    a0 = v0 + at;                                               // 0x0056f0a0: addu $a0, $v0, $at
    v1 = 4;                                                     // 0x0056f0a4: addiu $v1, $zero, 4
    s0 = v0;                                                    // 0x0056f0a8: move $s0, $v0
    *(uint32_t*)((v0) + 0x104) = v1;                            // 0x0056f0ac: sw $v1, 0x104($v0)
    v1 = 3;                                                     // 0x0056f0b0: addiu $v1, $zero, 3
    *(uint8_t*)((v0) + 0x10c) = v1;                             // 0x0056f0b4: sb $v1, 0x10c($v0)
    v1 = 1;                                                     // 0x0056f0b8: addiu $v1, $zero, 1
    func_0056eff0();  // 56eff0                                 // 0x0056f0bc: jal 0x56eff0
    *(uint8_t*)((v0) + 0x10d) = v1;                             // 0x0056f0c0: sb $v1, 0x10d($v0)
    *(uint32_t*)((s0) + 0x110) = v0;                            // 0x0056f0c4: sw $v0, 0x110($s0)
    at = 0x67 << 16;                                            // 0x0056f0c8: lui $at, 0x67
    v1 = g_00671a40;  // Global at 0x00671a40                   // 0x0056f0cc: lbu $v1, 0x1a40($at)
    a1 = 1;                                                     // 0x0056f0d0: addiu $a1, $zero, 1
    a0 = s0 + 0x108;                                            // 0x0056f0d4: addiu $a0, $s0, 0x108
    a2 = a1;                                                    // 0x0056f0d8: move $a2, $a1
    v1 = v1 + 1;                                                // 0x0056f0dc: addiu $v1, $v1, 1
    at = 0x67 << 16;                                            // 0x0056f0e0: lui $at, 0x67
    g_00671a40 = v1;  // Global at 0x00671a40                   // 0x0056f0e4: sb $v1, 0x1a40($at)
    *(uint8_t*)((s0) + 0x108) = v1;                             // 0x0056f0e8: sb $v1, 0x108($s0)
    func_0056e6b0();  // 56e6b0                                 // 0x0056f0ec: jal 0x56e6b0
    *(uint8_t*)((s0) + 0x109) = 0;                              // 0x0056f0f0: sb $zero, 0x109($s0)
    v1 = 2;                                                     // 0x0056f0f4: addiu $v1, $zero, 2
    at = 0x67 << 16;                                            // 0x0056f0f8: lui $at, 0x67
    g_00671a30 = v1;  // Global at 0x00671a30                   // 0x0056f0fc: sb $v1, 0x1a30($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056f100: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056f104: lq $s0, 0($sp)
    return;                                                     // 0x0056f108: jr $ra
    sp = sp + 0x20;                                             // 0x0056f10c: addiu $sp, $sp, 0x20
}