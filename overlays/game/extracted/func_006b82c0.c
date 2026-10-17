void func_006b82c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x76 << 16;                                            // 0x006b82c0: lui $at, 0x76
    v1 = g_00767188;  // Global at 0x00767188                   // 0x006b82c4: lw $v1, 0x7188($at)
    goto label_0x6b82d8;                                        // 0x006b82c8: b 0x6b82d8
    a1 = 0;                                                     // 0x006b82cc: move $a1, $zero
label_0x6b82d0:
    a1 = a1 + 1;                                                // 0x006b82d0: addiu $a1, $a1, 1
    v1 = v1 + 0x5c;                                             // 0x006b82d4: addiu $v1, $v1, 0x5c
label_0x6b82d8:
    v0 = (a1 < a0) ? 1 : 0;                                     // 0x006b82d8: slt $v0, $a1, $a0
    /* nop */                                                   // 0x006b82dc: nop 
    /* nop */                                                   // 0x006b82e0: nop 
    if (v0 != 0) goto label_0x6b82d0;                           // 0x006b82e4: bnez $v0, 0x6b82d0
    /* nop */                                                   // 0x006b82e8: nop 
    return;                                                     // 0x006b82ec: jr $ra
    FPU_F0 = *(float*)((v1) + 0x58);  // Load float             // 0x006b82f0: lwc1 $f0, 0x58($v1)
}