void func_006b10b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b10b0: addiu $sp, $sp, -0x10
    v1 = 0x6e << 16;                                            // 0x006b10b4: lui $v1, 0x6e
    *(uint64_t*)(sp) = ra;                                      // 0x006b10b8: sd $ra, 0($sp)
    v1 = 0x006d8c80;  // v1 + -0x7380                           // 0x006b10bc: addiu $v1, $v1, -0x7380
    v0 = g_006d8c80;  // Global at 0x006d8c80                   // 0x006b10c0: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006b10c4: addiu $v0, $v0, -1
    if (v0 != 0) goto label_0x6b10e8;                           // 0x006b10c8: bnez $v0, 0x6b10e8
    g_006d8c80 = v0;  // Global at 0x006d8c80                   // 0x006b10cc: sw $v0, 0($v1)
    v0 = 0x6e << 16;                                            // 0x006b10d0: lui $v0, 0x6e
    ra = *(int64_t*)(sp);                                       // 0x006b10d4: ld $ra, 0($sp)
    a0 = g_006e0a98;  // Global at 0x006e0a98                   // 0x006b10d8: lw $a0, 0xa98($v0)
    return func_001142f0();  // Tail call                       // 0x006b10dc: j 0x1142f0
    sp = sp + 0x10;                                             // 0x006b10e0: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x006b10e4: nop 
label_0x6b10e8:
    ra = *(int64_t*)(sp);                                       // 0x006b10e8: ld $ra, 0($sp)
    return;                                                     // 0x006b10ec: jr $ra
    sp = sp + 0x10;                                             // 0x006b10f0: addiu $sp, $sp, 0x10
}