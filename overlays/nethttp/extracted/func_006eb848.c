void func_006eb848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb848: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eb84c: sd $s0, 0($sp)
    s0 = 0x71 << 16;                                            // 0x006eb850: lui $s0, 0x71
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb854: sd $ra, 0x10($sp)
    v0 = g_00708268;  // Global at 0x00708268                   // 0x006eb858: lw $v0, -0x7d98($s0)
    if (v0 >= 0) goto label_0x6eb888;                           // 0x006eb85c: bgez $v0, 0x6eb888
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb860: ld $ra, 0x10($sp)
    a1 = 0x71 << 16;                                            // 0x006eb864: lui $a1, 0x71
    a0 = 0;                                                     // 0x006eb868: move $a0, $zero
    a1 = 0x0070cf20;  // a1 + -0x30e0                           // 0x006eb86c: addiu $a1, $a1, -0x30e0
    a2 = 0;                                                     // 0x006eb870: move $a2, $zero
    a3 = 0;                                                     // 0x006eb874: move $a3, $zero
    func_006cc928();  // 6cc928                                 // 0x006eb878: jal 0x6cc928
    t0 = 0;                                                     // 0x006eb87c: move $t0, $zero
    g_00708268 = v0;  // Global at 0x00708268                   // 0x006eb880: sw $v0, -0x7d98($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb884: ld $ra, 0x10($sp)
label_0x6eb888:
    s0 = *(int64_t*)(sp);                                       // 0x006eb888: ld $s0, 0($sp)
    return;                                                     // 0x006eb88c: jr $ra
    sp = sp + 0x20;                                             // 0x006eb890: addiu $sp, $sp, 0x20
}