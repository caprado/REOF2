void func_00563030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00563030: addiu $sp, $sp, -0x10
    at = 4 << 16;                                               // 0x00563034: lui $at, 4
    *(uint64_t*)(sp) = ra;                                      // 0x00563038: sd $ra, 0($sp)
    at = 0x0004f97c;  // at | 0xf97c                            // 0x0056303c: ori $at, $at, 0xf97c
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00563040: lw $v0, -0x5d98($gp)
    func_0056fe00();  // 56fe00                                 // 0x00563044: jal 0x56fe00
    a0 = v0 + at;                                               // 0x00563048: addu $a0, $v0, $at
    if (v0 == 0) goto label_0x563074;                           // 0x0056304c: beqz $v0, 0x563074
    a0 = 0;                                                     // 0x00563050: move $a0, $zero
    func_0056d9a0();  // 56d9a0                                 // 0x00563054: jal 0x56d9a0
    g_0024b328 = 0;  // Global at 0x0024b328 (gp-0x5dc8)        // 0x00563058: sb $zero, -0x5dc8($gp)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056305c: lw $v1, -0x5d90($gp)
    a1 = 1;                                                     // 0x00563060: addiu $a1, $zero, 1
    a0 = 5;                                                     // 0x00563064: addiu $a0, $zero, 5
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x00563068: sb $a1, 2($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056306c: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x00563070: sb $a0, 2($v1)
label_0x563074:
    ra = *(int64_t*)(sp);                                       // 0x00563074: ld $ra, 0($sp)
    return;                                                     // 0x00563078: jr $ra
    sp = sp + 0x10;                                             // 0x0056307c: addiu $sp, $sp, 0x10
}