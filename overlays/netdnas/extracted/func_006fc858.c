void func_006fc858() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc858: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fc85c: sd $s0, 0($sp)
    s0 = 0x74 << 16;                                            // 0x006fc860: lui $s0, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc864: sd $ra, 0x10($sp)
    a0 = g_00744f98;  // Global at 0x00744f98                   // 0x006fc868: lw $a0, 0x4f98($s0)
    if (a0 == 0) goto label_0x6fc890;                           // 0x006fc86c: beqz $a0, 0x6fc890
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc870: ld $ra, 0x10($sp)
    a1 = 0x6d << 16;                                            // 0x006fc874: lui $a1, 0x6d
    func_006f9360();  // 6f9360                                 // 0x006fc878: jal 0x6f9360
    a1 = 0x006d4860;  // a1 + 0x4860                            // 0x006fc87c: addiu $a1, $a1, 0x4860
    v0 = 0x74 << 16;                                            // 0x006fc880: lui $v0, 0x74
    g_00744f98 = 0;  // Global at 0x00744f98                    // 0x006fc884: sw $zero, 0x4f98($s0)
    g_00744f9c = 0;  // Global at 0x00744f9c                    // 0x006fc888: sw $zero, 0x4f9c($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc88c: ld $ra, 0x10($sp)
label_0x6fc890:
    v0 = 1;                                                     // 0x006fc890: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006fc894: ld $s0, 0($sp)
    return;                                                     // 0x006fc898: jr $ra
    sp = sp + 0x20;                                             // 0x006fc89c: addiu $sp, $sp, 0x20
}