void func_006fe3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe3c0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe3c4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006fe3c8: move $s2, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe3cc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fe3d0: sd $s0, 0($sp)
    a0 = 0;                                                     // 0x006fe3d4: move $a0, $zero
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe3d8: sd $ra, 0x40($sp)
    s0 = 0;                                                     // 0x006fe3dc: move $s0, $zero
    func_006f7f90();  // 6f7f90                                 // 0x006fe3e0: jal 0x6f7f90
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe3e4: sd $s3, 0x30($sp)
    s1 = v0;                                                    // 0x006fe3e8: move $s1, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006fe3ec: lw $v0, 0($s2)
    if (v0 <= 0) goto label_0x6fe44c;                           // 0x006fe3f0: blez $v0, 0x6fe44c
    s3 = 0x6c << 16;                                            // 0x006fe3f4: lui $s3, 0x6c
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006fe3f8: lw $v1, 4($s2)
    /* nop */                                                   // 0x006fe3fc: nop 
label_0x6fe400:
    v0 = s0 << 2;                                               // 0x006fe400: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006fe404: addu $v0, $v0, $v1
    func_006fc3a8();  // 6fc3a8                                 // 0x006fe408: jal 0x6fc3a8
    a0 = *(int32_t*)(v0);                                       // 0x006fe40c: lw $a0, 0($v0)
    if (v0 == 0) goto label_0x6fe428;                           // 0x006fe410: beqz $v0, 0x6fe428
    a1 = v0;                                                    // 0x006fe414: move $a1, $v0
    func_006f83b8();  // 6f83b8                                 // 0x006fe418: jal 0x6f83b8
    a0 = s1;                                                    // 0x006fe41c: move $a0, $s1
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6fe43c; } // 0x006fe420: bnezl $v0, 0x6fe43c
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe424: lw $v0, 0($s2)
label_0x6fe428:
    a0 = s1;                                                    // 0x006fe428: move $a0, $s1
    func_006f8530();  // 6f8530                                 // 0x006fe42c: jal 0x6f8530
    a1 = s3 + -0x178;                                           // 0x006fe430: addiu $a1, $s3, -0x178
    goto label_0x6fe450;                                        // 0x006fe434: b 0x6fe450
    v0 = 0;                                                     // 0x006fe438: move $v0, $zero
label_0x6fe43c:
    s0 = s0 + 1;                                                // 0x006fe43c: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fe440: slt $v0, $s0, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x6fe400; }  // 0x006fe444: bnezl $v0, 0x6fe400
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe448: lw $v1, 4($s2)
label_0x6fe44c:
    v0 = s1;                                                    // 0x006fe44c: move $v0, $s1
label_0x6fe450:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe450: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe454: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe458: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe45c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe460: ld $s0, 0($sp)
    return;                                                     // 0x006fe464: jr $ra
    sp = sp + 0x50;                                             // 0x006fe468: addiu $sp, $sp, 0x50
}