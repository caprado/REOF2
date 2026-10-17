void func_006fe398() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fe398: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fe39c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fe3a0: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006fe3a4: move $s3, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fe3a8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fe3ac: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fe3b0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006fe3b4: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fe3b8: sd $ra, 0x40($sp)
    if (s2 == 0) goto label_0x6fe408;                           // 0x006fe3bc: beqz $s2, 0x6fe408
    s0 = a3;                                                    // 0x006fe3c0: move $s0, $a3
    if (s1 != 0) goto label_0x6fe3dc;                           // 0x006fe3c4: bnez $s1, 0x6fe3dc
    /* nop */                                                   // 0x006fe3c8: nop 
    if (s0 == 0) goto label_0x6fe3f0;                           // 0x006fe3cc: beqz $s0, 0x6fe3f0
    v0 = 0;                                                     // 0x006fe3d0: move $v0, $zero
    goto label_0x6fe444;                                        // 0x006fe3d4: b 0x6fe444
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe3d8: ld $ra, 0x40($sp)
label_0x6fe3dc:
    if (s0 >= 0) { a0 = *(int32_t*)((s2) + 8); goto label_0x6fe3f4; }  // 0x006fe3dc: bgezl $s0, 0x6fe3f4
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe3e0: lw $a0, 8($s2)
    func_0010ae00();  // 10ae00                                 // 0x006fe3e4: jal 0x10ae00
    a0 = s1;                                                    // 0x006fe3e8: move $a0, $s1
    s0 = v0;                                                    // 0x006fe3ec: move $s0, $v0
label_0x6fe3f0:
    a0 = *(int32_t*)((s2) + 8);                                 // 0x006fe3f0: lw $a0, 8($s2)
label_0x6fe3f4:
    a1 = s1;                                                    // 0x006fe3f4: move $a1, $s1
    func_006bf5f8();  // 6bf5f8                                 // 0x006fe3f8: jal 0x6bf5f8
    a2 = s0;                                                    // 0x006fe3fc: move $a2, $s0
    if (v0 != 0) goto label_0x6fe410;                           // 0x006fe400: bnez $v0, 0x6fe410
    v0 = -1;                                                    // 0x006fe404: addiu $v0, $zero, -1
label_0x6fe408:
    goto label_0x6fe440;                                        // 0x006fe408: b 0x6fe440
    v0 = 0;                                                     // 0x006fe40c: move $v0, $zero
label_0x6fe410:
    if (s3 == v0) goto label_0x6fe43c;                          // 0x006fe410: beq $s3, $v0, 0x6fe43c
    v0 = -2;                                                    // 0x006fe414: addiu $v0, $zero, -2
    if (s3 != v0) { v0 = *(int32_t*)((s2) + 8); goto label_0x6fe438; }  // 0x006fe418: bnel $s3, $v0, 0x6fe438
    /* (delay slot executed only when the branch above is taken) */  // 0x006fe41c: lw $v0, 8($s2)
    a0 = s1;                                                    // 0x006fe420: move $a0, $s1
    func_006beb50();  // 6beb50                                 // 0x006fe424: jal 0x6beb50
    a1 = s0;                                                    // 0x006fe428: move $a1, $s0
    v1 = *(int32_t*)((s2) + 8);                                 // 0x006fe42c: lw $v1, 8($s2)
    goto label_0x6fe43c;                                        // 0x006fe430: b 0x6fe43c
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006fe434: sw $v0, 4($v1)
label_0x6fe438:
    *(uint32_t*)((v0) + 4) = s3;                                // 0x006fe438: sw $s3, 4($v0)
label_0x6fe43c:
    v0 = 1;                                                     // 0x006fe43c: addiu $v0, $zero, 1
label_0x6fe440:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fe440: ld $ra, 0x40($sp)
label_0x6fe444:
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fe444: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fe448: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fe44c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fe450: ld $s0, 0($sp)
    return;                                                     // 0x006fe454: jr $ra
    sp = sp + 0x50;                                             // 0x006fe458: addiu $sp, $sp, 0x50
}