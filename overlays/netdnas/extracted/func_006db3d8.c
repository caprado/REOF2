void func_006db3d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006db3d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006db3dc: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006db3e0: move $s7, $a0
    a0 = a3;                                                    // 0x006db3e4: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006db3e8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006db3ec: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006db3f0: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006db3f4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006db3f8: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006db3fc: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006db400: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006db404: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006db408: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006db40c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006db410: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006db414: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006db418: sd $ra, 0x48($sp)
    func_006db370();  // 6db370                                 // 0x006db41c: jal 0x6db370
    s6 = a1;                                                    // 0x006db420: move $s6, $a1
    s2 = v0;                                                    // 0x006db424: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006db428: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6db480; } // 0x006db42c: beqzl $s1, 0x6db480
    /* (delay slot executed only when the branch above is taken) */  // 0x006db430: ld $s0, 0($sp)
    v0 = 0x74 << 16;                                            // 0x006db434: lui $v0, 0x74
    fp = 0x007439f8;  // v0 + 0x39f8                            // 0x006db438: addiu $fp, $v0, 0x39f8
    v1 = s0 << 2;                                               // 0x006db43c: sll $v1, $s0, 2
label_0x6db440:
    s0 = s0 + 1;                                                // 0x006db440: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006db444: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006db448: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006db44c: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006db450: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006db454: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006db458: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006db45c: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006db460: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006db464: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006db468: jalr $v0
    t0 = s3;                                                    // 0x006db46c: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006db470: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6db440;                           // 0x006db474: bnez $v1, 0x6db440
    v1 = s0 << 2;                                               // 0x006db478: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006db47c: ld $s0, 0($sp)
label_0x6db480:
    v0 = 0;                                                     // 0x006db480: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006db484: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006db488: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006db48c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006db490: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006db494: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006db498: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006db49c: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006db4a0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006db4a4: ld $ra, 0x48($sp)
    return;                                                     // 0x006db4a8: jr $ra
    sp = sp + 0x50;                                             // 0x006db4ac: addiu $sp, $sp, 0x50
}