void func_006fc2e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fc2e0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc2e4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc2e8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fc2ec: move $s2, $a0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fc2f0: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006fc2f4: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006fc2f8: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fc2fc: sd $s4, 0x40($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fc300: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fc304: sd $s3, 0x30($sp)
    s3 = *(int32_t*)((s2) + 8);                                 // 0x006fc308: lw $s3, 8($s2)
    v0 = *(int32_t*)(s3);                                       // 0x006fc30c: lw $v0, 0($s3)
    if (v0 <= 0) goto label_0x6fc360;                           // 0x006fc310: blez $v0, 0x6fc360
    s1 = 0;                                                     // 0x006fc314: move $s1, $zero
    s5 = 0x74 << 16;                                            // 0x006fc318: lui $s5, 0x74
    s4 = s2 + 0x14;                                             // 0x006fc31c: addiu $s4, $s2, 0x14
    s6 = 0x70 << 16;                                            // 0x006fc320: lui $s6, 0x70
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006fc324: lw $v1, 4($s3)
label_0x6fc328:
    v0 = s1 << 2;                                               // 0x006fc328: sll $v0, $s1, 2
    s1 = s1 + 1;                                                // 0x006fc32c: addiu $s1, $s1, 1
    v0 = v0 + v1;                                               // 0x006fc330: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006fc334: lw $s0, 0($v0)
    func_006fc0b0();  // 6fc0b0                                 // 0x006fc338: jal 0x6fc0b0
    a0 = s0;                                                    // 0x006fc33c: move $a0, $s0
    func_006fc058();  // 6fc058                                 // 0x006fc340: jal 0x6fc058
    a0 = s0;                                                    // 0x006fc344: move $a0, $s0
    v0 = *(int32_t*)(s3);                                       // 0x006fc348: lw $v0, 0($s3)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006fc34c: slt $v0, $s1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6fc328; }  // 0x006fc350: bnezl $v0, 0x6fc328
    /* (delay slot executed only when the branch above is taken) */  // 0x006fc354: lw $v1, 4($s3)
    goto label_0x6fc36c;                                        // 0x006fc358: b 0x6fc36c
    /* nop */                                                   // 0x006fc35c: nop 
label_0x6fc360:
    s5 = 0x74 << 16;                                            // 0x006fc360: lui $s5, 0x74
    s4 = s2 + 0x14;                                             // 0x006fc364: addiu $s4, $s2, 0x14
    s6 = 0x70 << 16;                                            // 0x006fc368: lui $s6, 0x70
label_0x6fc36c:
    func_006f9388();  // 6f9388                                 // 0x006fc36c: jal 0x6f9388
    a0 = s3;                                                    // 0x006fc370: move $a0, $s3
    a0 = *(int32_t*)((s5) + 0x4f90);                            // 0x006fc374: lw $a0, 0x4f90($s5)
    a2 = s4;                                                    // 0x006fc378: move $a2, $s4
    func_006d4bc0();  // 6d4bc0                                 // 0x006fc37c: jal 0x6d4bc0
    a1 = s2;                                                    // 0x006fc380: move $a1, $s2
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fc384: lw $a0, 4($s2)
    func_006d5af8();  // 6d5af8                                 // 0x006fc388: jal 0x6d5af8
    a1 = s6 + -0x3d60;                                          // 0x006fc38c: addiu $a1, $s6, -0x3d60
    func_006d5870();  // 6d5870                                 // 0x006fc390: jal 0x6d5870
    a0 = *(int32_t*)((s2) + 4);                                 // 0x006fc394: lw $a0, 4($s2)
    a0 = s2;                                                    // 0x006fc398: move $a0, $s2
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fc39c: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006fc3a0: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006fc3a4: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fc3a8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fc3ac: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc3b0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc3b4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc3b8: ld $s0, 0($sp)
    return func_006e0178();  // Tail call                       // 0x006fc3bc: j 0x6e0178
    sp = sp + 0x80;                                             // 0x006fc3c0: addiu $sp, $sp, 0x80
}