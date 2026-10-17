void func_0016e338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016e338: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016e33c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016e340: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016e344: sd $s2, 0x10($sp)
    s2 = 1;                                                     // 0x0016e348: addiu $s2, $zero, 1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016e34c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016e350: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x0016e354: move $s4, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016e358: sd $s1, 8($sp)
    a1 = 0x2f;                                                  // 0x0016e35c: addiu $a1, $zero, 0x2f
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0016e360: sd $ra, 0x28($sp)
    func_001752e8();  // 1752e8                                 // 0x0016e364: jal 0x1752e8
    s1 = *(int32_t*)((s0) + 0x1b30);                            // 0x0016e368: lw $s1, 0x1b30($s0)
    if (v0 == s2) goto label_0x16e408;                          // 0x0016e36c: beq $v0, $s2, 0x16e408
    s3 = s1 + 0x8c;                                             // 0x0016e370: addiu $s3, $s1, 0x8c
    a0 = s0;                                                    // 0x0016e374: move $a0, $s0
    func_001752e8();  // 1752e8                                 // 0x0016e378: jal 0x1752e8
    a1 = 0x27;                                                  // 0x0016e37c: addiu $a1, $zero, 0x27
    if (v0 != s2) { v1 = *(int32_t*)((s1) + 0x134); goto label_0x16e390; }  // 0x0016e380: bnel $v0, $s2, 0x16e390
    /* (delay slot executed only when the branch above is taken) */  // 0x0016e384: lw $v1, 0x134($s1)
    goto label_0x16e408;                                        // 0x0016e388: b 0x16e408
    v0 = 0;                                                     // 0x0016e38c: move $v0, $zero
label_0x16e390:
    if (v1 != 0) goto label_0x16e408;                           // 0x0016e390: bnez $v1, 0x16e408
    v0 = 0;                                                     // 0x0016e394: move $v0, $zero
    a0 = s0;                                                    // 0x0016e398: move $a0, $s0
    func_0016e550();  // 16e550                                 // 0x0016e39c: jal 0x16e550
    s1 = *(int32_t*)((s3) + 0x18);                              // 0x0016e3a0: lw $s1, 0x18($s3)
    if (v0 != 0) goto label_0x16e3f4;                           // 0x0016e3a4: bnez $v0, 0x16e3f4
    s2 = 1;                                                     // 0x0016e3a8: addiu $s2, $zero, 1
    a0 = s0;                                                    // 0x0016e3ac: move $a0, $s0
    func_0016e5a0();  // 16e5a0                                 // 0x0016e3b0: jal 0x16e5a0
    a1 = s1;                                                    // 0x0016e3b4: move $a1, $s1
    if (v0 != 0) goto label_0x16e3f8;                           // 0x0016e3b8: bnez $v0, 0x16e3f8
    a0 = s0;                                                    // 0x0016e3bc: move $a0, $s0
    a2 = s4;                                                    // 0x0016e3c0: move $a2, $s4
    func_0016e5f0();  // 16e5f0                                 // 0x0016e3c4: jal 0x16e5f0
    a1 = s1;                                                    // 0x0016e3c8: move $a1, $s1
    if (v0 != 0) goto label_0x16e3f8;                           // 0x0016e3cc: bnez $v0, 0x16e3f8
    a0 = s0;                                                    // 0x0016e3d0: move $a0, $s0
    func_0016e428();  // 16e428                                 // 0x0016e3d4: jal 0x16e428
    a1 = s1;                                                    // 0x0016e3d8: move $a1, $s1
    if (v0 != 0) { a0 = s0; goto label_0x16e3f8; }              // 0x0016e3dc: bnezl $v0, 0x16e3f8
    /* (delay slot executed only when the branch above is taken) */  // 0x0016e3e0: move $a0, $s0
    a1 = s1;                                                    // 0x0016e3e4: move $a1, $s1
    func_0016e678();  // 16e678                                 // 0x0016e3e8: jal 0x16e678
    a0 = s0;                                                    // 0x0016e3ec: move $a0, $s0
    s2 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0016e3f0: sltu $s2, $zero, $v0
label_0x16e3f4:
    a0 = s0;                                                    // 0x0016e3f4: move $a0, $s0
label_0x16e3f8:
    a1 = s3;                                                    // 0x0016e3f8: move $a1, $s3
    func_0016e488();  // 16e488                                 // 0x0016e3fc: jal 0x16e488
    a2 = s2;                                                    // 0x0016e400: move $a2, $s2
    v0 = s2;                                                    // 0x0016e404: move $v0, $s2
label_0x16e408:
    s0 = *(int64_t*)(sp);                                       // 0x0016e408: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016e40c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016e410: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016e414: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016e418: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0016e41c: ld $ra, 0x28($sp)
    return;                                                     // 0x0016e420: jr $ra
    sp = sp + 0x30;                                             // 0x0016e424: addiu $sp, $sp, 0x30
}