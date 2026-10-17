void func_00672850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00672850: addiu $sp, $sp, -0x70
    v0 = 0x80;                                                  // 0x00672854: addiu $v0, $zero, 0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00672858: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0067285c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00672860: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00672864: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00672868: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0067286c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672870: sq $s0, 0($sp)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00672874: lh $v1, -0x61b0($gp)
    s3 = *(int32_t*)((a0) + 4);                                 // 0x00672878: lw $s3, 4($a0)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x0067287c: lhu $a1, 8($a0)
    s2 = *(uint16_t*)((a0) + 0xc);                              // 0x00672880: lhu $s2, 0xc($a0)
    s1 = *(int16_t*)((a0) + 0x10);                              // 0x00672884: lh $s1, 0x10($a0)
    if (v1 != v0) goto label_0x672898;                          // 0x00672888: bne $v1, $v0, 0x672898
    s4 = *(int32_t*)(a0);                                       // 0x0067288c: lw $s4, 0($a0)
    goto label_0x6728f8;                                        // 0x00672890: b 0x6728f8
    v0 = 0;                                                     // 0x00672894: move $v0, $zero
label_0x672898:
    s5 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00672898: lw $s5, -0x61a8($gp)
    goto label_0x6728f0;                                        // 0x0067289c: b 0x6728f0
    s0 = a1 & 0xffff;                                           // 0x006728a0: andi $s0, $a1, 0xffff
label_0x6728a4:
    v1 = *(uint8_t*)((s5) + 0x30);                              // 0x006728a4: lbu $v1, 0x30($s5)
    v0 = 5;                                                     // 0x006728a8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6728ec;                          // 0x006728ac: bne $v1, $v0, 0x6728ec
    /* nop */                                                   // 0x006728b0: nop 
    v0 = *(int32_t*)((s5) + 0x40);                              // 0x006728b4: lw $v0, 0x40($s5)
    if (v0 != s4) goto label_0x6728e4;                          // 0x006728b8: bne $v0, $s4, 0x6728e4
    a0 = s5;                                                    // 0x006728bc: move $a0, $s5
    func_0059a7c0();  // 59a7c0                                 // 0x006728c0: jal 0x59a7c0
    /* nop */                                                   // 0x006728c4: nop 
    v0 = 1;                                                     // 0x006728c8: addiu $v0, $zero, 1
    *(uint8_t*)((s5) + 0x3c) = v0;                              // 0x006728cc: sb $v0, 0x3c($s5)
    *(uint16_t*)((s5) + 0x50) = s2;                             // 0x006728d0: sh $s2, 0x50($s5)
    *(uint16_t*)((s5) + 0x68) = s1;                             // 0x006728d4: sh $s1, 0x68($s5)
    *(uint16_t*)((s5) + 0x6a) = 0;                              // 0x006728d8: sh $zero, 0x6a($s5)
    *(uint32_t*)((s5) + 0x74) = s3;                             // 0x006728dc: sw $s3, 0x74($s5)
    *(uint32_t*)((s5) + 0x70) = s0;                             // 0x006728e0: sw $s0, 0x70($s5)
label_0x6728e4:
    goto label_0x6728f0;                                        // 0x006728e4: b 0x6728f0
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x006728e8: lw $s5, 0x28($s5)
label_0x6728ec:
    s5 = *(int32_t*)((s5) + 0x28);                              // 0x006728ec: lw $s5, 0x28($s5)
label_0x6728f0:
    if (s5 != 0) goto label_0x6728a4;                           // 0x006728f0: bnez $s5, 0x6728a4
    v0 = 0;                                                     // 0x006728f4: move $v0, $zero
label_0x6728f8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006728f8: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006728fc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00672900: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00672904: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00672908: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0067290c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00672910: lq $s0, 0($sp)
    return;                                                     // 0x00672914: jr $ra
    sp = sp + 0x70;                                             // 0x00672918: addiu $sp, $sp, 0x70
}