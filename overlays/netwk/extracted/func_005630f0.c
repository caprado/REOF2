void func_005630f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005630f0: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x005630f4: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005630f8: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x005630fc: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563100: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x00563104: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00563108: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x563130;                           // 0x0056310c: beqz $v0, 0x563130
    a0 = 0;                                                     // 0x00563110: move $a0, $zero
    func_0056d970();  // 56d970                                 // 0x00563114: jal 0x56d970
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00563118: sb $zero, -0x5dc8($gp)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056311c: lw $v1, -0x5d94($gp)
    a0 = 2;                                                     // 0x00563120: addiu $a0, $zero, 2
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00563124: sb $a0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00563128: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = 0;                                  // 0x0056312c: sb $zero, 2($v1)
label_0x563130:
    ra = *(int64_t*)(sp);                                       // 0x00563130: ld $ra, 0($sp)
    return;                                                     // 0x00563134: jr $ra
    sp = sp + 0x10;                                             // 0x00563138: addiu $sp, $sp, 0x10
}