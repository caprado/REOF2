void func_006eb3f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eb3f8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006eb3fc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006eb400: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006eb404: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006eb408: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006eb40c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eb410: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006eb414: jal 0x104ef8
    s0 = a0;                                                    // 0x006eb418: move $s0, $a0
    *(uint32_t*)(v0) = 0;                                       // 0x006eb41c: sw $zero, 0($v0)
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb420: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x114);                             // 0x006eb424: lw $v0, 0x114($v1)
    if (v0 == 0) goto label_0x6eb440;                           // 0x006eb428: beqz $v0, 0x6eb440
    v0 = 1;                                                     // 0x006eb42c: addiu $v0, $zero, 1
    func_006eb5f8();  // 6eb5f8                                 // 0x006eb430: jal 0x6eb5f8
    a0 = s0;                                                    // 0x006eb434: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb438: lw $v1, 0x54($s0)
    v0 = 1;                                                     // 0x006eb43c: addiu $v0, $zero, 1
label_0x6eb440:
    a0 = s0;                                                    // 0x006eb440: move $a0, $s0
    *(uint32_t*)((v1) + 0x120) = v0;                            // 0x006eb444: sw $v0, 0x120($v1)
    a1 = 0x17;                                                  // 0x006eb448: addiu $a1, $zero, 0x17
    a2 = s1;                                                    // 0x006eb44c: move $a2, $s1
    func_006f24a0();  // 6f24a0                                 // 0x006eb450: jal 0x6f24a0
    a3 = s2;                                                    // 0x006eb454: move $a3, $s2
    a0 = v0;                                                    // 0x006eb458: move $a0, $v0
    v0 = -1;                                                    // 0x006eb45c: addiu $v0, $zero, -1
    if (a0 != v0) goto label_0x6eb4b8;                          // 0x006eb460: bne $a0, $v0, 0x6eb4b8
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb464: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x120);                             // 0x006eb468: lw $v0, 0x120($v1)
    if (v0 != 0) { *(uint32_t*)((v1) + 0x120) = 0; goto label_0x6eb4bc; }  // 0x006eb46c: bnezl $v0, 0x6eb4bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006eb470: sw $zero, 0x120($v1)
    func_006d3410();  // 6d3410                                 // 0x006eb474: jal 0x6d3410
    /* nop */                                                   // 0x006eb478: nop 
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006eb47c: lw $v1, 0x54($s0)
    a2 = s1;                                                    // 0x006eb480: move $a2, $s1
    a3 = s2;                                                    // 0x006eb484: move $a3, $s2
    a0 = s0;                                                    // 0x006eb488: move $a0, $s0
    *(uint32_t*)((v1) + 0x120) = 0;                             // 0x006eb48c: sw $zero, 0x120($v1)
    a1 = 0x17;                                                  // 0x006eb490: addiu $a1, $zero, 0x17
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006eb494: lw $v0, 0x1c($s0)
    v0 = v0 + 1;                                                // 0x006eb498: addiu $v0, $v0, 1
    func_006f24a0();  // 6f24a0                                 // 0x006eb49c: jal 0x6f24a0
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006eb4a0: sw $v0, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006eb4a4: lw $v1, 0x1c($s0)
    a0 = v0;                                                    // 0x006eb4a8: move $a0, $v0
    v1 = v1 + -1;                                               // 0x006eb4ac: addiu $v1, $v1, -1
    goto label_0x6eb4bc;                                        // 0x006eb4b0: b 0x6eb4bc
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006eb4b4: sw $v1, 0x1c($s0)
label_0x6eb4b8:
    *(uint32_t*)((v1) + 0x120) = 0;                             // 0x006eb4b8: sw $zero, 0x120($v1)
label_0x6eb4bc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eb4bc: ld $ra, 0x30($sp)
    v0 = a0;                                                    // 0x006eb4c0: move $v0, $a0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006eb4c4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006eb4c8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006eb4cc: ld $s0, 0($sp)
    return;                                                     // 0x006eb4d0: jr $ra
    sp = sp + 0x40;                                             // 0x006eb4d4: addiu $sp, $sp, 0x40
}