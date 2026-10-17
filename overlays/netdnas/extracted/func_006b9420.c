void func_006b9420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b9420: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006b9424: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b9428: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b942c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b9430: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b9434: sd $ra, 0x18($sp)
    v1 = 0x6c << 16;                                            // 0x006b9438: lui $v1, 0x6c
    v1 = 0x006b9484;  // v1 + -0x6b7c                           // 0x006b943c: addiu $v1, $v1, -0x6b7c
    v0 = g_006b9484;  // Global at 0x006b9484                   // 0x006b9440: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b9464;                           // 0x006b9444: bnez $v0, 0x6b9464
    /* nop */                                                   // 0x006b9448: nop 
    a0 = 0x6c << 16;                                            // 0x006b944c: lui $a0, 0x6c
    a0 = 0x006b9498;  // a0 + -0x6b68                           // 0x006b9450: addiu $a0, $a0, -0x6b68
    a3 = g_006b948c;  // Global at 0x006b948c                   // 0x006b9454: lw $a3, 8($v1)
    a1 = g_006b9490;  // Global at 0x006b9490                   // 0x006b9458: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b945c: jal 0x6db1a0
    a2 = g_006b9488;  // Global at 0x006b9488                   // 0x006b9460: lw $a2, 4($v1)
label_0x6b9464:
    goto label_0x6b9498;                                        // 0x006b9464: b 0x6b9498
    /* nop */                                                   // 0x006b9468: nop 
    a1 = s4 + 0x1ef8;                                           // 0x006b946c: addiu $a1, $s4, 0x1ef8
    func_01d6afa4();  // 1d6afa4                                // 0x006b9470: jal 0x1d6afa4
    a3 = *(int64_t*)((s5) + 0x3927);                            // 0x006b9474: ld $a3, 0x3927($s5)
    s3 = s6 + -0x3e38;                                          // 0x006b9478: addiu $s3, $s6, -0x3e38
    ra = a1 + t8;                                               // 0x006b947c: add $ra, $a1, $t8
    s0 = t2 + -0x28c8;                                          // 0x006b9480: addiu $s0, $t2, -0x28c8
    /* nop */                                                   // 0x006b9484: nop 
    v1 = a0 + 0x718d;                                           // 0x006b9488: addi $v1, $a0, 0x718d
    sp = *(int16_t*)0xffffbdaa;                                 // 0x006b948c: lh $sp, -0x4256($zero)
    v1 = a0 + 0x7159;                                           // 0x006b9490: addi $v1, $a0, 0x7159
    /* nop */                                                   // 0x006b9494: nop 
