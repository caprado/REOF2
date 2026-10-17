void func_0056d880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d880: lw $v1, -0x5d94($gp)
    a0 = 1;                                                     // 0x0056d884: addiu $a0, $zero, 1
    at = 7 << 16;                                               // 0x0056d888: lui $at, 7
    *(uint8_t*)((v1) + 0x2c) = 0;                               // 0x0056d88c: sb $zero, 0x2c($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d890: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x2e) = a0;                              // 0x0056d894: sb $a0, 0x2e($v1)
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056d898: lw $v1, -0x5d90($gp)
    *(uint32_t*)((v1) + 0x20) = 0;                              // 0x0056d89c: sw $zero, 0x20($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d8a0: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056d8a4: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6fec) = 0;                           // 0x0056d8a8: sw $zero, -0x6fec($at)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d8ac: lw $v1, -0x5d94($gp)
    at = 6 << 16;                                               // 0x0056d8b0: lui $at, 6
    *(uint8_t*)((v1) + 1) = a0;                                 // 0x0056d8b4: sb $a0, 1($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d8b8: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 2) = a0;                                 // 0x0056d8bc: sb $a0, 2($v1)
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d8c0: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 3) = 0;                                  // 0x0056d8c4: sb $zero, 3($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d8c8: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056d8cc: addu $at, $v1, $at
    v1 = *(uint8_t*)((at) + 0xdc7);                             // 0x0056d8d0: lbu $v1, 0xdc7($at)
    if (v1 != 0) goto label_0x56d8e8;                           // 0x0056d8d4: bnez $v1, 0x56d8e8
    /* nop */                                                   // 0x0056d8d8: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d8dc: lw $v1, -0x5d94($gp)
    a0 = -0x10;                                                 // 0x0056d8e0: addiu $a0, $zero, -0x10
    *(uint8_t*)((v1) + 0x3a) = a0;                              // 0x0056d8e4: sb $a0, 0x3a($v1)
label_0x56d8e8:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056d8e8: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0056d8ec: lui $at, 6
    at = v1 + at;                                               // 0x0056d8f0: addu $at, $v1, $at
    v1 = *(int32_t*)((at) + -0x40);                             // 0x0056d8f4: lw $v1, -0x40($at)
    if (v1 != 0) goto label_0x56d91c;                           // 0x0056d8f8: bnez $v1, 0x56d91c
    /* nop */                                                   // 0x0056d8fc: nop 
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d900: lw $v1, -0x5d94($gp)
    *(uint8_t*)((v1) + 0x3a) = 0;                               // 0x0056d904: sb $zero, 0x3a($v1)
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0056d908: lw $a0, -0x5d94($gp)
    v1 = *(int8_t*)((a0) + 0x36);                               // 0x0056d90c: lb $v1, 0x36($a0)
    if (v1 == 0) goto label_0x56d91c;                           // 0x0056d910: beqz $v1, 0x56d91c
    v1 = 0xff00 << 16;                                          // 0x0056d914: lui $v1, 0xff00
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x0056d918: sw $v1, 0x14($a0)
label_0x56d91c:
    return;                                                     // 0x0056d91c: jr $ra
}