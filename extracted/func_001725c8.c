void func_001725c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001725c8: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x001725cc: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x001725d0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001725d4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001725d8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001725dc: sd $ra, 0x10($sp)
    s0 = s1 + 0x9a0;                                            // 0x001725e0: addiu $s0, $s1, 0x9a0
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x001725e4: lw $v0, 0x14($s0)
    if (v0 != v1) { a2 = *(int32_t*)((s0) + 0x18); goto label_0x172618; }  // 0x001725e8: bnel $v0, $v1, 0x172618
    /* (delay slot executed only when the branch above is taken) */  // 0x001725ec: lw $a2, 0x18($s0)
    func_00167208();  // 167208                                 // 0x001725f0: jal 0x167208
    a1 = 1;                                                     // 0x001725f4: addiu $a1, $zero, 1
    if (v0 != 0) { a2 = *(int32_t*)((s0) + 0x18); goto label_0x172618; }  // 0x001725f8: bnezl $v0, 0x172618
    /* (delay slot executed only when the branch above is taken) */  // 0x001725fc: lw $a2, 0x18($s0)
    a0 = s1;                                                    // 0x00172600: move $a0, $s1
    func_001671e8();  // 1671e8                                 // 0x00172604: jal 0x1671e8
    a1 = 1;                                                     // 0x00172608: addiu $a1, $zero, 1
    if (v0 == 0) { *(uint32_t*)((s0) + 0x14) = 0; goto label_0x172614; }  // 0x0017260c: beqzl $v0, 0x172614
    /* (delay slot executed only when the branch above is taken) */  // 0x00172610: sw $zero, 0x14($s0)
label_0x172614:
    a2 = *(int32_t*)((s0) + 0x18);                              // 0x00172614: lw $a2, 0x18($s0)
label_0x172618:
    v0 = 1;                                                     // 0x00172618: addiu $v0, $zero, 1
    if (a2 != v0) { a1 = *(int32_t*)((s0) + 0x14); goto label_0x172658; }  // 0x0017261c: bnel $a2, $v0, 0x172658
    /* (delay slot executed only when the branch above is taken) */  // 0x00172620: lw $a1, 0x14($s0)
    a0 = s1;                                                    // 0x00172624: move $a0, $s1
    func_00167208();  // 167208                                 // 0x00172628: jal 0x167208
    a1 = 2;                                                     // 0x0017262c: addiu $a1, $zero, 2
    if (v0 != 0) { a2 = *(int32_t*)((s0) + 0x18); goto label_0x172654; }  // 0x00172630: bnezl $v0, 0x172654
    /* (delay slot executed only when the branch above is taken) */  // 0x00172634: lw $a2, 0x18($s0)
    a0 = s1;                                                    // 0x00172638: move $a0, $s1
    func_001671e8();  // 1671e8                                 // 0x0017263c: jal 0x1671e8
    a1 = 2;                                                     // 0x00172640: addiu $a1, $zero, 2
    if (v0 != 0) { a2 = *(int32_t*)((s0) + 0x18); goto label_0x172654; }  // 0x00172644: bnezl $v0, 0x172654
    /* (delay slot executed only when the branch above is taken) */  // 0x00172648: lw $a2, 0x18($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0017264c: sw $zero, 0x18($s0)
    a2 = 0;                                                     // 0x00172650: move $a2, $zero
label_0x172654:
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x00172654: lw $a1, 0x14($s0)
label_0x172658:
    a0 = s1;                                                    // 0x00172658: move $a0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x0017265c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00172660: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00172664: ld $ra, 0x10($sp)
    return func_00174508();  // Tail call                       // 0x00172668: j 0x174508
    sp = sp + 0x20;                                             // 0x0017266c: addiu $sp, $sp, 0x20
}