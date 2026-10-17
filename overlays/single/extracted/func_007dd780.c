void func_007dd780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dd780: addiu $sp, $sp, -0x20
    v1 = 0xd2;                                                  // 0x007dd784: addiu $v1, $zero, 0xd2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dd788: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dd78c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1019);                            // 0x007dd790: lbu $a1, 0x1019($a0)
    if (a1 == v1) goto label_0x7dd888;                          // 0x007dd794: beq $a1, $v1, 0x7dd888
    s0 = a0;                                                    // 0x007dd798: move $s0, $a0
    v1 = 0xc8;                                                  // 0x007dd79c: addiu $v1, $zero, 0xc8
    if (a1 == v1) goto label_0x7dd888;                          // 0x007dd7a0: beq $a1, $v1, 0x7dd888
    v1 = 0x64;                                                  // 0x007dd7a4: addiu $v1, $zero, 0x64
    if (a1 == v1) goto label_0x7dd870;                          // 0x007dd7a8: beq $a1, $v1, 0x7dd870
    /* nop */                                                   // 0x007dd7ac: nop 
    v1 = 0x3c;                                                  // 0x007dd7b0: addiu $v1, $zero, 0x3c
    if (a1 == v1) goto label_0x7dd858;                          // 0x007dd7b4: beq $a1, $v1, 0x7dd858
    v1 = 0xa0;                                                  // 0x007dd7b8: addiu $v1, $zero, 0xa0
    if (a1 == v1) goto label_0x7dd8a4;                          // 0x007dd7bc: beq $a1, $v1, 0x7dd8a4
    /* nop */                                                   // 0x007dd7c0: nop 
    v1 = 0x96;                                                  // 0x007dd7c4: addiu $v1, $zero, 0x96
    if (a1 == v1) goto label_0x7dd8a4;                          // 0x007dd7c8: beq $a1, $v1, 0x7dd8a4
    v1 = 0x32;                                                  // 0x007dd7cc: addiu $v1, $zero, 0x32
    if (a1 == v1) goto label_0x7dd8a4;                          // 0x007dd7d0: beq $a1, $v1, 0x7dd8a4
    /* nop */                                                   // 0x007dd7d4: nop 
    v1 = 1;                                                     // 0x007dd7d8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7dd838;                          // 0x007dd7dc: beq $a1, $v1, 0x7dd838
    a0 = s0;                                                    // 0x007dd7e0: move $a0, $s0
    if (a1 == 0) goto label_0x7dd7f4;                           // 0x007dd7e4: beqz $a1, 0x7dd7f4
    /* nop */                                                   // 0x007dd7e8: nop 
    goto label_0x7dd8a0;                                        // 0x007dd7ec: b 0x7dd8a0
    v1 = 0xff;                                                  // 0x007dd7f0: addiu $v1, $zero, 0xff
label_0x7dd7f4:
    v0 = a1 + 1;                                                // 0x007dd7f4: addiu $v0, $a1, 1
    at = 0x31 << 16;                                            // 0x007dd7f8: lui $at, 0x31
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007dd7fc: sb $v0, 0x1019($s0)
    a1 = 0x5a;                                                  // 0x007dd800: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101a) = 0;                             // 0x007dd804: sb $zero, 0x101a($s0)
    a0 = 0xb4;                                                  // 0x007dd808: addiu $a0, $zero, 0xb4
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dd80c: sb $zero, 0x101b($s0)
    v1 = 0x7fff;                                                // 0x007dd810: addiu $v1, $zero, 0x7fff
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007dd814: lbu $a2, 0x37ac($at)
    v0 = 0 | 0xffff;                                            // 0x007dd818: ori $v0, $zero, 0xffff
    if (a2 == 0) a1 = a0;                                       // 0x007dd81c: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007dd820: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007dd824: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007dd828: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007dd82c: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dd830: sh $v1, 0x105c($s0)
    a0 = s0;                                                    // 0x007dd834: move $a0, $s0
label_0x7dd838:
    func_007e2f90();  // 7e2f90                                 // 0x007dd838: jal 0x7e2f90
    /* nop */                                                   // 0x007dd83c: nop 
    if (v0 != 0) goto label_0x7dd8a4;                           // 0x007dd840: bnez $v0, 0x7dd8a4
    a0 = 2;                                                     // 0x007dd844: addiu $a0, $zero, 2
    v1 = 0xc8;                                                  // 0x007dd848: addiu $v1, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = a0;                            // 0x007dd84c: sb $a0, 0x1057($s0)
    goto label_0x7dd8a4;                                        // 0x007dd850: b 0x7dd8a4
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd854: sb $v1, 0x1019($s0)
label_0x7dd858:
    func_007de880();  // 7de880                                 // 0x007dd858: jal 0x7de880
    /* nop */                                                   // 0x007dd85c: nop 
    if (v0 == 0) goto label_0x7dd8a4;                           // 0x007dd860: beqz $v0, 0x7dd8a4
    v1 = 0xff;                                                  // 0x007dd864: addiu $v1, $zero, 0xff
    goto label_0x7dd8a4;                                        // 0x007dd868: b 0x7dd8a4
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd86c: sb $v1, 0x1019($s0)
label_0x7dd870:
    func_007de780();  // 7de780                                 // 0x007dd870: jal 0x7de780
    /* nop */                                                   // 0x007dd874: nop 
    if (v0 == 0) goto label_0x7dd8a4;                           // 0x007dd878: beqz $v0, 0x7dd8a4
    v1 = 0xff;                                                  // 0x007dd87c: addiu $v1, $zero, 0xff
    goto label_0x7dd8a4;                                        // 0x007dd880: b 0x7dd8a4
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd884: sb $v1, 0x1019($s0)
label_0x7dd888:
    func_007dfe10();  // 7dfe10                                 // 0x007dd888: jal 0x7dfe10
    a0 = s0;                                                    // 0x007dd88c: move $a0, $s0
    if (v0 == 0) goto label_0x7dd8a4;                           // 0x007dd890: beqz $v0, 0x7dd8a4
    v1 = 0xff;                                                  // 0x007dd894: addiu $v1, $zero, 0xff
    goto label_0x7dd8a4;                                        // 0x007dd898: b 0x7dd8a4
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd89c: sb $v1, 0x1019($s0)
label_0x7dd8a0:
    *(uint8_t*)((s0) + 0x1019) = v1;                            // 0x007dd8a0: sb $v1, 0x1019($s0)
label_0x7dd8a4:
    a0 = *(uint8_t*)((s0) + 0x1019);                            // 0x007dd8a4: lbu $a0, 0x1019($s0)
    v1 = 0xff;                                                  // 0x007dd8a8: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x7dd8bc;                          // 0x007dd8ac: bne $a0, $v1, 0x7dd8bc
    /* nop */                                                   // 0x007dd8b0: nop 
    *(uint8_t*)((s0) + 0x1018) = v1;                            // 0x007dd8b4: sb $v1, 0x1018($s0)
    *(uint8_t*)((s0) + 0x1019) = 0;                             // 0x007dd8b8: sb $zero, 0x1019($s0)
label_0x7dd8bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dd8bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dd8c0: lq $s0, 0($sp)
    return;                                                     // 0x007dd8c4: jr $ra
    sp = sp + 0x20;                                             // 0x007dd8c8: addiu $sp, $sp, 0x20
}