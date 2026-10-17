void func_006bd850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006bd850: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006bd854: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bd858: sd $s6, 0x70($sp)
    s7 = t0;                                                    // 0x006bd85c: move $s7, $t0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bd860: sd $s5, 0x60($sp)
    s6 = a3;                                                    // 0x006bd864: move $s6, $a3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bd868: sd $s4, 0x50($sp)
    s5 = a1;                                                    // 0x006bd86c: move $s5, $a1
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bd870: sd $s3, 0x40($sp)
    s4 = a0;                                                    // 0x006bd874: move $s4, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006bd878: sd $fp, 0x90($sp)
    s3 = a2;                                                    // 0x006bd87c: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bd880: sd $s2, 0x30($sp)
    fp = 0;                                                     // 0x006bd884: move $fp, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bd888: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006bd88c: move $s2, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006bd890: sd $ra, 0xa0($sp)
    func_006d4708();  // 6d4708                                 // 0x006bd894: jal 0x6d4708
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bd898: sd $s0, 0x10($sp)
    s1 = v0;                                                    // 0x006bd89c: move $s1, $v0
    if (s1 == 0) goto label_0x6bd918;                           // 0x006bd8a0: beqz $s1, 0x6bd918
    /* nop */                                                   // 0x006bd8a4: nop 
    a0 = s3;                                                    // 0x006bd8a8: move $a0, $s3
    /* call function at address in s4 */                        // 0x006bd8ac: jalr $s4
    a1 = 0;                                                     // 0x006bd8b0: move $a1, $zero
    s0 = v0;                                                    // 0x006bd8b4: move $s0, $v0
    if (s0 <= 0) goto label_0x6bd8d8;                           // 0x006bd8b8: blez $s0, 0x6bd8d8
    a0 = s3;                                                    // 0x006bd8bc: move $a0, $s3
    func_006def58();  // 6def58                                 // 0x006bd8c0: jal 0x6def58
    a0 = s0;                                                    // 0x006bd8c4: move $a0, $s0
    s2 = v0;                                                    // 0x006bd8c8: move $s2, $v0
    if (s2 == 0) goto label_0x6bd928;                           // 0x006bd8cc: beqz $s2, 0x6bd928
    /* nop */                                                   // 0x006bd8d0: nop 
    a0 = s3;                                                    // 0x006bd8d4: move $a0, $s3
label_0x6bd8d8:
    *(uint32_t*)(sp) = s2;                                      // 0x006bd8d8: sw $s2, 0($sp)
    /* call function at address in s4 */                        // 0x006bd8dc: jalr $s4
    a1 = sp;                                                    // 0x006bd8e0: move $a1, $sp
    a1 = s5;                                                    // 0x006bd8e4: move $a1, $s5
    func_006d1d18();  // 6d1d18                                 // 0x006bd8e8: jal 0x6d1d18
    a0 = s1;                                                    // 0x006bd8ec: move $a0, $s1
    if (v0 == 0) goto label_0x6bd918;                           // 0x006bd8f0: beqz $v0, 0x6bd918
    a2 = s0;                                                    // 0x006bd8f4: move $a2, $s0
    a0 = s1;                                                    // 0x006bd8f8: move $a0, $s1
    a1 = s2;                                                    // 0x006bd8fc: move $a1, $s2
    func_006d1e00();  // 6d1e00                                 // 0x006bd900: jal 0x6d1e00
    fp = 1;                                                     // 0x006bd904: addiu $fp, $zero, 1
    a1 = s6;                                                    // 0x006bd908: move $a1, $s6
    a2 = s7;                                                    // 0x006bd90c: move $a2, $s7
    func_006d1e30();  // 6d1e30                                 // 0x006bd910: jal 0x6d1e30
    a0 = s1;                                                    // 0x006bd914: move $a0, $s1
label_0x6bd918:
    if (s2 == 0) goto label_0x6bd928;                           // 0x006bd918: beqz $s2, 0x6bd928
    /* nop */                                                   // 0x006bd91c: nop 
    func_006defa8();  // 6defa8                                 // 0x006bd920: jal 0x6defa8
    a0 = s2;                                                    // 0x006bd924: move $a0, $s2
label_0x6bd928:
    if (s1 == 0) goto label_0x6bd93c;                           // 0x006bd928: beqz $s1, 0x6bd93c
    v0 = fp;                                                    // 0x006bd92c: move $v0, $fp
    func_006d4780();  // 6d4780                                 // 0x006bd930: jal 0x6d4780
    a0 = s1;                                                    // 0x006bd934: move $a0, $s1
    v0 = fp;                                                    // 0x006bd938: move $v0, $fp
label_0x6bd93c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006bd93c: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006bd940: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006bd944: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bd948: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bd94c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bd950: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bd954: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bd958: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bd95c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bd960: ld $s0, 0x10($sp)
    return;                                                     // 0x006bd964: jr $ra
    sp = sp + 0xb0;                                             // 0x006bd968: addiu $sp, $sp, 0xb0
}