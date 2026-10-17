void func_0017e360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0017e360: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0017e364: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0017e368: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017e36c: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x0017e370: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017e374: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017e378: move $s3, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017e37c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0017e380: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0017e384: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0017e388: sd $ra, 0x30($sp)
    *(uint32_t*)(s2) = 0;                                       // 0x0017e38c: sw $zero, 0($s2)
    if (s0 == 0) goto label_0x17e404;                           // 0x0017e390: beqz $s0, 0x17e404
    *(uint32_t*)(s3) = 0;                                       // 0x0017e394: sw $zero, 0($s3)
    if (a1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x17e408; } // 0x0017e398: blezl $a1, 0x17e408
    /* (delay slot executed only when the branch above is taken) */  // 0x0017e39c: ld $s0, 0($sp)
    if (a1 <= 0) { s0 = *(int64_t*)(sp); goto label_0x17e408; } // 0x0017e3a0: blezl $a1, 0x17e408
    /* (delay slot executed only when the branch above is taken) */  // 0x0017e3a4: ld $s0, 0($sp)
    s1 = a1;                                                    // 0x0017e3a8: move $s1, $a1
    s5 = 0x23 << 16;                                            // 0x0017e3ac: lui $s5, 0x23
    s4 = 0x23 << 16;                                            // 0x0017e3b0: lui $s4, 0x23
    /* nop */                                                   // 0x0017e3b4: nop 
label_0x17e3b8:
    a0 = s0;                                                    // 0x0017e3b8: move $a0, $s0
    a1 = s5 + -0x6208;                                          // 0x0017e3bc: addiu $a1, $s5, -0x6208
    func_00107a20();  // 107a20                                 // 0x0017e3c0: jal 0x107a20
    a2 = 1;                                                     // 0x0017e3c4: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0017e3c8: move $a0, $s0
    a1 = s4 + -0x6280;                                          // 0x0017e3cc: addiu $a1, $s4, -0x6280
    if (v0 != 0) goto label_0x17e3f8;                           // 0x0017e3d0: bnez $v0, 0x17e3f8
    a2 = 8;                                                     // 0x0017e3d4: addiu $a2, $zero, 8
    func_00107a20();  // 107a20                                 // 0x0017e3d8: jal 0x107a20
    /* nop */                                                   // 0x0017e3dc: nop 
    if (v0 != 0) { s1 = s1 + -1; goto label_0x17e3fc; }         // 0x0017e3e0: bnezl $v0, 0x17e3fc
    /* (delay slot executed only when the branch above is taken) */  // 0x0017e3e4: addiu $s1, $s1, -1
    *(uint32_t*)(s3) = s0;                                      // 0x0017e3e8: sw $s0, 0($s3)
    func_0017e428();  // 17e428                                 // 0x0017e3ec: jal 0x17e428
    a0 = s0;                                                    // 0x0017e3f0: move $a0, $s0
    *(uint32_t*)(s2) = v0;                                      // 0x0017e3f4: sw $v0, 0($s2)
label_0x17e3f8:
    s1 = s1 + -1;                                               // 0x0017e3f8: addiu $s1, $s1, -1
label_0x17e3fc:
    if (s1 != 0) goto label_0x17e3b8;                           // 0x0017e3fc: bnez $s1, 0x17e3b8
    s0 = s0 + 1;                                                // 0x0017e400: addiu $s0, $s0, 1
label_0x17e404:
    s0 = *(int64_t*)(sp);                                       // 0x0017e404: ld $s0, 0($sp)
label_0x17e408:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017e408: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017e40c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017e410: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017e414: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0017e418: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0017e41c: ld $ra, 0x30($sp)
    return;                                                     // 0x0017e420: jr $ra
    sp = sp + 0x40;                                             // 0x0017e424: addiu $sp, $sp, 0x40
}