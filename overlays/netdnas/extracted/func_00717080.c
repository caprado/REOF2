void func_00717080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x7170b0;                                        // 0x00717080: b 0x7170b0
    /* nop */                                                   // 0x00717084: nop 
    fp = s2 + t2;                                               // 0x00717088: add $fp, $s2, $t2
    *(uint8_t*)((t3) + 0x5a99) = t7;                            // 0x0071708c: sb $t7, 0x5a99($t3)
    s1 = t3 + t7;                                               // 0x00717090: add $s1, $t3, $t7
    a2 = *(int64_t*)((s0) + 0x697);                             // 0x00717094: ld $a2, 0x697($s0)
    v0 = *(int32_t*)((s7) + -0x7c13);                           // 0x00717098: lw $v0, -0x7c13($s7)
    t8 = *(int16_t*)((s7) + -0x524d);                           // 0x0071709c: lh $t8, -0x524d($s7)
    if (a0 < 0) goto label_0x72df74;                            // 0x007170a0: bltz $a0, 0x72df74
    /* .word 0xd60799c3 (not an instruction) */                 // 0x007170a4: .word 0xd60799c3
    if (a0 < 0) goto label_0x72df2c;                            // 0x007170a8: bltz $a0, 0x72df2c
    /* nop */                                                   // 0x007170ac: nop 
label_0x7170b0:
    v0 = 0x71 << 16;                                            // 0x007170b0: lui $v0, 0x71
    v0 = 0x007170a0;  // v0 + 0x70a0                            // 0x007170b4: addiu $v0, $v0, 0x70a0
    a0 = 0x71 << 16;                                            // 0x007170b8: lui $a0, 0x71
    a0 = 0x00717080;  // a0 + 0x7080                            // 0x007170bc: addiu $a0, $a0, 0x7080
    a3 = g_007170a4;  // Global at 0x007170a4                   // 0x007170c0: lw $a3, 4($v0)
    a1 = g_007170a8;  // Global at 0x007170a8                   // 0x007170c4: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x007170c8: jal 0x714f00
    a2 = g_007170a0;  // Global at 0x007170a0                   // 0x007170cc: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x007170d0: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x007170d4: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x007170d8: ld $s0, 0($sp)
    return;                                                     // 0x007170dc: jr $ra
    sp = sp + 0x10;                                             // 0x007170e0: addiu $sp, $sp, 0x10
}