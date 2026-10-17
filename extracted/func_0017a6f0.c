void func_0017a6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017a6f0: addiu $sp, $sp, -0x20
    v0 = 0x41;                                                  // 0x0017a6f4: addiu $v0, $zero, 0x41
    *(uint64_t*)(sp) = s0;                                      // 0x0017a6f8: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017a6fc: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017a700: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017a704: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017a708: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017a70c: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0017a710: lw $v1, 4($s0)
    if (v1 == v0) goto label_0x17a8a0;                          // 0x0017a714: beq $v1, $v0, 0x17a8a0
    s2 = a2;                                                    // 0x0017a718: move $s2, $a2
    v0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017a71c: slti $v0, $v1, 0x42
    if (v0 == 0) goto label_0x17a760;                           // 0x0017a720: beqz $v0, 0x17a760
    v0 = 0x101;                                                 // 0x0017a724: addiu $v0, $zero, 0x101
    v0 = 0x21;                                                  // 0x0017a728: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17a840;                          // 0x0017a72c: beq $v1, $v0, 0x17a840
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017a730: slti $v0, $v1, 0x22
    if (v0 == 0) goto label_0x17a750;                           // 0x0017a734: beqz $v0, 0x17a750
    v0 = 0x31;                                                  // 0x0017a738: addiu $v0, $zero, 0x31
    v0 = 0x11;                                                  // 0x0017a73c: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17a798;                          // 0x0017a740: beq $v1, $v0, 0x17a798
    /* nop */                                                   // 0x0017a744: nop 
    goto label_0x17a900;                                        // 0x0017a748: b 0x17a900
    a0 = s0;                                                    // 0x0017a74c: move $a0, $s0
label_0x17a750:
    if (v1 == v0) goto label_0x17a870;                          // 0x0017a750: beq $v1, $v0, 0x17a870
    /* nop */                                                   // 0x0017a754: nop 
    goto label_0x17a900;                                        // 0x0017a758: b 0x17a900
    a0 = s0;                                                    // 0x0017a75c: move $a0, $s0
label_0x17a760:
    if (v1 == v0) goto label_0x17a808;                          // 0x0017a760: beq $v1, $v0, 0x17a808
    v0 = (v1 < 0x102) ? 1 : 0;                                  // 0x0017a764: slti $v0, $v1, 0x102
    if (v0 == 0) goto label_0x17a788;                           // 0x0017a768: beqz $v0, 0x17a788
    v0 = 0x1001;                                                // 0x0017a76c: addiu $v0, $zero, 0x1001
    v0 = 0xf1;                                                  // 0x0017a770: addiu $v0, $zero, 0xf1
    if (v1 == v0) { s0 = *(int64_t*)(sp); goto label_0x17a828; }  // 0x0017a774: beql $v1, $v0, 0x17a828
    /* (delay slot executed only when the branch above is taken) */  // 0x0017a778: ld $s0, 0($sp)
    goto label_0x17a900;                                        // 0x0017a77c: b 0x17a900
    a0 = s0;                                                    // 0x0017a780: move $a0, $s0
    /* nop */                                                   // 0x0017a784: nop 
label_0x17a788:
    if (v1 == v0) goto label_0x17a8d0;                          // 0x0017a788: beq $v1, $v0, 0x17a8d0
    /* nop */                                                   // 0x0017a78c: nop 
    goto label_0x17a900;                                        // 0x0017a790: b 0x17a900
    a0 = s0;                                                    // 0x0017a794: move $a0, $s0
label_0x17a798:
    func_0017d128();  // 17d128                                 // 0x0017a798: jal 0x17d128
    /* nop */                                                   // 0x0017a79c: nop 
    v1 = 1;                                                     // 0x0017a7a0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x17a7d0;                          // 0x0017a7a4: beq $v0, $v1, 0x17a7d0
    a0 = s0;                                                    // 0x0017a7a8: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017a7ac: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017a7b0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a7b4: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017a7b8: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a7bc: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a7c0: ld $ra, 0x18($sp)
    a3 = 0;                                                     // 0x0017a7c4: move $a3, $zero
    return func_0017a928();  // Tail call                       // 0x0017a7c8: j 0x17a928
    sp = sp + 0x20;                                             // 0x0017a7cc: addiu $sp, $sp, 0x20
