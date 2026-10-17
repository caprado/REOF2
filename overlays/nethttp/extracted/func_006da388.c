void func_006da388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006da388: addiu $sp, $sp, -0x30
    v0 = 0x74;                                                  // 0x006da38c: addiu $v0, $zero, 0x74
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006da390: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006da394: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006da398: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006da39c: move $s0, $a0
    v1 = *(int32_t*)(s0);                                       // 0x006da3a0: lw $v1, 0($s0)
    if (v1 != v0) goto label_0x6da414;                          // 0x006da3a4: bne $v1, $v0, 0x6da414
    s1 = a1;                                                    // 0x006da3a8: move $s1, $a1
    v0 = *(int32_t*)(s1);                                       // 0x006da3ac: lw $v0, 0($s1)
    if (v0 != v1) goto label_0x6da418;                          // 0x006da3b0: bne $v0, $v1, 0x6da418
    v0 = -1;                                                    // 0x006da3b4: addiu $v0, $zero, -1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006da3b8: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006da3bc: lw $v1, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x006da3c0: lw $a0, 0xc($v0)
    func_006c4990();  // 6c4990                                 // 0x006da3c4: jal 0x6c4990
    a1 = *(int32_t*)((v1) + 0xc);                               // 0x006da3c8: lw $a1, 0xc($v1)
    if (v0 != 0) goto label_0x6da418;                           // 0x006da3cc: bnez $v0, 0x6da418
    v0 = 1;                                                     // 0x006da3d0: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006da3d4: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006da3d8: lw $v1, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x10);                              // 0x006da3dc: lw $a0, 0x10($v0)
    func_006c4990();  // 6c4990                                 // 0x006da3e0: jal 0x6c4990
    a1 = *(int32_t*)((v1) + 0x10);                              // 0x006da3e4: lw $a1, 0x10($v1)
    if (v0 != 0) goto label_0x6da418;                           // 0x006da3e8: bnez $v0, 0x6da418
    v0 = 1;                                                     // 0x006da3ec: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006da3f0: lw $v0, 0xc($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006da3f4: lw $v1, 0xc($s1)
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006da3f8: lw $a0, 0x14($v0)
    func_006c4990();  // 6c4990                                 // 0x006da3fc: jal 0x6c4990
    a1 = *(int32_t*)((v1) + 0x14);                              // 0x006da400: lw $a1, 0x14($v1)
    if (v0 != 0) goto label_0x6da418;                           // 0x006da404: bnez $v0, 0x6da418
    v0 = 1;                                                     // 0x006da408: addiu $v0, $zero, 1
    goto label_0x6da418;                                        // 0x006da40c: b 0x6da418
    v0 = 0;                                                     // 0x006da410: move $v0, $zero
label_0x6da414:
    v0 = -1;                                                    // 0x006da414: addiu $v0, $zero, -1
label_0x6da418:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006da418: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006da41c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006da420: ld $s0, 0($sp)
    return;                                                     // 0x006da424: jr $ra
    sp = sp + 0x30;                                             // 0x006da428: addiu $sp, $sp, 0x30
}