void func_007d4440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d4440: addiu $sp, $sp, -0x10
    at = 0x7d << 16;                                            // 0x007d4444: lui $at, 0x7d
    *(uint64_t*)(sp) = ra;                                      // 0x007d4448: sd $ra, 0($sp)
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d444c: lb $v1, 0x7f75($at)
    if (v1 == 0) goto label_0x7d44c4;                           // 0x007d4450: beqz $v1, 0x7d44c4
    at = 0x49 << 16;                                            // 0x007d4454: lui $at, 0x49
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x007d4458: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x7d44c4;                           // 0x007d445c: bnez $v1, 0x7d44c4
    /* nop */                                                   // 0x007d4460: nop 
    at = 0x49 << 16;                                            // 0x007d4464: lui $at, 0x49
    v1 = 2;                                                     // 0x007d4468: addiu $v1, $zero, 2
    a0 = g_004912a0;  // Global at 0x004912a0                   // 0x007d446c: lb $a0, 0x12a0($at)
    if (a0 != v1) goto label_0x7d44d4;                          // 0x007d4470: bne $a0, $v1, 0x7d44d4
    /* nop */                                                   // 0x007d4474: nop 
    func_007d3510();  // 7d3510                                 // 0x007d4478: jal 0x7d3510
    /* nop */                                                   // 0x007d447c: nop 
    if (v0 != 0) goto label_0x7d44c4;                           // 0x007d4480: bnez $v0, 0x7d44c4
    /* nop */                                                   // 0x007d4484: nop 
    v1 = g_0024b528;  // Global at 0x0024b528 (gp-0x5bc8)       // 0x007d4488: lw $v1, -0x5bc8($gp)
    if (v1 != 0) goto label_0x7d44b4;                           // 0x007d448c: bnez $v1, 0x7d44b4
    at = 0x49 << 16;                                            // 0x007d4490: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d4494: lbu $a0, 0x12bd($at)
    at = 0x31 << 16;                                            // 0x007d4498: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x007d449c: lhu $a1, 0x37bc($at)
    func_007d3170();  // 7d3170                                 // 0x007d44a0: jal 0x7d3170
    a2 = 0;                                                     // 0x007d44a4: move $a2, $zero
    v1 = 0x3c;                                                  // 0x007d44a8: addiu $v1, $zero, 0x3c
    goto label_0x7d44bc;                                        // 0x007d44ac: b 0x7d44bc
    g_0024b528 = v1;  // Global at 0x0024b528 (gp-0x5bc8)       // 0x007d44b0: sw $v1, -0x5bc8($gp)
label_0x7d44b4:
    v1 = v1 + -1;                                               // 0x007d44b4: addiu $v1, $v1, -1
    g_0024b528 = v1;  // Global at 0x0024b528 (gp-0x5bc8)       // 0x007d44b8: sw $v1, -0x5bc8($gp)
label_0x7d44bc:
    goto label_0x7d44d8;                                        // 0x007d44bc: b 0x7d44d8
    ra = *(int64_t*)(sp);                                       // 0x007d44c0: ld $ra, 0($sp)
label_0x7d44c4:
    v1 = g_0024b528;  // Global at 0x0024b528 (gp-0x5bc8)       // 0x007d44c4: lw $v1, -0x5bc8($gp)
    if (v1 == 0) goto label_0x7d44d4;                           // 0x007d44c8: beqz $v1, 0x7d44d4
    /* nop */                                                   // 0x007d44cc: nop 
    g_0024b528 = 0;  // Global at 0x0024b528 (gp-0x5bc8)        // 0x007d44d0: sw $zero, -0x5bc8($gp)
label_0x7d44d4:
    ra = *(int64_t*)(sp);                                       // 0x007d44d4: ld $ra, 0($sp)
label_0x7d44d8:
    return;                                                     // 0x007d44d8: jr $ra
    sp = sp + 0x10;                                             // 0x007d44dc: addiu $sp, $sp, 0x10
}