void func_00586860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00586860: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00586864: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00586868: sd $ra, 0($sp)
    a2 = 0x10c;                                                 // 0x0058686c: addiu $a2, $zero, 0x10c
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586870: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x00586874: jal 0x107c70
    a0 = v0 + 0xf10;                                            // 0x00586878: addiu $a0, $v0, 0xf10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058687c: lw $v1, -0x5d74($gp)
    a0 = -1;                                                    // 0x00586880: addiu $a0, $zero, -1
    *(uint32_t*)((v1) + 0xf18) = a0;                            // 0x00586884: sw $a0, 0xf18($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586888: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x18a) = 0;                              // 0x0058688c: sb $zero, 0x18a($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586890: lw $v1, -0x5d74($gp)
    *(uint8_t*)((v1) + 0x18c) = 0;                              // 0x00586894: sb $zero, 0x18c($v1)
    ra = *(int64_t*)(sp);                                       // 0x00586898: ld $ra, 0($sp)
    return;                                                     // 0x0058689c: jr $ra
    sp = sp + 0x10;                                             // 0x005868a0: addiu $sp, $sp, 0x10
}