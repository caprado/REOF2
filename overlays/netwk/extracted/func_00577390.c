void func_00577390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577390: lw $v0, -0x5d98($gp)
    at = 5 << 16;                                               // 0x00577394: lui $at, 5
    at = 0x0005ff6c;  // at | 0xff6c                            // 0x00577398: ori $at, $at, 0xff6c
    a0 = v0 + at;                                               // 0x0057739c: addu $a0, $v0, $at
    v0 = *(int32_t*)(a0);                                       // 0x005773a0: lw $v0, 0($a0)
    if (v0 == 0) goto label_0x5773b4;                           // 0x005773a4: beqz $v0, 0x5773b4
    /* nop */                                                   // 0x005773a8: nop 
    v1 = *(int32_t*)((v0) + 0x20);                              // 0x005773ac: lw $v1, 0x20($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x005773b0: sw $v1, 0($a0)
label_0x5773b4:
    return;                                                     // 0x005773b4: jr $ra
}