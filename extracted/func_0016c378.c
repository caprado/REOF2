void func_0016c378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016c378: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016c37c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0016c380: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016c384: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016c388: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0016c38c: sd $ra, 0x18($sp)
    func_00170250();  // 170250                                 // 0x0016c390: jal 0x170250
    s2 = s0 + 0x94c;                                            // 0x0016c394: addiu $s2, $s0, 0x94c
    s1 = v0;                                                    // 0x0016c398: move $s1, $v0
    v0 = -1;                                                    // 0x0016c39c: addiu $v0, $zero, -1
    if (s1 == v0) goto label_0x16c3cc;                          // 0x0016c3a0: beq $s1, $v0, 0x16c3cc
    a0 = s0;                                                    // 0x0016c3a4: move $a0, $s0
    func_00170230();  // 170230                                 // 0x0016c3a8: jal 0x170230
    /* nop */                                                   // 0x0016c3ac: nop 
    if (v0 == 0) goto label_0x16c408;                           // 0x0016c3b0: beqz $v0, 0x16c408
    v1 = 1;                                                     // 0x0016c3b4: addiu $v1, $zero, 1
    if (s1 != v1) { s0 = *(int64_t*)(sp); goto label_0x16c40c; }  // 0x0016c3b8: bnel $s1, $v1, 0x16c40c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016c3bc: ld $s0, 0($sp)
    v0 = *(int32_t*)((s2) + 0x14);                              // 0x0016c3c0: lw $v0, 0x14($s2)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x16c40c; } // 0x0016c3c4: beqzl $v0, 0x16c40c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016c3c8: ld $s0, 0($sp)
label_0x16c3cc:
    a0 = s0;                                                    // 0x0016c3cc: move $a0, $s0
    func_0016c420();  // 16c420                                 // 0x0016c3d0: jal 0x16c420
    a1 = 1;                                                     // 0x0016c3d4: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x0016c3d8: move $a0, $s0
    v0 = *(int32_t*)(s2);                                       // 0x0016c3dc: lw $v0, 0($s2)
    a1 = 5;                                                     // 0x0016c3e0: addiu $a1, $zero, 5
    if (v0 != 0) goto label_0x16c408;                           // 0x0016c3e4: bnez $v0, 0x16c408
    a2 = 0;                                                     // 0x0016c3e8: move $a2, $zero
    s0 = *(int64_t*)(sp);                                       // 0x0016c3ec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016c3f0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016c3f4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016c3f8: ld $ra, 0x18($sp)
    return func_00175120();  // Tail call                       // 0x0016c3fc: j 0x175120
    sp = sp + 0x20;                                             // 0x0016c400: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0016c404: nop 
label_0x16c408:
    s0 = *(int64_t*)(sp);                                       // 0x0016c408: ld $s0, 0($sp)
label_0x16c40c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016c40c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016c410: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016c414: ld $ra, 0x18($sp)
    return;                                                     // 0x0016c418: jr $ra
    sp = sp + 0x20;                                             // 0x0016c41c: addiu $sp, $sp, 0x20
}