label_0x17a7d0:
    a1 = s1;                                                    // 0x0017a7d0: move $a1, $s1
    func_0017c250();  // 17c250                                 // 0x0017a7d4: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017a7d8: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017a7dc: move $a0, $s0
    a1 = s1;                                                    // 0x0017a7e0: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a7e4: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017a7e8: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a7ec: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a7f0: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017a7f4: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a7f8: ld $ra, 0x18($sp)
    return func_0017a928();  // Tail call                       // 0x0017a7fc: j 0x17a928
    sp = sp + 0x20;                                             // 0x0017a800: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017a804: nop 
label_0x17a808:
    s0 = *(int64_t*)(sp);                                       // 0x0017a808: ld $s0, 0($sp)
    a3 = 0;                                                     // 0x0017a80c: move $a3, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a810: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a814: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a818: ld $ra, 0x18($sp)
    return func_0017a928();  // Tail call                       // 0x0017a81c: j 0x17a928
    sp = sp + 0x20;                                             // 0x0017a820: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017a824: nop 
label_0x17a828:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a828: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a82c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a830: ld $ra, 0x18($sp)
    return func_0017ab20();  // Tail call                       // 0x0017a834: j 0x17ab20
    sp = sp + 0x20;                                             // 0x0017a838: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017a83c: nop 
label_0x17a840:
    func_0017c250();  // 17c250                                 // 0x0017a840: jal 0x17c250
    a2 = 1;                                                     // 0x0017a844: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0017a848: move $a0, $s0
    a1 = s1;                                                    // 0x0017a84c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a850: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017a854: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a858: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a85c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a860: ld $ra, 0x18($sp)
    return func_0017abb8();  // Tail call                       // 0x0017a864: j 0x17abb8
    sp = sp + 0x20;                                             // 0x0017a868: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017a86c: nop 
label_0x17a870:
    func_0017c250();  // 17c250                                 // 0x0017a870: jal 0x17c250
    a2 = 2;                                                     // 0x0017a874: addiu $a2, $zero, 2
    a0 = s0;                                                    // 0x0017a878: move $a0, $s0
    a1 = s1;                                                    // 0x0017a87c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a880: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017a884: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a888: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a88c: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017a890: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a894: ld $ra, 0x18($sp)
    return func_0017a928();  // Tail call                       // 0x0017a898: j 0x17a928
    sp = sp + 0x20;                                             // 0x0017a89c: addiu $sp, $sp, 0x20
label_0x17a8a0:
    func_0017c250();  // 17c250                                 // 0x0017a8a0: jal 0x17c250
    a2 = 3;                                                     // 0x0017a8a4: addiu $a2, $zero, 3
    a0 = s0;                                                    // 0x0017a8a8: move $a0, $s0
    a1 = s1;                                                    // 0x0017a8ac: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a8b0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017a8b4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a8b8: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a8bc: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017a8c0: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a8c4: ld $ra, 0x18($sp)
    return func_0017a928();  // Tail call                       // 0x0017a8c8: j 0x17a928
    sp = sp + 0x20;                                             // 0x0017a8cc: addiu $sp, $sp, 0x20
label_0x17a8d0:
    func_0017c250();  // 17c250                                 // 0x0017a8d0: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017a8d4: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017a8d8: move $a0, $s0
    a1 = s1;                                                    // 0x0017a8dc: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a8e0: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017a8e4: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a8e8: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017a8ec: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017a8f0: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a8f4: ld $ra, 0x18($sp)
    return func_0017a928();  // Tail call                       // 0x0017a8f8: j 0x17a928
    sp = sp + 0x20;                                             // 0x0017a8fc: addiu $sp, $sp, 0x20
label_0x17a900:
    s0 = *(int64_t*)(sp);                                       // 0x0017a900: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017a904: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a908: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017a90c: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a910: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a914: ld $ra, 0x18($sp)
    a2 = 0x002296f0;  // a2 + -0x6910                           // 0x0017a918: addiu $a2, $a2, -0x6910
    return func_0017ce88();  // Tail call                       // 0x0017a91c: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017a920: addiu $sp, $sp, 0x20
}