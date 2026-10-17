void func_006d7350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d7350: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d7354: sd $s3, 0x30($sp)
    s3 = 0x74 << 16;                                            // 0x006d7358: lui $s3, 0x74
    *(uint64_t*)(sp) = s0;                                      // 0x006d735c: sd $s0, 0($sp)
    v1 = g_00742490;  // Global at 0x00742490                   // 0x006d7360: lw $v1, 0x2490($s3)
    s0 = a0;                                                    // 0x006d7364: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d7368: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d736c: sd $s2, 0x20($sp)
    if (v1 == 0) goto label_0x6d73e4;                           // 0x006d7370: beqz $v1, 0x6d73e4
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d7374: sd $s1, 0x10($sp)
    s1 = *(int64_t*)((v1) + 0x28);                              // 0x006d7378: ld $s1, 0x28($v1)
    v0 = 0x7c << 16;                                            // 0x006d737c: lui $v0, 0x7c
    g_007c0e28 = s0;  // Global at 0x007c0e28                   // 0x006d7380: sw $s0, 0xe28($v0)
    a1 = 0x6d << 16;                                            // 0x006d7384: lui $a1, 0x6d
    a0 = v1;                                                    // 0x006d7388: move $a0, $v1
    a1 = 0x006d7320;  // a1 + 0x7320                            // 0x006d738c: addiu $a1, $a1, 0x7320
    func_006d5af8();  // 6d5af8                                 // 0x006d7390: jal 0x6d5af8
    *(uint64_t*)((v1) + 0x28) = 0;                              // 0x006d7394: sd $zero, 0x28($v1)
    if (s0 >= 0) goto label_0x6d73e0;                           // 0x006d7398: bgez $s0, 0x6d73e0
    v0 = g_00742490;  // Global at 0x00742490                   // 0x006d739c: lw $v0, 0x2490($s3)
    a0 = g_00742490;  // Global at 0x00742490                   // 0x006d73a0: lw $a0, 0x2490($s3)
    s0 = 0x74 << 16;                                            // 0x006d73a4: lui $s0, 0x74
    s1 = 0x74 << 16;                                            // 0x006d73a8: lui $s1, 0x74
    func_006d5870();  // 6d5870                                 // 0x006d73ac: jal 0x6d5870
    s2 = 0x74 << 16;                                            // 0x006d73b0: lui $s2, 0x74
    func_006f9388();  // 6f9388                                 // 0x006d73b4: jal 0x6f9388
    a0 = g_0074249c;  // Global at 0x0074249c                   // 0x006d73b8: lw $a0, 0x249c($s0)
    func_006f9388();  // 6f9388                                 // 0x006d73bc: jal 0x6f9388
    a0 = g_00742498;  // Global at 0x00742498                   // 0x006d73c0: lw $a0, 0x2498($s1)
    func_006f9388();  // 6f9388                                 // 0x006d73c4: jal 0x6f9388
    a0 = g_007424a0;  // Global at 0x007424a0                   // 0x006d73c8: lw $a0, 0x24a0($s2)
    g_00742490 = 0;  // Global at 0x00742490                    // 0x006d73cc: sw $zero, 0x2490($s3)
    g_0074249c = 0;  // Global at 0x0074249c                    // 0x006d73d0: sw $zero, 0x249c($s0)
    g_00742498 = 0;  // Global at 0x00742498                    // 0x006d73d4: sw $zero, 0x2498($s1)
    goto label_0x6d73e4;                                        // 0x006d73d8: b 0x6d73e4
    g_007424a0 = 0;  // Global at 0x007424a0                    // 0x006d73dc: sw $zero, 0x24a0($s2)
label_0x6d73e0:
    *(uint64_t*)((v0) + 0x28) = s1;                             // 0x006d73e0: sd $s1, 0x28($v0)
label_0x6d73e4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d73e4: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d73e8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d73ec: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d73f0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d73f4: ld $s0, 0($sp)
    return;                                                     // 0x006d73f8: jr $ra
    sp = sp + 0x50;                                             // 0x006d73fc: addiu $sp, $sp, 0x50
}