void func_00561840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00561840: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00561844: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00561848: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056184c: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00561850: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x00561854: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00561858: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x561878;                           // 0x0056185c: beqz $v0, 0x561878
    v1 = -1;                                                    // 0x00561860: addiu $v1, $zero, -1
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00561864: sb $zero, -0x5dc8($gp)
    g_0024b320 = v1;  // Global at 0x0024b320 (gp-0x5dd0)       // 0x00561868: sw $v1, -0x5dd0($gp)
    a0 = 3;                                                     // 0x0056186c: addiu $a0, $zero, 3
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00561870: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x00561874: sb $a0, 1($v1)
label_0x561878:
    ra = *(int64_t*)(sp);                                       // 0x00561878: ld $ra, 0($sp)
    return;                                                     // 0x0056187c: jr $ra
    sp = sp + 0x10;                                             // 0x00561880: addiu $sp, $sp, 0x10
}