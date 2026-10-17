void func_0017b8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017b8e8: addiu $sp, $sp, -0x20
    v0 = 0x41;                                                  // 0x0017b8ec: addiu $v0, $zero, 0x41
    *(uint64_t*)(sp) = s0;                                      // 0x0017b8f0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017b8f4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017b8f8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0017b8fc: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017b900: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017b904: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0017b908: lw $v1, 4($s0)
    if (v1 == v0) goto label_0x17ba30;                          // 0x0017b90c: beq $v1, $v0, 0x17ba30
    s2 = a2;                                                    // 0x0017b910: move $s2, $a2
    v0 = (v1 < 0x42) ? 1 : 0;                                   // 0x0017b914: slti $v0, $v1, 0x42
    if (v0 == 0) goto label_0x17b948;                           // 0x0017b918: beqz $v0, 0x17b948
    v0 = 0x101;                                                 // 0x0017b91c: addiu $v0, $zero, 0x101
    v0 = 0x21;                                                  // 0x0017b920: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x17ba30;                          // 0x0017b924: beq $v1, $v0, 0x17ba30
    v0 = (v1 < 0x22) ? 1 : 0;                                   // 0x0017b928: slti $v0, $v1, 0x22
    if (v0 == 0) { a0 = s0; goto label_0x17ba34; }              // 0x0017b92c: beqzl $v0, 0x17ba34
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b930: move $a0, $s0
    v0 = 0x11;                                                  // 0x0017b934: addiu $v0, $zero, 0x11
    if (v1 == v0) goto label_0x17b970;                          // 0x0017b938: beq $v1, $v0, 0x17b970
    /* nop */                                                   // 0x0017b93c: nop 
    goto label_0x17ba34;                                        // 0x0017b940: b 0x17ba34
    a0 = s0;                                                    // 0x0017b944: move $a0, $s0
label_0x17b948:
    if (v1 == v0) goto label_0x17b9e0;                          // 0x0017b948: beq $v1, $v0, 0x17b9e0
    v0 = (v1 < 0x102) ? 1 : 0;                                  // 0x0017b94c: slti $v0, $v1, 0x102
    if (v0 != 0) { a0 = s0; goto label_0x17ba34; }              // 0x0017b950: bnezl $v0, 0x17ba34
    /* (delay slot executed only when the branch above is taken) */  // 0x0017b954: move $a0, $s0
    v0 = 0x1001;                                                // 0x0017b958: addiu $v0, $zero, 0x1001
    if (v1 == v0) goto label_0x17ba00;                          // 0x0017b95c: beq $v1, $v0, 0x17ba00
    /* nop */                                                   // 0x0017b960: nop 
    goto label_0x17ba34;                                        // 0x0017b964: b 0x17ba34
    a0 = s0;                                                    // 0x0017b968: move $a0, $s0
    /* nop */                                                   // 0x0017b96c: nop 
label_0x17b970:
    func_0017d128();  // 17d128                                 // 0x0017b970: jal 0x17d128
    /* nop */                                                   // 0x0017b974: nop 
    v1 = 1;                                                     // 0x0017b978: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x17b9a8;                          // 0x0017b97c: beq $v0, $v1, 0x17b9a8
    a0 = s0;                                                    // 0x0017b980: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017b984: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017b988: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b98c: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b990: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b994: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b998: ld $ra, 0x18($sp)
    a3 = 0;                                                     // 0x0017b99c: move $a3, $zero
    return func_0017ba58();  // Tail call                       // 0x0017b9a0: j 0x17ba58
    sp = sp + 0x20;                                             // 0x0017b9a4: addiu $sp, $sp, 0x20
label_0x17b9a8:
    a1 = s1;                                                    // 0x0017b9a8: move $a1, $s1
    func_0017c250();  // 17c250                                 // 0x0017b9ac: jal 0x17c250
    a2 = 0x16;                                                  // 0x0017b9b0: addiu $a2, $zero, 0x16
    a0 = s0;                                                    // 0x0017b9b4: move $a0, $s0
    a1 = s1;                                                    // 0x0017b9b8: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b9bc: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017b9c0: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b9c4: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b9c8: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017b9cc: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b9d0: ld $ra, 0x18($sp)
    return func_0017ba58();  // Tail call                       // 0x0017b9d4: j 0x17ba58
    sp = sp + 0x20;                                             // 0x0017b9d8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017b9dc: nop 
label_0x17b9e0:
    s0 = *(int64_t*)(sp);                                       // 0x0017b9e0: ld $s0, 0($sp)
    a3 = 0;                                                     // 0x0017b9e4: move $a3, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b9e8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b9ec: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017b9f0: ld $ra, 0x18($sp)
    return func_0017ba58();  // Tail call                       // 0x0017b9f4: j 0x17ba58
    sp = sp + 0x20;                                             // 0x0017b9f8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0017b9fc: nop 
label_0x17ba00:
    func_0017c250();  // 17c250                                 // 0x0017ba00: jal 0x17c250
    a2 = 0x15;                                                  // 0x0017ba04: addiu $a2, $zero, 0x15
    a0 = s0;                                                    // 0x0017ba08: move $a0, $s0
    a1 = s1;                                                    // 0x0017ba0c: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017ba10: ld $s1, 8($sp)
    a2 = s2;                                                    // 0x0017ba14: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017ba18: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ba1c: ld $s0, 0($sp)
    a3 = 1;                                                     // 0x0017ba20: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017ba24: ld $ra, 0x18($sp)
    return func_0017ba58();  // Tail call                       // 0x0017ba28: j 0x17ba58
    sp = sp + 0x20;                                             // 0x0017ba2c: addiu $sp, $sp, 0x20
label_0x17ba30:
    a0 = s0;                                                    // 0x0017ba30: move $a0, $s0
label_0x17ba34:
    s0 = *(int64_t*)(sp);                                       // 0x0017ba34: ld $s0, 0($sp)
    a1 = s1;                                                    // 0x0017ba38: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017ba3c: ld $s1, 8($sp)
    a2 = 0x23 << 16;                                            // 0x0017ba40: lui $a2, 0x23
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017ba44: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017ba48: ld $ra, 0x18($sp)
    a2 = 0x00229840;  // a2 + -0x67c0                           // 0x0017ba4c: addiu $a2, $a2, -0x67c0
    return func_0017ce88();  // Tail call                       // 0x0017ba50: j 0x17ce88
    sp = sp + 0x20;                                             // 0x0017ba54: addiu $sp, $sp, 0x20
}