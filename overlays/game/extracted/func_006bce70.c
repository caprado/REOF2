void func_006bce70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006bce70: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bce74: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x6bcef0;                          // 0x006bce78: beq $a0, $v1, 0x6bcef0
    /* nop */                                                   // 0x006bce7c: nop 
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bce80: lw $v1, -0x5ec8($gp)
    if (v1 == 0) goto label_0x6bcef0;                           // 0x006bce84: beqz $v1, 0x6bcef0
    a1 = a0 << 4;                                               // 0x006bce88: sll $a1, $a0, 4
    v1 = a0 + v1;                                               // 0x006bce8c: addu $v1, $a0, $v1
    a1 = a1 + a0;                                               // 0x006bce90: addu $a1, $a1, $a0
    a2 = a0 << 2;                                               // 0x006bce94: sll $a2, $a0, 2
    a0 = 0x48 << 16;                                            // 0x006bce98: lui $a0, 0x48
    a1 = a1 << 8;                                               // 0x006bce9c: sll $a1, $a1, 8
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x006bcea0: addiu $a0, $a0, -0x42d0
    a3 = a0 + a1;                                               // 0x006bcea4: addu $a3, $a0, $a1
    a1 = *(uint16_t*)((a3) + 0x1e2);                            // 0x006bcea8: lhu $a1, 0x1e2($a3)
    a0 = 0x5a;                                                  // 0x006bceac: addiu $a0, $zero, 0x5a
    *(uint8_t*)((v1) + 0x74) = a1;                              // 0x006bceb0: sb $a1, 0x74($v1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bceb4: lw $v1, -0x5ec8($gp)
    FPU_F0 = *(float*)((a3) + 0x38);  // Load float             // 0x006bceb8: lwc1 $f0, 0x38($a3)
    v1 = a2 + v1;                                               // 0x006bcebc: addu $v1, $a2, $v1
    *(float*)((v1) + 0x88) = FPU_F0;  // Store float            // 0x006bcec0: swc1 $f0, 0x88($v1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bcec4: lw $v1, -0x5ec8($gp)
    FPU_F0 = *(float*)((a3) + 0x3c);  // Load float             // 0x006bcec8: lwc1 $f0, 0x3c($a3)
    v1 = a2 + v1;                                               // 0x006bcecc: addu $v1, $a2, $v1
    *(float*)((v1) + 0x98) = FPU_F0;  // Store float            // 0x006bced0: swc1 $f0, 0x98($v1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bced4: lw $v1, -0x5ec8($gp)
    FPU_F0 = *(float*)((a3) + 0x40);  // Load float             // 0x006bced8: lwc1 $f0, 0x40($a3)
    v1 = a2 + v1;                                               // 0x006bcedc: addu $v1, $a2, $v1
    *(float*)((v1) + 0xa8) = FPU_F0;  // Store float            // 0x006bcee0: swc1 $f0, 0xa8($v1)
    v1 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006bcee4: lw $v1, -0x5ec8($gp)
    v1 = a2 + v1;                                               // 0x006bcee8: addu $v1, $a2, $v1
    *(uint32_t*)((v1) + 0x78) = a0;                             // 0x006bceec: sw $a0, 0x78($v1)
label_0x6bcef0:
    return;                                                     // 0x006bcef0: jr $ra
}