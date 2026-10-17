void func_006e6480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006e6480: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e6484: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e6488: sd $s2, 0x30($sp)
    s3 = a2;                                                    // 0x006e648c: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e6490: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006e6494: move $s2, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e6498: sd $s0, 0x10($sp)
    s1 = a0;                                                    // 0x006e649c: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006e64a0: sd $ra, 0x50($sp)
    if (s1 == 0) goto label_0x6e64b0;                           // 0x006e64a4: beqz $s1, 0x6e64b0
    s0 = 0;                                                     // 0x006e64a8: move $s0, $zero
    s0 = *(int32_t*)(s1);                                       // 0x006e64ac: lw $s0, 0($s1)
label_0x6e64b0:
    if (s0 != 0) { a1 = *(int32_t*)(s2); goto label_0x6e64d0; } // 0x006e64b0: bnezl $s0, 0x6e64d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006e64b4: lw $a1, 0($s2)
    func_006e5eb8();  // 6e5eb8                                 // 0x006e64b8: jal 0x6e5eb8
    /* nop */                                                   // 0x006e64bc: nop 
    s0 = v0;                                                    // 0x006e64c0: move $s0, $v0
    if (s0 == 0) goto label_0x6e651c;                           // 0x006e64c4: beqz $s0, 0x6e651c
    /* nop */                                                   // 0x006e64c8: nop 
    a1 = *(int32_t*)(s2);                                       // 0x006e64cc: lw $a1, 0($s2)
label_0x6e64d0:
    a2 = s3;                                                    // 0x006e64d0: move $a2, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e64d4: lw $a0, 4($s0)
    func_006df078();  // 6df078                                 // 0x006e64d8: jal 0x6df078
    a3 = sp;                                                    // 0x006e64dc: move $a3, $sp
    if (v0 != 0) goto label_0x6e64fc;                           // 0x006e64e0: bnez $v0, 0x6e64fc
    /* nop */                                                   // 0x006e64e4: nop 
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e64e8: lw $a0, 4($s0)
    func_006df900();  // 6df900                                 // 0x006e64ec: jal 0x6df900
    a1 = 0;                                                     // 0x006e64f0: move $a1, $zero
    if (v0 == 0) goto label_0x6e651c;                           // 0x006e64f4: beqz $v0, 0x6e651c
    /* nop */                                                   // 0x006e64f8: nop 
label_0x6e64fc:
    if (s1 == 0) goto label_0x6e6510;                           // 0x006e64fc: beqz $s1, 0x6e6510
    /* nop */                                                   // 0x006e6500: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006e6504: lw $v0, 0($s1)
    if (s0 == v0) { s0 = 0; goto label_0x6e651c; }              // 0x006e6508: beql $s0, $v0, 0x6e651c
    /* (delay slot executed only when the branch above is taken) */  // 0x006e650c: move $s0, $zero
label_0x6e6510:
    func_006e5e20();  // 6e5e20                                 // 0x006e6510: jal 0x6e5e20
    a0 = s0;                                                    // 0x006e6514: move $a0, $s0
    s0 = 0;                                                     // 0x006e6518: move $s0, $zero
label_0x6e651c:
    if (s1 == 0) goto label_0x6e6530;                           // 0x006e651c: beqz $s1, 0x6e6530
    v0 = s0;                                                    // 0x006e6520: move $v0, $s0
    if (s0 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6e6530; }  // 0x006e6524: bnezl $s0, 0x6e6530
    /* (delay slot executed only when the branch above is taken) */  // 0x006e6528: sw $s0, 0($s1)
    v0 = s0;                                                    // 0x006e652c: move $v0, $s0
label_0x6e6530:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006e6530: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e6534: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e6538: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e653c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e6540: ld $s0, 0x10($sp)
    return;                                                     // 0x006e6544: jr $ra
    sp = sp + 0x60;                                             // 0x006e6548: addiu $sp, $sp, 0x60
}