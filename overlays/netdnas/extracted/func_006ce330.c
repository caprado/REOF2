void func_006ce330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ce330: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ce334: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ce338: sd $s3, 0x30($sp)
    s4 = a3;                                                    // 0x006ce33c: move $s4, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ce340: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ce344: move $s3, $a2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ce348: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ce34c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ce350: sd $ra, 0x50($sp)
    s1 = a1;                                                    // 0x006ce354: move $s1, $a1
    if (s1 == 0) goto label_0x6ce36c;                           // 0x006ce358: beqz $s1, 0x6ce36c
    *(uint64_t*)(sp) = s0;                                      // 0x006ce35c: sd $s0, 0($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ce360: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ce3a0;                           // 0x006ce364: bnez $v0, 0x6ce3a0
    s0 = v0;                                                    // 0x006ce368: move $s0, $v0
label_0x6ce36c:
    func_006d9ca8();  // 6d9ca8                                 // 0x006ce36c: jal 0x6d9ca8
    /* nop */                                                   // 0x006ce370: nop 
    s0 = v0;                                                    // 0x006ce374: move $s0, $v0
    if (s0 != 0) { *(uint32_t*)((s0) + 4) = s2; goto label_0x6ce3a4; }  // 0x006ce378: bnezl $s0, 0x6ce3a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce37c: sw $s2, 4($s0)
    a0 = 0xd;                                                   // 0x006ce380: addiu $a0, $zero, 0xd
    a1 = 0x9b;                                                  // 0x006ce384: addiu $a1, $zero, 0x9b
    a2 = 0x806;                                                 // 0x006ce388: addiu $a2, $zero, 0x806
    a3 = 0;                                                     // 0x006ce38c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ce390: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ce394: move $t0, $zero
    goto label_0x6ce454;                                        // 0x006ce398: b 0x6ce454
    v0 = 0;                                                     // 0x006ce39c: move $v0, $zero
label_0x6ce3a0:
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006ce3a0: sw $s2, 4($s0)
label_0x6ce3a4:
    func_006d9e08();  // 6d9e08                                 // 0x006ce3a4: jal 0x6d9e08
    a0 = s2;                                                    // 0x006ce3a8: move $a0, $s2
    v1 = v0;                                                    // 0x006ce3ac: move $v1, $v0
    v0 = 6;                                                     // 0x006ce3b0: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x6ce3d4;                          // 0x006ce3b4: beq $v1, $v0, 0x6ce3d4
    *(uint32_t*)(s0) = v1;                                      // 0x006ce3b8: sw $v1, 0($s0)
    v0 = 0x74;                                                  // 0x006ce3bc: addiu $v0, $zero, 0x74
    if (v1 == v0) goto label_0x6ce3ec;                          // 0x006ce3c0: beq $v1, $v0, 0x6ce3ec
    a0 = 0xd;                                                   // 0x006ce3c4: addiu $a0, $zero, 0xd
    a1 = 0x9b;                                                  // 0x006ce3c8: addiu $a1, $zero, 0x9b
    goto label_0x6ce410;                                        // 0x006ce3cc: b 0x6ce410
    a2 = 0x8f;                                                  // 0x006ce3d0: addiu $a2, $zero, 0x8f
label_0x6ce3d4:
    a1 = s3;                                                    // 0x006ce3d4: move $a1, $s3
    a2 = s4;                                                    // 0x006ce3d8: move $a2, $s4
    func_006e6550();  // 6e6550                                 // 0x006ce3dc: jal 0x6e6550
    a0 = 0;                                                     // 0x006ce3e0: move $a0, $zero
    goto label_0x6ce400;                                        // 0x006ce3e4: b 0x6ce400
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce3e8: sw $v0, 0xc($s0)
label_0x6ce3ec:
    a1 = s3;                                                    // 0x006ce3ec: move $a1, $s3
    a2 = s4;                                                    // 0x006ce3f0: move $a2, $s4
    func_006ce5c0();  // 6ce5c0                                 // 0x006ce3f4: jal 0x6ce5c0
    a0 = 0;                                                     // 0x006ce3f8: move $a0, $zero
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce3fc: sw $v0, 0xc($s0)
label_0x6ce400:
    if (v0 != 0) goto label_0x6ce424;                           // 0x006ce400: bnez $v0, 0x6ce424
    a0 = 0xd;                                                   // 0x006ce404: addiu $a0, $zero, 0xd
    a1 = 0x9b;                                                  // 0x006ce408: addiu $a1, $zero, 0x9b
    a2 = 0x80d;                                                 // 0x006ce40c: addiu $a2, $zero, 0x80d
label_0x6ce410:
    a3 = 0;                                                     // 0x006ce410: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ce414: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ce418: move $t0, $zero
    goto label_0x6ce434;                                        // 0x006ce41c: b 0x6ce434
    /* nop */                                                   // 0x006ce420: nop 
label_0x6ce424:
    if (s1 != 0) { *(uint32_t*)(s1) = s0; goto label_0x6ce42c; }  // 0x006ce424: bnezl $s1, 0x6ce42c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce428: sw $s0, 0($s1)
label_0x6ce42c:
    goto label_0x6ce454;                                        // 0x006ce42c: b 0x6ce454
    v0 = s0;                                                    // 0x006ce430: move $v0, $s0
label_0x6ce434:
    if (s1 == 0) goto label_0x6ce448;                           // 0x006ce434: beqz $s1, 0x6ce448
    /* nop */                                                   // 0x006ce438: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006ce43c: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6ce454;                          // 0x006ce440: beq $v0, $s0, 0x6ce454
    v0 = 0;                                                     // 0x006ce444: move $v0, $zero
label_0x6ce448:
    func_006d9eb0();  // 6d9eb0                                 // 0x006ce448: jal 0x6d9eb0
    a0 = s0;                                                    // 0x006ce44c: move $a0, $s0
    v0 = 0;                                                     // 0x006ce450: move $v0, $zero
label_0x6ce454:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ce454: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ce458: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ce45c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ce460: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ce464: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ce468: ld $s0, 0($sp)
    return;                                                     // 0x006ce46c: jr $ra
    sp = sp + 0x60;                                             // 0x006ce470: addiu $sp, $sp, 0x60
}