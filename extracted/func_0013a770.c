void func_0013a770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0013a770: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0013a774: sd $s4, 0x20($sp)
    s4 = 0x25 << 16;                                            // 0x0013a778: lui $s4, 0x25
    *(uint64_t*)(sp) = s0;                                      // 0x0013a77c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0013a780: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013a784: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x0013a788: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013a78c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0013a790: move $s2, $a1
    a2 = 0x1000;                                                // 0x0013a794: addiu $a2, $zero, 0x1000
    a0 = 0x00253d40;  // s4 + 0x3d40                            // 0x0013a798: addiu $a0, $s4, 0x3d40
    a1 = 0;                                                     // 0x0013a79c: move $a1, $zero
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0013a7a0: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0013a7a4: sd $ra, 0x28($sp)
    func_00107c70();  // 107c70                                 // 0x0013a7a8: jal 0x107c70
    s3 = a3;                                                    // 0x0013a7ac: move $s3, $a3
    v1 = 0x20 << 16;                                            // 0x0013a7b0: lui $v1, 0x20
    v0 = g_00203ed0;  // Global at 0x00203ed0                   // 0x0013a7b4: lw $v0, 0x3ed0($v1)
    if (v0 == 0) goto label_0x13a7c8;                           // 0x0013a7b8: beqz $v0, 0x13a7c8
    /* nop */                                                   // 0x0013a7bc: nop 
    func_0013a698();  // 13a698                                 // 0x0013a7c0: jal 0x13a698
    /* nop */                                                   // 0x0013a7c4: nop 
label_0x13a7c8:
    if (s0 == 0) goto label_0x13a7e0;                           // 0x0013a7c8: beqz $s0, 0x13a7e0
    /* nop */                                                   // 0x0013a7cc: nop 
    if (s2 == 0) goto label_0x13a7e0;                           // 0x0013a7d0: beqz $s2, 0x13a7e0
    /* nop */                                                   // 0x0013a7d4: nop 
    if (s1 != 0) goto label_0x13a7e8;                           // 0x0013a7d8: bnez $s1, 0x13a7e8
    /* nop */                                                   // 0x0013a7dc: nop 
label_0x13a7e0:
    func_0013a698();  // 13a698                                 // 0x0013a7e0: jal 0x13a698
    /* nop */                                                   // 0x0013a7e4: nop 
label_0x13a7e8:
    if (s0 == 0) goto label_0x13a8fc;                           // 0x0013a7e8: beqz $s0, 0x13a8fc
    v0 = 0;                                                     // 0x0013a7ec: move $v0, $zero
    if (s2 != 0) goto label_0x13a820;                           // 0x0013a7f0: bnez $s2, 0x13a820
    v0 = 0x20 << 16;                                            // 0x0013a7f4: lui $v0, 0x20
    v1 = g_00203ee8;  // Global at 0x00203ee8                   // 0x0013a7f8: lw $v1, 0x3ee8($v0)
    if (v1 != 0) { v0 = 0; goto label_0x13a8fc; }               // 0x0013a7fc: bnezl $v1, 0x13a8fc
    /* (delay slot executed only when the branch above is taken) */  // 0x0013a800: move $v0, $zero
    a0 = 0x22 << 16;                                            // 0x0013a804: lui $a0, 0x22
    a1 = 0;                                                     // 0x0013a808: move $a1, $zero
    func_00116508();  // 116508                                 // 0x0013a80c: jal 0x116508
    a0 = 0x002255b0;  // a0 + 0x55b0                            // 0x0013a810: addiu $a0, $a0, 0x55b0
    goto label_0x13a8fc;                                        // 0x0013a814: b 0x13a8fc
    v0 = 0;                                                     // 0x0013a818: move $v0, $zero
    /* nop */                                                   // 0x0013a81c: nop 
label_0x13a820:
    if (s1 != 0) goto label_0x13a850;                           // 0x0013a820: bnez $s1, 0x13a850
    a0 = s2;                                                    // 0x0013a824: move $a0, $s2
    v0 = 0x20 << 16;                                            // 0x0013a828: lui $v0, 0x20
    v1 = g_00203ee8;  // Global at 0x00203ee8                   // 0x0013a82c: lw $v1, 0x3ee8($v0)
    if (v1 != 0) { v0 = 0; goto label_0x13a8fc; }               // 0x0013a830: bnezl $v1, 0x13a8fc
    /* (delay slot executed only when the branch above is taken) */  // 0x0013a834: move $v0, $zero
    a0 = 0x22 << 16;                                            // 0x0013a838: lui $a0, 0x22
    a1 = 0;                                                     // 0x0013a83c: move $a1, $zero
    func_00116508();  // 116508                                 // 0x0013a840: jal 0x116508
    a0 = 0x002255e0;  // a0 + 0x55e0                            // 0x0013a844: addiu $a0, $a0, 0x55e0
    goto label_0x13a8fc;                                        // 0x0013a848: b 0x13a8fc
    v0 = 0;                                                     // 0x0013a84c: move $v0, $zero
