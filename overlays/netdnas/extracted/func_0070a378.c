void func_0070a378() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070a378: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0070a37c: sd $s0, 0($sp)
    s0 = t1;                                                    // 0x0070a380: move $s0, $t1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070a384: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x0070a388: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070a38c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0070a390: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070a394: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x0070a398: move $s4, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070a39c: sd $s5, 0x28($sp)
    s5 = a1;                                                    // 0x0070a3a0: move $s5, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070a3a4: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x0070a3a8: move $s1, $t0
    a1 = s0;                                                    // 0x0070a3ac: move $a1, $s0
    a2 = 0;                                                     // 0x0070a3b0: move $a2, $zero
    a3 = s4;                                                    // 0x0070a3b4: move $a3, $s4
    t0 = s5;                                                    // 0x0070a3b8: move $t0, $s5
    a0 = 0;                                                     // 0x0070a3bc: move $a0, $zero
    t1 = s3;                                                    // 0x0070a3c0: move $t1, $s3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070a3c4: sd $ra, 0x30($sp)
    func_0070a938();  // 70a938                                 // 0x0070a3c8: jal 0x70a938
    t2 = s2;                                                    // 0x0070a3cc: move $t2, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x70a414; } // 0x0070a3d0: bnezl $v0, 0x70a414
    /* (delay slot executed only when the branch above is taken) */  // 0x0070a3d4: ld $s0, 0($sp)
    func_00714330();  // 714330                                 // 0x0070a3d8: jal 0x714330
    a0 = *(int32_t*)(s0);                                       // 0x0070a3dc: lw $a0, 0($s0)
    v1 = v0;                                                    // 0x0070a3e0: move $v1, $v0
    v0 = 0x803;                                                 // 0x0070a3e4: addiu $v0, $zero, 0x803
    a0 = v1;                                                    // 0x0070a3e8: move $a0, $v1
    if (v1 == 0) goto label_0x70a410;                           // 0x0070a3ec: beqz $v1, 0x70a410
    *(uint32_t*)(s1) = v1;                                      // 0x0070a3f0: sw $v1, 0($s1)
    a1 = s0;                                                    // 0x0070a3f4: move $a1, $s0
    a3 = s4;                                                    // 0x0070a3f8: move $a3, $s4
    a2 = *(int32_t*)(a1);                                       // 0x0070a3fc: lw $a2, 0($a1)
    t0 = s5;                                                    // 0x0070a400: move $t0, $s5
    t1 = s3;                                                    // 0x0070a404: move $t1, $s3
    func_0070a938();  // 70a938                                 // 0x0070a408: jal 0x70a938
    t2 = s2;                                                    // 0x0070a40c: move $t2, $s2
label_0x70a410:
    s0 = *(int64_t*)(sp);                                       // 0x0070a410: ld $s0, 0($sp)
label_0x70a414:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070a414: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070a418: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070a41c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070a420: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070a424: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070a428: ld $ra, 0x30($sp)
    return;                                                     // 0x0070a42c: jr $ra
    sp = sp + 0x40;                                             // 0x0070a430: addiu $sp, $sp, 0x40
}