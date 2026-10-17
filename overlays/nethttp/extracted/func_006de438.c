void func_006de438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006de438: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006de43c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006de440: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006de444: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de448: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006de44c: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006de450: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006de454: move $s1, $a0
    v0 = s3 & 0x10;                                             // 0x006de458: andi $v0, $s3, 0x10
    if (v0 == 0) goto label_0x6de474;                           // 0x006de45c: beqz $v0, 0x6de474
    *(uint64_t*)(sp) = s0;                                      // 0x006de460: sd $s0, 0($sp)
    a1 = *(int32_t*)(s2);                                       // 0x006de464: lw $a1, 0($s2)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x006de468: lw $a2, 4($s2)
    func_006de518();  // 6de518                                 // 0x006de46c: jal 0x6de518
    a3 = 0;                                                     // 0x006de470: move $a3, $zero
label_0x6de474:
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006de474: lw $v0, 8($s1)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006de478: lw $a1, 4($s1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x006de47c: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x6de4a0;                           // 0x006de480: bnez $v0, 0x6de4a0
    v0 = s3 & 8;                                                // 0x006de484: andi $v0, $s3, 8
    a1 = a1 + 4;                                                // 0x006de488: addiu $a1, $a1, 4
    func_006de3b0();  // 6de3b0                                 // 0x006de48c: jal 0x6de3b0
    a0 = s1;                                                    // 0x006de490: move $a0, $s1
    if (v0 != 0) goto label_0x6de500;                           // 0x006de494: bnez $v0, 0x6de500
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006de498: ld $ra, 0x40($sp)
    v0 = s3 & 8;                                                // 0x006de49c: andi $v0, $s3, 8
label_0x6de4a0:
    if (v0 != 0) { v1 = *(int32_t*)((s1) + 4); goto label_0x6de4e0; }  // 0x006de4a0: bnezl $v0, 0x6de4e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006de4a4: lw $v1, 4($s1)
    func_006ddf78();  // 6ddf78                                 // 0x006de4a8: jal 0x6ddf78
    /* nop */                                                   // 0x006de4ac: nop 
    s0 = v0;                                                    // 0x006de4b0: move $s0, $v0
    if (s0 != 0) goto label_0x6de4c4;                           // 0x006de4b4: bnez $s0, 0x6de4c4
    a1 = s2;                                                    // 0x006de4b8: move $a1, $s2
    goto label_0x6de4fc;                                        // 0x006de4bc: b 0x6de4fc
    v0 = 1;                                                     // 0x006de4c0: addiu $v0, $zero, 1
label_0x6de4c4:
    a2 = s3;                                                    // 0x006de4c4: move $a2, $s3
    func_006de0e8();  // 6de0e8                                 // 0x006de4c8: jal 0x6de0e8
    a0 = s0;                                                    // 0x006de4cc: move $a0, $s0
    if (v0 != 0) goto label_0x6de500;                           // 0x006de4d0: bnez $v0, 0x6de500
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006de4d4: ld $ra, 0x40($sp)
    s2 = s0;                                                    // 0x006de4d8: move $s2, $s0
    v1 = *(int32_t*)((s1) + 4);                                 // 0x006de4dc: lw $v1, 4($s1)
label_0x6de4e0:
    v0 = 0;                                                     // 0x006de4e0: move $v0, $zero
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006de4e4: lw $a1, 0xc($s1)
    a0 = v1 << 2;                                               // 0x006de4e8: sll $a0, $v1, 2
    a0 = a0 + a1;                                               // 0x006de4ec: addu $a0, $a0, $a1
    v1 = v1 + 1;                                                // 0x006de4f0: addiu $v1, $v1, 1
    *(uint32_t*)(a0) = s2;                                      // 0x006de4f4: sw $s2, 0($a0)
    *(uint32_t*)((s1) + 4) = v1;                                // 0x006de4f8: sw $v1, 4($s1)
label_0x6de4fc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006de4fc: ld $ra, 0x40($sp)
label_0x6de500:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006de500: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006de504: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de508: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de50c: ld $s0, 0($sp)
    return;                                                     // 0x006de510: jr $ra
    sp = sp + 0x50;                                             // 0x006de514: addiu $sp, $sp, 0x50
}