void func_00158410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00158410: addiu $sp, $sp, -0x40
    v1 = 0;                                                     // 0x00158414: move $v1, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00158418: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0015841c: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00158420: sd $s2, 0x10($sp)
    s2 = s1 + a1;                                               // 0x00158424: addu $s2, $s1, $a1
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x00158428: sltu $v0, $s1, $s2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0015842c: sd $s5, 0x28($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00158430: sd $s0, 0($sp)
    s5 = a2;                                                    // 0x00158434: move $s5, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00158438: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0015843c: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x00158440: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x1584ec;                           // 0x00158444: beqz $v0, 0x1584ec
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00158448: sd $ra, 0x38($sp)
    s4 = 1;                                                     // 0x0015844c: addiu $s4, $zero, 1
    s3 = 2;                                                     // 0x00158450: addiu $s3, $zero, 2
    s6 = 3;                                                     // 0x00158454: addiu $s6, $zero, 3
    v0 = *(int8_t*)(s1);                                        // 0x00158458: lb $v0, 0($s1)
    /* nop */                                                   // 0x0015845c: nop 
label_0x158460:
    if (v1 == s4) goto label_0x158498;                          // 0x00158460: beq $v1, $s4, 0x158498
    s1 = s1 + 1;                                                // 0x00158464: addiu $s1, $s1, 1
    if (v1 == 0) goto label_0x158488;                           // 0x00158468: beqz $v1, 0x158488
    /* nop */                                                   // 0x0015846c: nop 
    if (v1 == s3) goto label_0x1584a8;                          // 0x00158470: beq $v1, $s3, 0x1584a8
    /* nop */                                                   // 0x00158474: nop 
    if (v1 == s6) { s0 = s1 + -4; goto label_0x1584c8; }        // 0x00158478: beql $v1, $s6, 0x1584c8
    /* (delay slot executed only when the branch above is taken) */  // 0x0015847c: addiu $s0, $s1, -4
    goto label_0x1584e4;                                        // 0x00158480: b 0x1584e4
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x00158484: sltu $v0, $s1, $s2
label_0x158488:
    if (v0 == 0) { v1 = 1; goto label_0x1584e0; }               // 0x00158488: beqzl $v0, 0x1584e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0015848c: addiu $v1, $zero, 1
    goto label_0x1584e4;                                        // 0x00158490: b 0x1584e4
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x00158494: sltu $v0, $s1, $s2
label_0x158498:
    v1 = s3;                                                    // 0x00158498: move $v1, $s3
    goto label_0x1584e0;                                        // 0x0015849c: b 0x1584e0
    if (v0 != 0) v1 = 0;                                        // 0x001584a0: movn $v1, $zero, $v0
    /* nop */                                                   // 0x001584a4: nop 
label_0x1584a8:
    if (v0 != s4) goto label_0x1584b8;                          // 0x001584a8: bne $v0, $s4, 0x1584b8
    /* nop */                                                   // 0x001584ac: nop 
    goto label_0x1584e0;                                        // 0x001584b0: b 0x1584e0
    v1 = 3;                                                     // 0x001584b4: addiu $v1, $zero, 3
label_0x1584b8:
    if (v0 == 0) goto label_0x1584e4;                           // 0x001584b8: beqz $v0, 0x1584e4
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x001584bc: sltu $v0, $s1, $s2
    goto label_0x1584e4;                                        // 0x001584c0: b 0x1584e4
    v1 = 0;                                                     // 0x001584c4: move $v1, $zero
label_0x1584c8:
    func_00158278();  // 158278                                 // 0x001584c8: jal 0x158278
    a0 = s0;                                                    // 0x001584cc: move $a0, $s0
    v1 = s5 & v0;                                               // 0x001584d0: and $v1, $s5, $v0
    if (v1 != 0) goto label_0x1584f0;                           // 0x001584d4: bnez $v1, 0x1584f0
    v0 = s0;                                                    // 0x001584d8: move $v0, $s0
    v1 = 0;                                                     // 0x001584dc: move $v1, $zero
label_0x1584e0:
    v0 = ((unsigned)s1 < (unsigned)s2) ? 1 : 0;                 // 0x001584e0: sltu $v0, $s1, $s2
label_0x1584e4:
    if (v0 != 0) { v0 = *(int8_t*)(s1); goto label_0x158460; }  // 0x001584e4: bnezl $v0, 0x158460
    /* (delay slot executed only when the branch above is taken) */  // 0x001584e8: lb $v0, 0($s1)
label_0x1584ec:
    v0 = 0;                                                     // 0x001584ec: move $v0, $zero
label_0x1584f0:
    s0 = *(int64_t*)(sp);                                       // 0x001584f0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001584f4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001584f8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001584fc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00158500: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00158504: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00158508: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0015850c: ld $ra, 0x38($sp)
    return;                                                     // 0x00158510: jr $ra
    sp = sp + 0x40;                                             // 0x00158514: addiu $sp, $sp, 0x40
}