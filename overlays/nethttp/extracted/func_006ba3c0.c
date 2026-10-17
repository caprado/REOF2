void func_006ba3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ba3c0: addiu $sp, $sp, -0x40
    v0 = 0x70 << 16;                                            // 0x006ba3c4: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ba3c8: sd $s2, 0x20($sp)
    v1 = 0x6c << 16;                                            // 0x006ba3cc: lui $v1, 0x6c
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ba3d0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ba3d4: move $s2, $a1
    a2 = g_007041f4;  // Global at 0x007041f4                   // 0x006ba3d8: lw $a2, 0x41f4($v0)
    s1 = a0;                                                    // 0x006ba3dc: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ba3e0: sd $ra, 0x30($sp)
    v1 = 0x006b99b8;  // v1 + -0x6648                           // 0x006ba3e4: addiu $v1, $v1, -0x6648
    if (a2 != v1) goto label_0x6ba400;                          // 0x006ba3e8: bne $a2, $v1, 0x6ba400
    *(uint64_t*)(sp) = s0;                                      // 0x006ba3ec: sd $s0, 0($sp)
    if (s1 == 0) goto label_0x6ba434;                           // 0x006ba3f0: beqz $s1, 0x6ba434
    v0 = -1;                                                    // 0x006ba3f4: addiu $v0, $zero, -1
    if (s2 != 0) goto label_0x6ba408;                           // 0x006ba3f8: bnez $s2, 0x6ba408
    s0 = 0x71 << 16;                                            // 0x006ba3fc: lui $s0, 0x71
label_0x6ba400:
    goto label_0x6ba434;                                        // 0x006ba400: b 0x6ba434
    v0 = -1;                                                    // 0x006ba404: addiu $v0, $zero, -1
label_0x6ba408:
    func_00114320();  // 114320                                 // 0x006ba408: jal 0x114320
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006ba40c: lw $a0, -0x1330($s0)
    v1 = 0x71 << 16;                                            // 0x006ba410: lui $v1, 0x71
    a0 = 0x71 << 16;                                            // 0x006ba414: lui $a0, 0x71
    v0 = g_0070ecd4;  // Global at 0x0070ecd4                   // 0x006ba418: lw $v0, -0x132c($v1)
    *(uint32_t*)(s1) = v0;                                      // 0x006ba41c: sw $v0, 0($s1)
    v1 = g_0070ecd8;  // Global at 0x0070ecd8                   // 0x006ba420: lw $v1, -0x1328($a0)
    *(uint32_t*)(s2) = v1;                                      // 0x006ba424: sw $v1, 0($s2)
    func_00114300();  // 114300                                 // 0x006ba428: jal 0x114300
    a0 = g_0070ecd0;  // Global at 0x0070ecd0                   // 0x006ba42c: lw $a0, -0x1330($s0)
    v0 = 0;                                                     // 0x006ba430: move $v0, $zero
label_0x6ba434:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ba434: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ba438: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ba43c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ba440: ld $s0, 0($sp)
    return;                                                     // 0x006ba444: jr $ra
    sp = sp + 0x40;                                             // 0x006ba448: addiu $sp, $sp, 0x40
}