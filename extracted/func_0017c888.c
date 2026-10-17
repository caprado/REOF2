void func_0017c888() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017c888: addiu $sp, $sp, -0x20
    v0 = 0x41;                                                  // 0x0017c88c: addiu $v0, $zero, 0x41
    *(uint64_t*)(sp) = s0;                                      // 0x0017c890: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017c894: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017c898: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017c89c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017c8a0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017c8a4: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0017c8a8: lw $v1, 4($s0)
    if (v1 == v0) goto label_0x17c9b0;                          // 0x0017c8ac: beq $v1, $v0, 0x17c9b0
    s2 = a2;                                                    // 0x0017c8b0: move $s2, $a2
    v0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017c8b4: slti $v0, $v1, 0x42
    if (v0 == 0) goto label_0x17c8e8;                           // 0x0017c8b8: beqz $v0, 0x17c8e8
    v0 = 0x101;                                                 // 0x0017c8bc: addiu $v0, $zero, 0x101
    v0 = 0x21;                                                  // 0x0017c8c0: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17c9b0;                          // 0x0017c8c4: beq $v1, $v0, 0x17c9b0
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017c8c8: slti $v0, $v1, 0x22
    if (v0 == 0) { a0 = s0; goto label_0x17c9b4; }              // 0x0017c8cc: beqzl $v0, 0x17c9b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0017c8d0: move $a0, $s0
    v0 = 0x11;                                                  // 0x0017c8d4: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17c910;                          // 0x0017c8d8: beq $v1, $v0, 0x17c910
    /* nop */                                                   // 0x0017c8dc: nop 
    goto label_0x17c9b4;                                        // 0x0017c8e0: b 0x17c9b4
    a0 = s0;                                                    // 0x0017c8e4: move $a0, $s0
label_0x17c8e8:
    if (v1 == v0) goto label_0x17c9b0;                          // 0x0017c8e8: beq $v1, $v0, 0x17c9b0
    v0 = (v1 < 0x102) ? 1 : 0;                                  // 0x0017c8ec: slti $v0, $v1, 0x102
    if (v0 != 0) { a0 = s0; goto label_0x17c9b4; }              // 0x0017c8f0: bnezl $v0, 0x17c9b4
    /* (delay slot executed only when the branch above is taken) */  // 0x0017c8f4: move $a0, $s0
    v0 = 0x1001;                                                // 0x0017c8f8: addiu $v0, $zero, 0x1001
    if (v1 == v0) goto label_0x17c980;                          // 0x0017c8fc: beq $v1, $v0, 0x17c980
    /* nop */                                                   // 0x0017c900: nop 
    goto label_0x17c9b4;                                        // 0x0017c904: b 0x17c9b4
    a0 = s0;                                                    // 0x0017c908: move $a0, $s0
    /* nop */                                                   // 0x0017c90c: nop 
label_0x17c910:
    func_0017d128();  // 17d128                                 // 0x0017c910: jal 0x17d128
    /* nop */                                                   // 0x0017c914: nop 
    v1 = 1;                                                     // 0x0017c918: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x17c948;                          // 0x0017c91c: beq $v0, $v1, 0x17c948
    a0 = s0;                                                    // 0x0017c920: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017c924: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c928: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c92c: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017c930: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c934: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c938: ld $ra, 0x18($sp)
    a3 = 0;                                                     // 0x0017c93c: move $a3, $zero
    return func_0017c9d8();  // Tail call                       // 0x0017c940: j 0x17c9d8
    sp = sp + 0x20;                                             // 0x0017c944: addiu $sp, $sp, 0x20
label_0x17c948:
    a1 = s1;                                                    // 0x0017c948: move $a1, $s1
    func_0017c250();  // 17c250                                 // 0x0017c94c: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017c950: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017c954: move $a0, $s0
    a1 = s1;                                                    // 0x0017c958: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c95c: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017c960: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c964: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017c968: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017c96c: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c970: ld $ra, 0x18($sp)
    return func_0017c9d8();  // Tail call                       // 0x0017c974: j 0x17c9d8
    sp = sp + 0x20;                                             // 0x0017c978: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017c97c: nop 
label_0x17c980:
    func_0017c250();  // 17c250                                 // 0x0017c980: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017c984: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017c988: move $a0, $s0
    a1 = s1;                                                    // 0x0017c98c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c990: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017c994: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c998: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017c99c: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017c9a0: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c9a4: ld $ra, 0x18($sp)
    return func_0017c9d8();  // Tail call                       // 0x0017c9a8: j 0x17c9d8
    sp = sp + 0x20;                                             // 0x0017c9ac: addiu $sp, $sp, 0x20
label_0x17c9b0:
    a0 = s0;                                                    // 0x0017c9b0: move $a0, $s0
label_0x17c9b4:
    s0 = *(int64_t*)(sp);                                       // 0x0017c9b4: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017c9b8: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017c9bc: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017c9c0: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017c9c4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017c9c8: ld $ra, 0x18($sp)
    a2 = 0x00229be0;  // a2 + -0x6420                           // 0x0017c9cc: addiu $a2, $a2, -0x6420
    return func_0017ce88();  // Tail call                       // 0x0017c9d0: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017c9d4: addiu $sp, $sp, 0x20
}