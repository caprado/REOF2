void func_0070c3d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070c3d8: addiu $sp, $sp, -0x20
    a2 = a0 + 0x3f;                                             // 0x0070c3dc: addiu $a2, $a0, 0x3f
    *(uint64_t*)(sp) = s0;                                      // 0x0070c3e0: sd $s0, 0($sp)
    v1 = (a0 < 0) ? 1 : 0;                                      // 0x0070c3e4: slti $v1, $a0, 0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070c3e8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070c3ec: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070c3f0: sd $s2, 0x10($sp)
    v0 = a0;                                                    // 0x0070c3f4: move $v0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070c3f8: sd $ra, 0x18($sp)
    if (v1 != 0) v0 = a2;                                       // 0x0070c3fc: movn $v0, $a2, $v1
    s0 = v0 >> 6;                                               // 0x0070c400: sra $s0, $v0, 6
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0070c404: lw $a3, 4($s1)
    v0 = s0 << 6;                                               // 0x0070c408: sll $v0, $s0, 6
    a2 = s0 << 3;                                               // 0x0070c40c: sll $a2, $s0, 3
    t0 = s0 + 1;                                                // 0x0070c410: addiu $t0, $s0, 1
    v1 = (s0 < a3) ? 1 : 0;                                     // 0x0070c414: slt $v1, $s0, $a3
    if (v1 == 0) goto label_0x70c448;                           // 0x0070c418: beqz $v1, 0x70c448
    s2 = a0 - v0;                                               // 0x0070c41c: subu $s2, $a0, $v0
    a1 = *(int32_t*)((s1) + 8);                                 // 0x0070c420: lw $a1, 8($s1)
    a0 = 1;                                                     // 0x0070c424: addiu $a0, $zero, 1
    a0 = a0 << s2;                                              // 0x0070c428: dsllv $a0, $a0, $s2
    v0 = 0;                                                     // 0x0070c42c: move $v0, $zero
    a1 = a2 + a1;                                               // 0x0070c430: addu $a1, $a2, $a1
    v1 = *(int64_t*)(a1);                                       // 0x0070c434: ld $v1, 0($a1)
    v1 = v1 | a0;                                               // 0x0070c438: or $v1, $v1, $a0
    goto label_0x70c4b4;                                        // 0x0070c43c: b 0x70c4b4
    *(uint64_t*)(a1) = v1;                                      // 0x0070c440: sd $v1, 0($a1)
    /* nop */                                                   // 0x0070c444: nop 
label_0x70c448:
    a2 = *(int32_t*)(s1);                                       // 0x0070c448: lw $a2, 0($s1)
    v0 = (a2 < t0) ? 1 : 0;                                     // 0x0070c44c: slt $v0, $a2, $t0
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x70c474; }  // 0x0070c450: beqzl $v0, 0x70c474
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c454: lw $v0, 8($s1)
    func_0070d900();  // 70d900                                 // 0x0070c458: jal 0x70d900
    a0 = s0 + 2;                                                // 0x0070c45c: addiu $a0, $s0, 2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70c4b8; } // 0x0070c460: bnezl $v0, 0x70c4b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070c464: ld $s0, 0($sp)
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0070c468: lw $a3, 4($s1)
    a2 = *(int32_t*)(s1);                                       // 0x0070c46c: lw $a2, 0($s1)
    v0 = *(int32_t*)((s1) + 8);                                 // 0x0070c470: lw $v0, 8($s1)
label_0x70c474:
    a2 = a2 - a3;                                               // 0x0070c474: subu $a2, $a2, $a3
    a0 = a3 << 3;                                               // 0x0070c478: sll $a0, $a3, 3
    a2 = a2 << 3;                                               // 0x0070c47c: sll $a2, $a2, 3
    a0 = v0 + a0;                                               // 0x0070c480: addu $a0, $v0, $a0
    func_00714288();  // 714288                                 // 0x0070c484: jal 0x714288
    a1 = 0;                                                     // 0x0070c488: move $a1, $zero
    a2 = *(int32_t*)((s1) + 8);                                 // 0x0070c48c: lw $a2, 8($s1)
    v1 = 1;                                                     // 0x0070c490: addiu $v1, $zero, 1
    v0 = s0 << 3;                                               // 0x0070c494: sll $v0, $s0, 3
    v0 = v0 + a2;                                               // 0x0070c498: addu $v0, $v0, $a2
    v1 = v1 << s2;                                              // 0x0070c49c: dsllv $v1, $v1, $s2
    *(uint64_t*)(v0) = v1;                                      // 0x0070c4a0: sd $v1, 0($v0)
    a1 = s1;                                                    // 0x0070c4a4: move $a1, $s1
    func_00710788();  // 710788                                 // 0x0070c4a8: jal 0x710788
    a0 = s0;                                                    // 0x0070c4ac: move $a0, $s0
    v0 = 0;                                                     // 0x0070c4b0: move $v0, $zero
label_0x70c4b4:
    s0 = *(int64_t*)(sp);                                       // 0x0070c4b4: ld $s0, 0($sp)
label_0x70c4b8:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070c4b8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070c4bc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070c4c0: ld $ra, 0x18($sp)
    return;                                                     // 0x0070c4c4: jr $ra
    sp = sp + 0x20;                                             // 0x0070c4c8: addiu $sp, $sp, 0x20
}