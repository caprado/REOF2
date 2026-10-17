void func_006baf50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006baf50: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006baf54: addiu $sp, $sp, -0x10
    a0 = g_00740700;  // Global at 0x00740700                   // 0x006baf58: lw $a0, 0x700($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006baf5c: sd $ra, 0($sp)
    func_00114330();  // 114330                                 // 0x006baf60: jal 0x114330
    /* nop */                                                   // 0x006baf64: nop 
    if (v0 >= 0) goto label_0x6baf88;                           // 0x006baf68: bgez $v0, 0x6baf88
    v0 = 0x74 << 16;                                            // 0x006baf6c: lui $v0, 0x74
    v0 = 0x74 << 16;                                            // 0x006baf70: lui $v0, 0x74
    func_001ca510();  // 1ca510                                 // 0x006baf74: jal 0x1ca510
    a0 = g_007406f4;  // Global at 0x007406f4                   // 0x006baf78: lw $a0, 0x6f4($v0)
    goto label_0x6baf94;                                        // 0x006baf7c: b 0x6baf94
    ra = *(int64_t*)(sp);                                       // 0x006baf80: ld $ra, 0($sp)
    /* nop */                                                   // 0x006baf84: nop 
label_0x6baf88:
    func_001ca5f0();  // 1ca5f0                                 // 0x006baf88: jal 0x1ca5f0
    a0 = *(int32_t*)((v0) + 0x6fc);                             // 0x006baf8c: lw $a0, 0x6fc($v0)
    ra = *(int64_t*)(sp);                                       // 0x006baf90: ld $ra, 0($sp)
label_0x6baf94:
    return;                                                     // 0x006baf94: jr $ra
    sp = sp + 0x10;                                             // 0x006baf98: addiu $sp, $sp, 0x10
}