label_0x6b9498:
    s2 = 0x76 << 16;                                            // 0x006b9498: lui $s2, 0x76
    func_00114320();  // 114320                                 // 0x006b949c: jal 0x114320
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b94a0: lw $a0, 0x1918($s2)
    v1 = 0x76 << 16;                                            // 0x006b94a4: lui $v1, 0x76
    v1 = 0x00761978;  // v1 + 0x1978                            // 0x006b94a8: addiu $v1, $v1, 0x1978
    if (v0 != k0) { if (v0 != k0) goto label_0x6c3734; goto label_0x6c0b40; }  // 0x006b94ac: bnel $v0, $k0, 0x6c0b40
    /* (delay slot executed only when the branch above is taken) */  // 0x006b94b0: bnel $v0, $k0, 0x6c3734
    if (v0 != k0) { if (v0 != k1) goto label_0x6c4d5c; goto label_0x6bfb48; }  // 0x006b94b4: bnel $v0, $k0, 0x6bfb48
    /* (delay slot executed only when the branch above is taken) */  // 0x006b94b8: bne $v0, $k1, 0x6c4d5c
    if (v0 != k0) goto label_0x6bc560;                          // 0x006b94bc: bne $v0, $k0, 0x6bc560
    if (v0 != k0) goto label_0x6bc564;                          // 0x006b94c0: bne $v0, $k0, 0x6bc564
    if (v0 != k0) goto label_0x6bc568;                          // 0x006b94c4: bne $v0, $k0, 0x6bc568
    VPU_VF30 = *(vec128_t*)((t3) + 0x825);  // Load 128-bit vector  // 0x006b94c8: lqc2 $vf30, 0x825($t3)
    s1 = *(vec128_t*)((s1) + -0x1f7c);                          // 0x006b94cc: lq $s1, -0x1f7c($s1)
    VPU_VF17 = *(vec128_t*)((a2) + -0x1ffb);  // Load 128-bit vector  // 0x006b94d0: lqc2 $vf17, -0x1ffb($a2)
    s4 = *(int64_t*)((sp) + 0x6264);                            // 0x006b94d4: ld $s4, 0x6264($sp)
    if (a3 <= 0) goto label_0x6a3910;                           // 0x006b94d8: blez $a3, 0x6a3910
    if (v0 != sp) goto label_0x6cc580;                          // 0x006b94dc: bne $v0, $sp, 0x6cc580
    if (v0 != k0) goto label_0x6bc584;                          // 0x006b94e0: bne $v0, $k0, 0x6bc584
    a2 = 0x6c << 16;                                            // 0x006b94e4: lui $a2, 0x6c
    a2 = 0x006b94c8;  // a2 + -0x6b38                           // 0x006b94e8: addiu $a2, $a2, -0x6b38
    v0 = 0x76 << 16;                                            // 0x006b94ec: lui $v0, 0x76
    if (v0 == ra) goto label_0x6a4694;                          // 0x006b94f0: beq $v0, $ra, 0x6a4694
    s0 = 0x0076191c;  // v0 + 0x191c                            // 0x006b94f4: addiu $s0, $v0, 0x191c
    v1 = 0x76 << 16;                                            // 0x006b94f8: lui $v1, 0x76
    k0 = 0x00761dea;  // v0 | 0x1dea                            // 0x006b94fc: ori $k0, $v0, 0x1dea
    /* sdr $k0, 0x28a8($v0) */                                  // 0x006b9500: sdr $k0, 0x28a8($v0)
    g_0076196c = a2;  // Global at 0x0076196c                   // 0x006b9504: sw $a2, 0x196c($v1)
    if (v0 != k0) { /* sdr $t8, 0x4e20($v0) */ goto label_0x6c38bc; }  // 0x006b9508: bnel $v0, $k0, 0x6c38bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b950c: sdr $t8, 0x4e20($v0)
    if (v0 != k0) { if (v0 != k1) goto label_0x6bcdb8; goto label_0x6bfcb4; }  // 0x006b9510: bnel $v0, $k0, 0x6bfcb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9514: bne $v0, $k1, 0x6bcdb8
    if (v0 != k0) goto label_0x6bc5bc;                          // 0x006b9518: bne $v0, $k0, 0x6bc5bc
    if (v0 != k0) goto label_0x6bc5c0;                          // 0x006b951c: bne $v0, $k0, 0x6bc5c0
    if (v0 != k0) goto label_0x6bc5c4;                          // 0x006b9520: bne $v0, $k0, 0x6bc5c4
    s4 = *(vec128_t*)((a3) + 0x4284);                           // 0x006b9524: lq $s4, 0x4284($a3)
    s4 = s1 ^ 0x42e5;                                           // 0x006b9528: xori $s4, $s1, 0x42e5
    s4 = plzcw(v0);  // leading zero/one count                  // 0x006b952c: plzcw $s4, $v0
    VPU_VF23 = *(vec128_t*)((t6) + -0x73d3);  // Load 128-bit vector  // 0x006b9530: lqc2 $vf23, -0x73d3($t6)
    if (v0 != k0) goto label_0x6bc5d8;                          // 0x006b9534: bne $v0, $k0, 0x6bc5d8
    if (v0 != k0) goto label_0x6bc5dc;                          // 0x006b9538: bne $v0, $k0, 0x6bc5dc
    a0 = 0x6c << 16;                                            // 0x006b953c: lui $a0, 0x6c
    a0 = 0x006b9524;  // a0 + -0x6adc                           // 0x006b9540: addiu $a0, $a0, -0x6adc
    func_006b72a0();  // 6b72a0                                 // 0x006b9544: jal 0x6b72a0
    if (v0 != k0) goto label_0x6bc5ec;                          // 0x006b9548: bne $v0, $k0, 0x6bc5ec
    if (v0 != t8) goto label_0x6d4df0;                          // 0x006b954c: bne $v0, $t8, 0x6d4df0
    k0 = v0 | 0x19ea;                                           // 0x006b9550: ori $k0, $v0, 0x19ea
    if (v0 != k0) goto label_0x6bc5f8;                          // 0x006b9554: bne $v0, $k0, 0x6bc5f8
    func_006b8150();  // 6b8150                                 // 0x006b9558: jal 0x6b8150
    if (v0 != k0) goto label_0x6bc600;                          // 0x006b955c: bne $v0, $k0, 0x6bc600
    if (v0 != k0) { /* VU0: vaddq.xyw $vf2, $vf29, Q */ goto label_0x6c0d04; }  // 0x006b9560: bnel $v0, $k0, 0x6c0d04
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9564: vaddq.xyw $vf2, $vf29, Q
    if (v0 != k0) { goto label_0x6b959c; goto label_0x6bfd0c; } // 0x006b9568: bnel $v0, $k0, 0x6bfd0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b956c: b 0x6b959c
    /* nop */                                                   // 0x006b9570: nop 
    t8 = *(int16_t*)((t5) + -0x5295);                           // 0x006b9574: lh $t8, -0x5295($t5)
    func_036ea118();  // 36ea118                                // 0x006b9578: jal 0x36ea118
    s1 = k0 + s4;                                               // 0x006b957c: add $s1, $k0, $s4
    g_0075f3ed = s3;  // Global at 0x0075f3ed                   // 0x006b9580: sb $s3, -0x252f($s0)
    s6 = s4 + t8;                                               // 0x006b9584: add $s6, $s4, $t8
    t8 = *(int32_t*)((s6) + -0x200b);                           // 0x006b9588: lw $t8, -0x200b($s6)
    v1 = a0 + 0x71d8;                                           // 0x006b958c: addi $v1, $a0, 0x71d8
    sp = *(int16_t*)0xffffbdab;                                 // 0x006b9590: lh $sp, -0x4255($zero)
    v1 = a0 + 0x710c;                                           // 0x006b9594: addi $v1, $a0, 0x710c
    /* nop */                                                   // 0x006b9598: nop 
label_0x6b959c:
    func_00114300();  // 114300                                 // 0x006b959c: jal 0x114300
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b95a0: lw $a0, 0x1918($s2)
    s0 = *(int64_t*)(sp);                                       // 0x006b95a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b95a8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b95ac: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b95b0: ld $ra, 0x18($sp)
    return;                                                     // 0x006b95b4: jr $ra
    sp = sp + 0x20;                                             // 0x006b95b8: addiu $sp, $sp, 0x20
}