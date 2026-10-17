void func_006c3318() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c3318: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c331c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c3320: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c3324: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c3328: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c332c: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006c3330: move $s0, $a1
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006c3334: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006c3338: lw $v0, 0xc($s1)
    if (v1 == v0) goto label_0x6c33ac;                          // 0x006c333c: beq $v1, $v0, 0x6c33ac
    s2 = a0;                                                    // 0x006c3340: move $s2, $a0
    if (v1 == 0) goto label_0x6c3354;                           // 0x006c3344: beqz $v1, 0x6c3354
    v0 = s0;                                                    // 0x006c3348: move $v0, $s0
    s0 = s1;                                                    // 0x006c334c: move $s0, $s1
    s1 = v0;                                                    // 0x006c3350: move $s1, $v0
label_0x6c3354:
    a0 = s0;                                                    // 0x006c3354: move $a0, $s0
    func_006c4b40();  // 6c4b40                                 // 0x006c3358: jal 0x6c4b40
    a1 = s1;                                                    // 0x006c335c: move $a1, $s1
    if (v0 >= 0) goto label_0x6c3388;                           // 0x006c3360: bgez $v0, 0x6c3388
    a1 = s0;                                                    // 0x006c3364: move $a1, $s0
    a1 = s1;                                                    // 0x006c3368: move $a1, $s1
    a2 = s0;                                                    // 0x006c336c: move $a2, $s0
    func_006c3560();  // 6c3560                                 // 0x006c3370: jal 0x6c3560
    a0 = s2;                                                    // 0x006c3374: move $a0, $s2
    if (v0 == 0) goto label_0x6c339c;                           // 0x006c3378: beqz $v0, 0x6c339c
    v0 = 1;                                                     // 0x006c337c: addiu $v0, $zero, 1
    goto label_0x6c33d4;                                        // 0x006c3380: b 0x6c33d4
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006c3384: sw $v0, 0xc($s2)
label_0x6c3388:
    a2 = s1;                                                    // 0x006c3388: move $a2, $s1
    func_006c3560();  // 6c3560                                 // 0x006c338c: jal 0x6c3560
    a0 = s2;                                                    // 0x006c3390: move $a0, $s2
    if (v0 != 0) { *(uint32_t*)((s2) + 0xc) = 0; goto label_0x6c33a4; }  // 0x006c3394: bnezl $v0, 0x6c33a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3398: sw $zero, 0xc($s2)
label_0x6c339c:
    goto label_0x6c33d4;                                        // 0x006c339c: b 0x6c33d4
    v0 = 0;                                                     // 0x006c33a0: move $v0, $zero
label_0x6c33a4:
    goto label_0x6c33d4;                                        // 0x006c33a4: b 0x6c33d4
    v0 = 1;                                                     // 0x006c33a8: addiu $v0, $zero, 1
label_0x6c33ac:
    if (v1 == 0) goto label_0x6c33bc;                           // 0x006c33ac: beqz $v1, 0x6c33bc
    v0 = 1;                                                     // 0x006c33b0: addiu $v0, $zero, 1
    goto label_0x6c33c0;                                        // 0x006c33b4: b 0x6c33c0
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x006c33b8: sw $v0, 0xc($s2)
label_0x6c33bc:
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006c33bc: sw $zero, 0xc($s2)
label_0x6c33c0:
    a0 = s2;                                                    // 0x006c33c0: move $a0, $s2
    a1 = s0;                                                    // 0x006c33c4: move $a1, $s0
    func_006c33f0();  // 6c33f0                                 // 0x006c33c8: jal 0x6c33f0
    a2 = s1;                                                    // 0x006c33cc: move $a2, $s1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006c33d0: sltu $v0, $zero, $v0
label_0x6c33d4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c33d4: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c33d8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c33dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c33e0: ld $s0, 0($sp)
    return;                                                     // 0x006c33e4: jr $ra
    sp = sp + 0x40;                                             // 0x006c33e8: addiu $sp, $sp, 0x40
}