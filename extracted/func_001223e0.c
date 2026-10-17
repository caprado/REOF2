void func_001223e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001223e0: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x001223e4: lui $v0, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x001223e8: sd $s0, 0($sp)
    s0 = 0x001f1a10;  // v0 + 0x1a10                            // 0x001223ec: addiu $s0, $v0, 0x1a10
    v0 = g_001f1a10;  // Global at 0x001f1a10                   // 0x001223f0: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x122414;                           // 0x001223f4: bnez $v0, 0x122414
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001223f8: sd $ra, 8($sp)
    a0 = 0x1f << 16;                                            // 0x001223fc: lui $a0, 0x1f
    a1 = 0;                                                     // 0x00122400: move $a1, $zero
    a0 = 0x001f1a18;  // a0 + 0x1a18                            // 0x00122404: addiu $a0, $a0, 0x1a18
    func_00107c70();  // 107c70                                 // 0x00122408: jal 0x107c70
    a2 = 0x300;                                                 // 0x0012240c: addiu $a2, $zero, 0x300
    v0 = g_001f1a10;  // Global at 0x001f1a10                   // 0x00122410: lw $v0, 0($s0)
label_0x122414:
    v0 = v0 + 1;                                                // 0x00122414: addiu $v0, $v0, 1
    ra = *(int64_t*)((sp) + 8);                                 // 0x00122418: ld $ra, 8($sp)
    g_001f1a10 = v0;  // Global at 0x001f1a10                   // 0x0012241c: sw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x00122420: ld $s0, 0($sp)
    return;                                                     // 0x00122424: jr $ra
    sp = sp + 0x10;                                             // 0x00122428: addiu $sp, $sp, 0x10
}