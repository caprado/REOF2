void func_001353f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001353f0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001353f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001353f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001353fc: sd $s1, 8($sp)
    if (s0 != 0) goto label_0x135428;                           // 0x00135400: bnez $s0, 0x135428
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00135404: sd $ra, 0x10($sp)
    a0 = 0x22 << 16;                                            // 0x00135408: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0013540c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00135410: ld $s1, 8($sp)
    a0 = 0x002240d0;  // a0 + 0x40d0                            // 0x00135414: addiu $a0, $a0, 0x40d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00135418: ld $ra, 0x10($sp)
    return func_00134ec0();  // Tail call                       // 0x0013541c: j 0x134ec0
    sp = sp + 0x20;                                             // 0x00135420: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00135424: nop 
label_0x135428:
    func_0010ae00();  // 10ae00                                 // 0x00135428: jal 0x10ae00
    /* nop */                                                   // 0x0013542c: nop 
    s1 = v0;                                                    // 0x00135430: move $s1, $v0
    if (s1 != 0) goto label_0x135458;                           // 0x00135434: bnez $s1, 0x135458
    a0 = s0;                                                    // 0x00135438: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0013543c: ld $s0, 0($sp)
    v0 = 0x25 << 16;                                            // 0x00135440: lui $v0, 0x25
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00135444: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00135448: ld $ra, 0x10($sp)
    g_002539e8 = 0;  // Global at 0x002539e8                    // 0x0013544c: sb $zero, 0x39e8($v0)
    return;                                                     // 0x00135450: jr $ra
    sp = sp + 0x20;                                             // 0x00135454: addiu $sp, $sp, 0x20
label_0x135458:
    func_001352b8();  // 1352b8                                 // 0x00135458: jal 0x1352b8
    /* nop */                                                   // 0x0013545c: nop 
    a0 = s0;                                                    // 0x00135460: move $a0, $s0
    func_001354b8();  // 1354b8                                 // 0x00135464: jal 0x1354b8
    a1 = s1;                                                    // 0x00135468: move $a1, $s1
    a0 = 0x25 << 16;                                            // 0x0013546c: lui $a0, 0x25
    v1 = 1;                                                     // 0x00135470: addiu $v1, $zero, 1
    a0 = 0x002539e8;  // a0 + 0x39e8                            // 0x00135474: addiu $a0, $a0, 0x39e8
    a1 = s0;                                                    // 0x00135478: move $a1, $s0
    if (v0 != v1) goto label_0x135498;                          // 0x0013547c: bne $v0, $v1, 0x135498
    a2 = s1 + 1;                                                // 0x00135480: addiu $a2, $s1, 1
    s0 = *(int64_t*)(sp);                                       // 0x00135484: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00135488: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0013548c: ld $ra, 0x10($sp)
    return func_00107ab8();  // Tail call                       // 0x00135490: j 0x107ab8
    sp = sp + 0x20;                                             // 0x00135494: addiu $sp, $sp, 0x20
label_0x135498:
    a0 = 0x22 << 16;                                            // 0x00135498: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0013549c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001354a0: ld $s1, 8($sp)
    a0 = 0x002240f8;  // a0 + 0x40f8                            // 0x001354a4: addiu $a0, $a0, 0x40f8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001354a8: ld $ra, 0x10($sp)
    return func_00134ec0();  // Tail call                       // 0x001354ac: j 0x134ec0
    sp = sp + 0x20;                                             // 0x001354b0: addiu $sp, $sp, 0x20
}