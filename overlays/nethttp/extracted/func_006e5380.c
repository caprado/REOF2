void func_006e5380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e5380: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e5384: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e5388: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006e538c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e5390: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e5394: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5398: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006e539c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e53a0: sd $ra, 0x50($sp)
    if (s1 == 0) goto label_0x6e53b0;                           // 0x006e53a4: beqz $s1, 0x6e53b0
    s0 = 0;                                                     // 0x006e53a8: move $s0, $zero
    s0 = *(int32_t*)(s1);                                       // 0x006e53ac: lw $s0, 0($s1)
label_0x6e53b0:
    if (s0 != 0) { a1 = *(int32_t*)(s2); goto label_0x6e53d0; } // 0x006e53b0: bnezl $s0, 0x6e53d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e53b4: lw $a1, 0($s2)
    func_006e4ce8();  // 6e4ce8                                 // 0x006e53b8: jal 0x6e4ce8
    /* nop */                                                   // 0x006e53bc: nop 
    s0 = v0;                                                    // 0x006e53c0: move $s0, $v0
    if (s0 == 0) goto label_0x6e5430;                           // 0x006e53c4: beqz $s0, 0x6e5430
    v0 = s0;                                                    // 0x006e53c8: move $v0, $s0
    a1 = *(int32_t*)(s2);                                       // 0x006e53cc: lw $a1, 0($s2)
label_0x6e53d0:
    a2 = s3;                                                    // 0x006e53d0: move $a2, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e53d4: lw $a0, 4($s0)
    func_006ddf10();  // 6ddf10                                 // 0x006e53d8: jal 0x6ddf10
    a3 = sp;                                                    // 0x006e53dc: move $a3, $sp
    if (v0 != 0) goto label_0x6e53fc;                           // 0x006e53e0: bnez $v0, 0x6e53fc
    /* nop */                                                   // 0x006e53e4: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e53e8: lw $a0, 4($s0)
    func_006de730();  // 6de730                                 // 0x006e53ec: jal 0x6de730
    a1 = 0;                                                     // 0x006e53f0: move $a1, $zero
    if (v0 == 0) goto label_0x6e541c;                           // 0x006e53f4: beqz $v0, 0x6e541c
    /* nop */                                                   // 0x006e53f8: nop 
label_0x6e53fc:
    if (s1 == 0) goto label_0x6e5410;                           // 0x006e53fc: beqz $s1, 0x6e5410
    /* nop */                                                   // 0x006e5400: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006e5404: lw $v0, 0($s1)
    if (v0 == s0) { s0 = 0; goto label_0x6e541c; }              // 0x006e5408: beql $v0, $s0, 0x6e541c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e540c: move $s0, $zero
label_0x6e5410:
    func_006e4c50();  // 6e4c50                                 // 0x006e5410: jal 0x6e4c50
    a0 = s0;                                                    // 0x006e5414: move $a0, $s0
    s0 = 0;                                                     // 0x006e5418: move $s0, $zero
label_0x6e541c:
    if (s0 == 0) goto label_0x6e5430;                           // 0x006e541c: beqz $s0, 0x6e5430
    v0 = s0;                                                    // 0x006e5420: move $v0, $s0
    if (s1 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6e5430; }  // 0x006e5424: bnezl $s1, 0x6e5430
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5428: sw $s0, 0($s1)
    v0 = s0;                                                    // 0x006e542c: move $v0, $s0
label_0x6e5430:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e5430: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e5434: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e5438: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e543c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e5440: ld $s0, 0x10($sp)
    return;                                                     // 0x006e5444: jr $ra
    sp = sp + 0x60;                                             // 0x006e5448: addiu $sp, $sp, 0x60
}