label_0x13a850:
    a1 = 0;                                                     // 0x0013a850: move $a1, $zero
    s4 = 0x00253d40;  // s4 + 0x3d40                            // 0x0013a854: addiu $s4, $s4, 0x3d40
    func_00107c70();  // 107c70                                 // 0x0013a858: jal 0x107c70
    a2 = s1;                                                    // 0x0013a85c: move $a2, $s1
    a0 = s0;                                                    // 0x0013a860: move $a0, $s0
    func_0013a270();  // 13a270                                 // 0x0013a864: jal 0x13a270
    a1 = s4;                                                    // 0x0013a868: move $a1, $s4
    if (v0 != 0) { s0 = s3 + 9; goto label_0x13a8b0; }          // 0x0013a86c: bnezl $v0, 0x13a8b0
    /* (delay slot executed only when the branch above is taken) */  // 0x0013a870: addiu $s0, $s3, 9
    v0 = 0x20 << 16;                                            // 0x0013a874: lui $v0, 0x20
    v1 = g_00203ee8;  // Global at 0x00203ee8                   // 0x0013a878: lw $v1, 0x3ee8($v0)
    if (v1 != 0) goto label_0x13a898;                           // 0x0013a87c: bnez $v1, 0x13a898
    a1 = 0x22 << 16;                                            // 0x0013a880: lui $a1, 0x22
    a0 = 0x22 << 16;                                            // 0x0013a884: lui $a0, 0x22
    a1 = s0;                                                    // 0x0013a888: move $a1, $s0
    func_00116508();  // 116508                                 // 0x0013a88c: jal 0x116508
    a0 = 0x00225610;  // a0 + 0x5610                            // 0x0013a890: addiu $a0, $a0, 0x5610
    a1 = 0x22 << 16;                                            // 0x0013a894: lui $a1, 0x22
label_0x13a898:
    a0 = 0;                                                     // 0x0013a898: move $a0, $zero
    func_001392b8();  // 1392b8                                 // 0x0013a89c: jal 0x1392b8
    a1 = 0x00225638;  // a1 + 0x5638                            // 0x0013a8a0: addiu $a1, $a1, 0x5638
    goto label_0x13a8fc;                                        // 0x0013a8a4: b 0x13a8fc
    v0 = 0;                                                     // 0x0013a8a8: move $v0, $zero
    /* nop */                                                   // 0x0013a8ac: nop 
label_0x13a8b0:
    a1 = s4;                                                    // 0x0013a8b0: move $a1, $s4
    lo = (unsigned)s1 / (unsigned)s0; hi = (unsigned)s1 % (unsigned)s0;  // 0x0013a8b4: divu $zero, $s1, $s0
    a2 = 0x1000;                                                // 0x0013a8b8: addiu $a2, $zero, 0x1000
    t0 = s3;                                                    // 0x0013a8bc: move $t0, $s3
    a0 = s2;                                                    // 0x0013a8c0: move $a0, $s2
    if (s0 == 0) { /* break (trap) */ goto label_0x13a8cc; }    // 0x0013a8c4: beqzl $s0, 0x13a8cc
    /* (delay slot executed only when the branch above is taken) */  // 0x0013a8c8: break 0, 7
label_0x13a8cc:
    s1 = lo;                                                    // 0x0013a8cc: mflo $s1
    a3 = s1;                                                    // 0x0013a8d0: move $a3, $s1
    func_0013a0d8();  // 13a0d8                                 // 0x0013a8d4: jal 0x13a0d8
    s1 = s1 << 3;                                               // 0x0013a8d8: sll $s1, $s1, 3
    a0 = s2;                                                    // 0x0013a8dc: move $a0, $s2
    func_0013a3f8();  // 13a3f8                                 // 0x0013a8e0: jal 0x13a3f8
    a1 = v0;                                                    // 0x0013a8e4: move $a1, $v0
    if (s0 == 0) { /* break (trap) */ goto label_0x13a8f0; }    // 0x0013a8e8: beqzl $s0, 0x13a8f0
    /* (delay slot executed only when the branch above is taken) */  // 0x0013a8ec: break 0, 7
label_0x13a8f0:
    v1 = s3 + 1;                                                // 0x0013a8f0: addiu $v1, $s3, 1
    v0 = lo = (uint64_t)v0 * v1; hi = high32;                   // 0x0013a8f4: mult $v0, $v0, $v1
    v0 = s1 + v0;                                               // 0x0013a8f8: addu $v0, $s1, $v0
label_0x13a8fc:
    s0 = *(int64_t*)(sp);                                       // 0x0013a8fc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013a900: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0013a904: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0013a908: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0013a90c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0013a910: ld $ra, 0x28($sp)
    return;                                                     // 0x0013a914: jr $ra
    sp = sp + 0x30;                                             // 0x0013a918: addiu $sp, $sp, 0x30
}