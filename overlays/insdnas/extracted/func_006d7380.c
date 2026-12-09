void func_006d7380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x270;                                           // 0x006d7380: addiu $sp, $sp, -0x270
    *(uint64_t*)((sp) + 0x200) = s0;                            // 0x006d7384: sd $s0, 0x200($sp)
    s0 = a0;                                                    // 0x006d7388: move $s0, $a0
    *(uint64_t*)((sp) + 0x210) = s2;                            // 0x006d738c: sd $s2, 0x210($sp)
    s2 = 0;                                                     // 0x006d7390: move $s2, $zero
    *(uint64_t*)((sp) + 0x218) = s3;                            // 0x006d7394: sd $s3, 0x218($sp)
    s3 = -1;                                                    // 0x006d7398: addiu $s3, $zero, -1
    *(uint64_t*)((sp) + 0x208) = s1;                            // 0x006d739c: sd $s1, 0x208($sp)
    *(uint64_t*)((sp) + 0x220) = s4;                            // 0x006d73a0: sd $s4, 0x220($sp)
    *(uint64_t*)((sp) + 0x228) = s5;                            // 0x006d73a4: sd $s5, 0x228($sp)
    *(uint64_t*)((sp) + 0x230) = s6;                            // 0x006d73a8: sd $s6, 0x230($sp)
    *(uint64_t*)((sp) + 0x238) = s7;                            // 0x006d73ac: sd $s7, 0x238($sp)
    *(uint64_t*)((sp) + 0x240) = fp;                            // 0x006d73b0: sd $fp, 0x240($sp)
    *(uint64_t*)((sp) + 0x248) = ra;                            // 0x006d73b4: sd $ra, 0x248($sp)
    *(float*)((sp) + 0x260) = FPU_F22;  // Store float          // 0x006d73b8: swc1 $f22, 0x260($sp)
    *(float*)((sp) + 0x258) = FPU_F21;  // Store float          // 0x006d73bc: swc1 $f21, 0x258($sp)
    *(float*)((sp) + 0x250) = FPU_F20;  // Store float          // 0x006d73c0: swc1 $f20, 0x250($sp)
    v1 = 0x6d << 16;                                            // 0x006d73c4: lui $v1, 0x6d
    v1 = 0x006d7410;  // v1 + 0x7410                            // 0x006d73c8: addiu $v1, $v1, 0x7410
    v0 = g_006d7410;  // Global at 0x006d7410                   // 0x006d73cc: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6d73f0;                           // 0x006d73d0: bnez $v0, 0x6d73f0
    /* nop */                                                   // 0x006d73d4: nop 
    a0 = 0x6d << 16;                                            // 0x006d73d8: lui $a0, 0x6d
    a0 = 0x006d7424;  // a0 + 0x7424                            // 0x006d73dc: addiu $a0, $a0, 0x7424
    a3 = g_006d7418;  // Global at 0x006d7418                   // 0x006d73e0: lw $a3, 8($v1)
    a1 = g_006d741c;  // Global at 0x006d741c                   // 0x006d73e4: lw $a1, 0xc($v1)
    func_006cfda8();  // 6cfda8                                 // 0x006d73e8: jal 0x6cfda8
    a2 = g_006d7414;  // Global at 0x006d7414                   // 0x006d73ec: lw $a2, 4($v1)
label_0x6d73f0:
    goto label_0x6d7424;                                        // 0x006d73f0: b 0x6d7424
    /* nop */                                                   // 0x006d73f4: nop 
    *(uint8_t*)((t1) + -0xd47) = s2;                            // 0x006d73f8: sb $s2, -0xd47($t1)
    s2 = *(int16_t*)((t2) + -0x26fd);                           // 0x006d73fc: lh $s2, -0x26fd($t2)
    *(uint64_t*)((t1) + 0x7fda) = v0;                           // 0x006d7400: sd $v0, 0x7fda($t1)
    func_03bdfcc8();  // 3bdfcc8                                // 0x006d7404: jal 0x3bdfcc8
    gp = fp + -0x398;                                           // 0x006d7408: addiu $gp, $fp, -0x398
    v1 = s3 + 0x19c0;                                           // 0x006d740c: addiu $v1, $s3, 0x19c0
    /* nop */                                                   // 0x006d7410: nop 
    /* sdr $v0, 0x5566($s5) */                                  // 0x006d7414: sdr $v0, 0x5566($s5)
    t4 = ((unsigned)t0 < (unsigned)0x6382) ? 1 : 0;             // 0x006d7418: sltiu $t4, $t0, 0x6382
    /* sdr $v0, 0x5126($s5) */                                  // 0x006d741c: sdr $v0, 0x5126($s5)
    /* nop */                                                   // 0x006d7420: nop 
label_0x6d7424:
    func_006d6ae0();  // 6d6ae0                                 // 0x006d7424: jal 0x6d6ae0
    /* .word 0x05df6757 (not an instruction) */                 // 0x006d7428: .word 0x05df6757
    /* .word 0x05df721f (not an instruction) */                 // 0x006d742c: .word 0x05df721f
    lo = 0;                                                     // 0x006d7430: mtlo $zero
    /* .word 0x047bc3e1 (not an instruction) */                 // 0x006d7434: .word 0x047bc3e1
    t4 = sp >> t2;                                              // 0x006d7438: dsrav $t4, $sp, $t2
    k1 = ((unsigned)s3 < (unsigned)-0x7c1f) ? 1 : 0;            // 0x006d743c: sltiu $k1, $s3, -0x7c1f
    /* .word 0xec7b5cd1 (not an instruction) */                 // 0x006d7440: .word 0xec7b5cd1
    /* .word 0x05df6757 (not an instruction) */                 // 0x006d7444: .word 0x05df6757
    /* .word 0x05df6653 (not an instruction) */                 // 0x006d7448: .word 0x05df6653
    /* .word 0x05df6543 (not an instruction) */                 // 0x006d744c: .word 0x05df6543
    func_006d6c28();  // 6d6c28                                 // 0x006d7450: jal 0x6d6c28
    /* .word 0x05df7543 (not an instruction) */                 // 0x006d7454: .word 0x05df7543
    /* .word 0x001f439f (not an instruction) */                 // 0x006d7458: .word 0x001f439f
    k1 = ((unsigned)s3 < (unsigned)-0x7c1f) ? 1 : 0;            // 0x006d745c: sltiu $k1, $s3, -0x7c1f
    func_02f58c5c();  // 2f58c5c                                // 0x006d7460: jal 0x2f58c5c
    if (v1 <= 0) goto label_0x6c03e8;                           // 0x006d7464: blez $v1, 0x6c03e8
    /* .word 0x05df6757 (not an instruction) */                 // 0x006d7468: .word 0x05df6757
    /* .word 0x05df6663 (not an instruction) */                 // 0x006d746c: .word 0x05df6663
    func_006d71c8();  // 6d71c8                                 // 0x006d7470: jal 0x6d71c8
    /* .word 0x05df654b (not an instruction) */                 // 0x006d7474: .word 0x05df654b
    /* .word 0x05df774b (not an instruction) */                 // 0x006d7478: .word 0x05df774b
    return func_0e7d8e7c();  // Tail call                       // 0x006d747c: j 0xe7d8e7c
    if (v1 <= 0) goto label_0x6c0404;                           // 0x006d7480: blez $v1, 0x6c0404
}