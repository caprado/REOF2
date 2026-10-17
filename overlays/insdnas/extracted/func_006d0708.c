void func_006d0708() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d0708: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d070c: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006d0710: move $s7, $a0
    a0 = a3;                                                    // 0x006d0714: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006d0718: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d071c: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006d0720: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d0724: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0728: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006d072c: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d0730: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006d0734: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0738: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d073c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0740: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d0744: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d0748: sd $ra, 0x48($sp)
    func_006cff78();  // 6cff78                                 // 0x006d074c: jal 0x6cff78
    s6 = a1;                                                    // 0x006d0750: move $s6, $a1
    s2 = v0;                                                    // 0x006d0754: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006d0758: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6d07b0; } // 0x006d075c: beqzl $s1, 0x6d07b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0760: ld $s0, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006d0764: lui $v0, 0x6e
    fp = 0x006da750;  // v0 + -0x58b0                           // 0x006d0768: addiu $fp, $v0, -0x58b0
    v1 = s0 << 2;                                               // 0x006d076c: sll $v1, $s0, 2
label_0x6d0770:
    s0 = s0 + 1;                                                // 0x006d0770: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006d0774: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006d0778: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006d077c: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006d0780: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006d0784: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006d0788: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006d078c: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006d0790: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006d0794: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006d0798: jalr $v0
    t0 = s3;                                                    // 0x006d079c: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006d07a0: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6d0770;                           // 0x006d07a4: bnez $v1, 0x6d0770
    v1 = s0 << 2;                                               // 0x006d07a8: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006d07ac: ld $s0, 0($sp)
label_0x6d07b0:
    v0 = 0;                                                     // 0x006d07b0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d07b4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d07b8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d07bc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d07c0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d07c4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d07c8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d07cc: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d07d0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d07d4: ld $ra, 0x48($sp)
    return;                                                     // 0x006d07d8: jr $ra
    sp = sp + 0x50;                                             // 0x006d07dc: addiu $sp, $sp, 0x50
}