void func_006fb3d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fb3d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb3dc: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb3e0: sd $s3, 0x30($sp)
    s1 = a1;                                                    // 0x006fb3e4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb3e8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006fb3ec: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006fb3f0: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fb3f4: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fb3f8: sd $ra, 0x40($sp)
    func_006c9b40();  // 6c9b40                                 // 0x006fb3fc: jal 0x6c9b40
    *(uint8_t*)(s1) = 0;                                        // 0x006fb400: sb $zero, 0($s1)
    func_006c2888();  // 6c2888                                 // 0x006fb404: jal 0x6c2888
    a0 = v0;                                                    // 0x006fb408: move $a0, $v0
    s0 = v0;                                                    // 0x006fb40c: move $s0, $v0
    if (s0 == 0) goto label_0x6fb45c;                           // 0x006fb410: beqz $s0, 0x6fb45c
    v0 = 0;                                                     // 0x006fb414: move $v0, $zero
    func_006fb558();  // 6fb558                                 // 0x006fb418: jal 0x6fb558
    a0 = s2;                                                    // 0x006fb41c: move $a0, $s2
    a1 = v0;                                                    // 0x006fb420: move $a1, $v0
    func_006f9928();  // 6f9928                                 // 0x006fb424: jal 0x6f9928
    a0 = s0;                                                    // 0x006fb428: move $a0, $s0
    if (v0 == 0) goto label_0x6fb450;                           // 0x006fb42c: beqz $v0, 0x6fb450
    a2 = s3;                                                    // 0x006fb430: move $a2, $s3
    a0 = s0;                                                    // 0x006fb434: move $a0, $s0
    func_006c2d48();  // 6c2d48                                 // 0x006fb438: jal 0x6c2d48
    a1 = s1;                                                    // 0x006fb43c: move $a1, $s1
    func_006c29d0();  // 6c29d0                                 // 0x006fb440: jal 0x6c29d0
    a0 = s0;                                                    // 0x006fb444: move $a0, $s0
    goto label_0x6fb45c;                                        // 0x006fb448: b 0x6fb45c
    v0 = s1;                                                    // 0x006fb44c: move $v0, $s1
label_0x6fb450:
    func_006c29d0();  // 6c29d0                                 // 0x006fb450: jal 0x6c29d0
    a0 = s0;                                                    // 0x006fb454: move $a0, $s0
    v0 = 0;                                                     // 0x006fb458: move $v0, $zero
label_0x6fb45c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fb45c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fb460: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fb464: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb468: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb46c: ld $s0, 0($sp)
    return;                                                     // 0x006fb470: jr $ra
    sp = sp + 0x50;                                             // 0x006fb474: addiu $sp, $sp, 0x50
}