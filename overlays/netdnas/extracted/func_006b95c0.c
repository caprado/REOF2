void func_006b95c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b95c0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b95c4: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b95c8: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b95cc: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006b95d0: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006b95d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b95d8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b95dc: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b95e0: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b95e4: sd $ra, 0x30($sp)
    v1 = 0x6c << 16;                                            // 0x006b95e8: lui $v1, 0x6c
    v1 = 0x006b9634;  // v1 + -0x69cc                           // 0x006b95ec: addiu $v1, $v1, -0x69cc
    v0 = g_006b9634;  // Global at 0x006b9634                   // 0x006b95f0: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b9614;                           // 0x006b95f4: bnez $v0, 0x6b9614
    /* nop */                                                   // 0x006b95f8: nop 
    a0 = 0x6c << 16;                                            // 0x006b95fc: lui $a0, 0x6c
    a0 = 0x006b9648;  // a0 + -0x69b8                           // 0x006b9600: addiu $a0, $a0, -0x69b8
    a3 = g_006b963c;  // Global at 0x006b963c                   // 0x006b9604: lw $a3, 8($v1)
    a1 = g_006b9640;  // Global at 0x006b9640                   // 0x006b9608: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b960c: jal 0x6db1a0
    a2 = g_006b9638;  // Global at 0x006b9638                   // 0x006b9610: lw $a2, 4($v1)
label_0x6b9614:
    goto label_0x6b9648;                                        // 0x006b9614: b 0x6b9648
    /* nop */                                                   // 0x006b9618: nop 
    s5 = s1 + -0x2318;                                          // 0x006b961c: addiu $s5, $s1, -0x2318
    func_0086cc54();  // 86cc54                                 // 0x006b9620: jal 0x86cc54
    s3 = *(int32_t*)((t4) + -0x7073);                           // 0x006b9624: lw $s3, -0x7073($t4)
    t6 = *(int16_t*)((s1) + -0x75cd);                           // 0x006b9628: lh $t6, -0x75cd($s1)
    s3 = *(int16_t*)((a2) + -0x25f5);                           // 0x006b962c: lh $s3, -0x25f5($a2)
    t6 = ra + s5;                                               // 0x006b9630: add $t6, $ra, $s5
    /* nop */                                                   // 0x006b9634: nop 
    /* .word 0x427e4f45 (not an instruction) */                 // 0x006b9638: .word 0x427e4f45
    sp = *(int16_t*)0xffffbfda;                                 // 0x006b963c: lh $sp, -0x4026($zero)
    /* .word 0x427e4ecd (not an instruction) */                 // 0x006b9640: .word 0x427e4ecd
    /* nop */                                                   // 0x006b9644: nop 
label_0x6b9648:
    s4 = 0x76 << 16;                                            // 0x006b9648: lui $s4, 0x76
    func_00114320();  // 114320                                 // 0x006b964c: jal 0x114320
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b9650: lw $a0, 0x1918($s4)
    v1 = 0x76 << 16;                                            // 0x006b9654: lui $v1, 0x76
    v1 = 0x00761974;  // v1 + 0x1974                            // 0x006b9658: addiu $v1, $v1, 0x1974
    a1 = s7 + 0x4214;                                           // 0x006b965c: daddi $a1, $s7, 0x4214
    /* .word 0xe0414214 (not an instruction) */                 // 0x006b9660: .word 0xe0414214
    a1 = s3 + 0x4214;                                           // 0x006b9664: daddi $a1, $s3, 0x4214
    /* .word 0xe8895235 (not an instruction) */                 // 0x006b9668: .word 0xe8895235
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b966c: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9670: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9674: .word 0xe8c55215
    if (v0 == a0) { t8 = t2 + -0x7888; goto label_0x6b60bc; }   // 0x006b9678: beql $v0, $a0, 0x6b60bc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b967c: daddiu $t8, $t2, -0x7888
    if (t2 == t8) { t0 = t2 + 0x27c8; goto label_0x6af414; }    // 0x006b9680: beql $t2, $t8, 0x6af414
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9684: addi $t0, $t2, 0x27c8
    if (t3 <= 0) { /* .word 0x4c29fb95 (not an instruction) */ goto label_0x6b549c; }  // 0x006b9688: blezl $t3, 0x6b549c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b968c: .word 0x4c29fb95
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9690: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9694: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9698: .word 0xe8c55215
    a1 = 0x6c << 16;                                            // 0x006b969c: lui $a1, 0x6c
    a1 = 0x006b9678;  // a1 + -0x6988                           // 0x006b96a0: addiu $a1, $a1, -0x6988
    s5 = 0x76 << 16;                                            // 0x006b96a4: lui $s5, 0x76
    v1 = 0x76 << 16;                                            // 0x006b96a8: lui $v1, 0x76
    s0 = 0x0076191c;  // s5 + 0x191c                            // 0x006b96ac: addiu $s0, $s5, 0x191c
    *(vec128_t*)((v0) + 0x4215) = VPU_VF1;  // Store 128-bit vector  // 0x006b96b0: sqc2 $vf1, 0x4215($v0)
    *(uint32_t*)((s7) + 0x4a15) = a1;                           // 0x006b96b4: sw $a1, 0x4a15($s7)
    g_0076196c = a1;  // Global at 0x0076196c                   // 0x006b96b8: sw $a1, 0x196c($v1)
    at = v0 + 0x4a15;                                           // 0x006b96bc: daddi $at, $v0, 0x4a15
    *(vec128_t*)((a0) + 0x5254) = VPU_VF1;  // Store 128-bit vector  // 0x006b96c0: sqc2 $vf1, 0x5254($a0)
    /* .word 0xe2654a15 (not an instruction) */                 // 0x006b96c4: .word 0xe2654a15
    /* .word 0xe8995215 (not an instruction) */                 // 0x006b96c8: .word 0xe8995215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b96cc: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b96d0: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b96d4: .word 0xe8c55215
    t4 = t0 + -0x3840;                                          // 0x006b96d8: daddiu $t4, $t0, -0x3840
    /* .word 0x4d0c8bd8 (not an instruction) */                 // 0x006b96dc: .word 0x4d0c8bd8
    s1 = t2 + -0x286c;                                          // 0x006b96e0: daddiu $s1, $t2, -0x286c
    if (a2 == s4) { /* .word 0xe8c55215 (not an instruction) */ goto label_0x6b657c; }  // 0x006b96e4: beql $a2, $s4, 0x6b657c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b96e8: .word 0xe8c55215
    a0 = 0x6c << 16;                                            // 0x006b96ec: lui $a0, 0x6c
    a0 = 0x006b96d8;  // a0 + -0x6928                           // 0x006b96f0: addiu $a0, $a0, -0x6928
    func_006b72a0();  // 6b72a0                                 // 0x006b96f4: jal 0x6b72a0
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b96f8: .word 0xe8c55215
    /* .word 0xe8855075 (not an instruction) */                 // 0x006b96fc: .word 0xe8855075
    *(uint32_t*)((s3) + 0x4a15) = a1;                           // 0x006b9700: sw $a1, 0x4a15($s3)
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9704: .word 0xe8c55215
    /* .word 0xe8815a74 (not an instruction) */                 // 0x006b9708: .word 0xe8815a74
    s0 = 0x74 << 16;                                            // 0x006b970c: lui $s0, 0x74
    v0 = g_00740670;  // Global at 0x00740670                   // 0x006b9710: lw $v0, 0x670($s0)
    /* .word 0xe89d42b4 (not an instruction) */                 // 0x006b9714: .word 0xe89d42b4
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9718: .word 0xe8c55215
    /* .word 0xe8955235 (not an instruction) */                 // 0x006b971c: .word 0xe8955235
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9720: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9724: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9728: .word 0xe8c55215
    if (t3 <= 0) { /* .word 0x4878d7b9 (not an instruction) */ goto label_0x6aa5f0; }  // 0x006b972c: blezl $t3, 0x6aa5f0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9730: .word 0x4878d7b9
    /* ldr $a0, -0x16c($t0) */                                  // 0x006b9734: ldr $a0, -0x16c($t0)
    *(vec128_t*)((t0) + -0x1574) = a0;                          // 0x006b9738: sq $a0, -0x1574($t0)
    /* ldl $s0, -0x6463($t2) */                                 // 0x006b973c: ldl $s0, -0x6463($t2)
    if (v0 == s0) { if (t3 <= 0) goto label_0x6aa588; goto label_0x6ae544; }  // 0x006b9740: beql $v0, $s0, 0x6ae544
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9744: blezl $t3, 0x6aa588
    if (a2 == s0) { /* .word 0xe8c55215 (not an instruction) */ goto label_0x6ae560; }  // 0x006b9748: beql $a2, $s0, 0x6ae560
    /* (delay slot executed only when the branch above is taken) */  // 0x006b974c: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9750: .word 0xe8c55215
    a0 = 0x6c << 16;                                            // 0x006b9754: lui $a0, 0x6c
    a0 = 0x006b972c;  // a0 + -0x68d4                           // 0x006b9758: addiu $a0, $a0, -0x68d4
    func_006b72a0();  // 6b72a0                                 // 0x006b975c: jal 0x6b72a0
    /* .word 0xe8d312b5 (not an instruction) */                 // 0x006b9760: .word 0xe8d312b5
    /* .word 0xe8895215 (not an instruction) */                 // 0x006b9764: .word 0xe8895215
    v0 = *(int32_t*)((s0) + 0x670);                             // 0x006b9768: lw $v0, 0x670($s0)
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b976c: .word 0xe8c55215
    v0 = *(int32_t*)((s0) + 0x670);                             // 0x006b9770: lw $v0, 0x670($s0)
    /* .word 0xe89d4254 (not an instruction) */                 // 0x006b9774: .word 0xe89d4254
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9778: .word 0xe8c55215
    /* .word 0xe8955235 (not an instruction) */                 // 0x006b977c: .word 0xe8955235
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9780: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9784: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b9788: .word 0xe8c55215
    if (t3 <= 0) { a0 = t2 + 0x3e88; goto label_0x6aa5d0; }     // 0x006b978c: blezl $t3, 0x6aa5d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b9790: addiu $a0, $t2, 0x3e88
    s0 = *(vec128_t*)((t3) + 0x2b88);                           // 0x006b9794: lq $s0, 0x2b88($t3)
    /* lhu to $zero (prefetch) */                               // 0x006b9798: lhu $zero, -0x7868($t3)
    if (t3 <= 0) { /* .word 0x4d682b88 (not an instruction) */ goto label_0x6b55b0; }  // 0x006b979c: blezl $t3, 0x6b55b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b97a0: .word 0x4d682b88
    /* .word 0x486097a5 (not an instruction) */                 // 0x006b97a4: .word 0x486097a5
    /* .word 0x4d04da8c (not an instruction) */                 // 0x006b97a8: .word 0x4d04da8c
    if (a2 == t0) { /* .word 0xe8c55215 (not an instruction) */ goto label_0x69e6c4; }  // 0x006b97ac: beql $a2, $t0, 0x69e6c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b97b0: .word 0xe8c55215
    a0 = 0x6c << 16;                                            // 0x006b97b4: lui $a0, 0x6c
    a0 = 0x006b978c;  // a0 + -0x6874                           // 0x006b97b8: addiu $a0, $a0, -0x6874
    func_006b72a0();  // 6b72a0                                 // 0x006b97bc: jal 0x6b72a0
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b97c0: .word 0xe8c55215
    /* .word 0xe89d5395 (not an instruction) */                 // 0x006b97c4: .word 0xe89d5395
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b97c8: .word 0xe8c55215
    /* .word 0xe8c55215 (not an instruction) */                 // 0x006b97cc: .word 0xe8c55215
    goto label_0x6b9800;                                        // 0x006b97d0: b 0x6b9800
    /* nop */                                                   // 0x006b97d4: nop 
    a1 = *(int32_t*)((s3) + 0x525);                             // 0x006b97d8: lw $a1, 0x525($s3)
    *(uint8_t*)((a1) + 0x1a69) = v0;                            // 0x006b97dc: sb $v0, 0x1a69($a1)
    a2 = *(int32_t*)((s7) + 0x513d);                            // 0x006b97e0: lw $a2, 0x513d($s7)
    *(uint64_t*)((t8) + 0x62f2) = s7;                           // 0x006b97e4: sd $s7, 0x62f2($t8)
    v0 = *(int64_t*)((s1) + 0x7fb7);                            // 0x006b97e8: ld $v0, 0x7fb7($s1)
    *(uint64_t*)((t2) + -0x143e) = t3;                          // 0x006b97ec: sd $t3, -0x143e($t2)
    /* .word 0x427e54f4 (not an instruction) */                 // 0x006b97f0: .word 0x427e54f4
    sp = *(int16_t*)0xffffbfdb;                                 // 0x006b97f4: lh $sp, -0x4025($zero)
    /* .word 0x427e557c (not an instruction) */                 // 0x006b97f8: .word 0x427e557c
    /* nop */                                                   // 0x006b97fc: nop 
label_0x6b9800:
    s1 = 0x76 << 16;                                            // 0x006b9800: lui $s1, 0x76
    v0 = g_0076195c;  // Global at 0x0076195c                   // 0x006b9804: lw $v0, 0x195c($s1)
    if (v0 == 0) goto label_0x6b9828;                           // 0x006b9808: beqz $v0, 0x6b9828
    /* nop */                                                   // 0x006b980c: nop 
    if (s3 != 0) goto label_0x6b9828;                           // 0x006b9810: bnez $s3, 0x6b9828
    a0 = s2;                                                    // 0x006b9814: move $a0, $s2
    func_006b8150();  // 6b8150                                 // 0x006b9818: jal 0x6b8150
    s0 = 0;                                                     // 0x006b981c: move $s0, $zero
    goto label_0x6b9850;                                        // 0x006b9820: b 0x6b9850
    v1 = 0x0076191c;  // s5 + 0x191c                            // 0x006b9824: addiu $v1, $s5, 0x191c
label_0x6b9828:
    if (s2 != 0) { a0 = s2; goto label_0x6b9840; }              // 0x006b9828: bnezl $s2, 0x6b9840
    /* (delay slot executed only when the branch above is taken) */  // 0x006b982c: move $a0, $s2
    func_006b78b0();  // 6b78b0                                 // 0x006b9830: jal 0x6b78b0
    a0 = s3;                                                    // 0x006b9834: move $a0, $s3
    goto label_0x6b984c;                                        // 0x006b9838: b 0x6b984c
    s0 = v0;                                                    // 0x006b983c: move $s0, $v0
label_0x6b9840:
    func_006b7a50();  // 6b7a50                                 // 0x006b9840: jal 0x6b7a50
    a1 = s3;                                                    // 0x006b9844: move $a1, $s3
    s0 = v0;                                                    // 0x006b9848: move $s0, $v0
label_0x6b984c:
    v1 = 0x0076191c;  // s5 + 0x191c                            // 0x006b984c: addiu $v1, $s5, 0x191c
label_0x6b9850:
    v0 = g_0076191c;  // Global at 0x0076191c                   // 0x006b9850: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006b9854: addiu $v0, $v0, -1
    g_0076191c = v0;  // Global at 0x0076191c                   // 0x006b9858: sw $v0, 0($v1)
    func_00114300();  // 114300                                 // 0x006b985c: jal 0x114300
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b9860: lw $a0, 0x1918($s4)
    if (s0 != 0) goto label_0x6b996c;                           // 0x006b9864: bnez $s0, 0x6b996c
    v0 = s0;                                                    // 0x006b9868: move $v0, $s0
    if (s3 != 0) goto label_0x6b9884;                           // 0x006b986c: bnez $s3, 0x6b9884
    v0 = 0x76 << 16;                                            // 0x006b9870: lui $v0, 0x76
    v0 = g_0076195c;  // Global at 0x0076195c                   // 0x006b9874: lw $v0, 0x195c($s1)
    if (v0 != 0) goto label_0x6b996c;                           // 0x006b9878: bnez $v0, 0x6b996c
    v0 = s0;                                                    // 0x006b987c: move $v0, $s0
    v0 = 0x76 << 16;                                            // 0x006b9880: lui $v0, 0x76
label_0x6b9884:
    v1 = g_00761958;  // Global at 0x00761958                   // 0x006b9884: lw $v1, 0x1958($v0)
    if (v1 == 0) goto label_0x6b996c;                           // 0x006b9888: beqz $v1, 0x6b996c
    v0 = s0;                                                    // 0x006b988c: move $v0, $s0
    v1 = 0x6c << 16;                                            // 0x006b9890: lui $v1, 0x6c
    v1 = 0x006b98dc;  // v1 + -0x6724                           // 0x006b9894: addiu $v1, $v1, -0x6724
    v0 = g_006b98dc;  // Global at 0x006b98dc                   // 0x006b9898: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b98bc;                           // 0x006b989c: bnez $v0, 0x6b98bc
    /* nop */                                                   // 0x006b98a0: nop 
    a0 = 0x6c << 16;                                            // 0x006b98a4: lui $a0, 0x6c
    a0 = 0x006b98f0;  // a0 + -0x6710                           // 0x006b98a8: addiu $a0, $a0, -0x6710
    a3 = g_006b98e4;  // Global at 0x006b98e4                   // 0x006b98ac: lw $a3, 8($v1)
    a1 = g_006b98e8;  // Global at 0x006b98e8                   // 0x006b98b0: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b98b4: jal 0x6db1a0
    a2 = g_006b98e0;  // Global at 0x006b98e0                   // 0x006b98b8: lw $a2, 4($v1)
label_0x6b98bc:
    goto label_0x6b98f0;                                        // 0x006b98bc: b 0x6b98f0
    /* nop */                                                   // 0x006b98c0: nop 
    *(uint8_t*)((v1) + -0x328f) = ra;                           // 0x006b98c4: sb $ra, -0x328f($v1)
    *(uint64_t*)((a1) + 0x6042) = s5;                           // 0x006b98c8: sd $s5, 0x6042($a1)
    a0 = *(int64_t*)((t3) + 0x680f);                            // 0x006b98cc: ld $a0, 0x680f($t3)
    *(uint64_t*)((k1) + 0x7972) = s5;                           // 0x006b98d0: sd $s5, 0x7972($k1)
    k1 = *(int32_t*)((t0) + -0x4fdb);                           // 0x006b98d4: lw $k1, -0x4fdb($t0)
    at = s2 + s7;                                               // 0x006b98d8: add $at, $s2, $s7
    /* nop */                                                   // 0x006b98dc: nop 
    t1 = ((unsigned)a3 < (unsigned)0x5187) ? 1 : 0;             // 0x006b98e0: sltiu $t1, $a3, 0x5187
    sp = *(int16_t*)0xffffc1b8;                                 // 0x006b98e4: lh $sp, -0x3e48($zero)
    t1 = ((unsigned)a3 < (unsigned)0x51b3) ? 1 : 0;             // 0x006b98e8: sltiu $t1, $a3, 0x51b3
    /* nop */                                                   // 0x006b98ec: nop 
label_0x6b98f0:
    a3 = v0 | 0xef14;                                           // 0x006b98f0: ori $a3, $v0, 0xef14
    a3 = v0 | 0xeff6;                                           // 0x006b98f4: ori $a3, $v0, 0xeff6
    a3 = v0 | 0xeff6;                                           // 0x006b98f8: ori $a3, $v0, 0xeff6
    a3 = v0 | 0xeff6;                                           // 0x006b98fc: ori $a3, $v0, 0xeff6
    t1 = s7 ^ 0x6212;                                           // 0x006b9900: xori $t1, $s7, 0x6212
    /* lwr $v1, -0x1de5($a0) */                                 // 0x006b9904: lwr $v1, -0x1de5($a0)
    t2 = *(vec128_t*)((t7) + 0x358);                            // 0x006b9908: lq $t2, 0x358($t7)
    a3 = t4 & 0xe0d6;                                           // 0x006b990c: andi $a3, $t4, 0xe0d6
    a3 = v0 | 0xeff6;                                           // 0x006b9910: ori $a3, $v0, 0xeff6
    a0 = 0x6c << 16;                                            // 0x006b9914: lui $a0, 0x6c
    a0 = 0x006b9900;  // a0 + -0x6700                           // 0x006b9918: addiu $a0, $a0, -0x6700
    func_006b7298();  // 6b7298                                 // 0x006b991c: jal 0x6b7298
    a3 = v0 | 0xeff6;                                           // 0x006b9920: ori $a3, $v0, 0xeff6
    goto label_0x6b9954;                                        // 0x006b9924: b 0x6b9954
    /* nop */                                                   // 0x006b9928: nop 
    a0 = k1 + 0x3660;                                           // 0x006b992c: addiu $a0, $k1, 0x3660
    *(uint64_t*)((a0) + 0x222a) = t1;                           // 0x006b9930: sd $t1, 0x222a($a0)
    *(uint64_t*)((t7) + -0x639e) = v0;                          // 0x006b9934: sd $v0, -0x639e($t7)
    g_0024b609 = s0;  // Global at 0x0024b609 (gp-0x5ae7)       // 0x006b9938: sb $s0, -0x5ae7($gp)
    s0 = *(int16_t*)((t5) + 0x29ab);                            // 0x006b993c: lh $s0, 0x29ab($t5)
    g_00252efa = a1;  // Global at 0x00252efa (gp+0x1e0a)       // 0x006b9940: sd $a1, 0x1e0a($gp)
    t1 = ((unsigned)a3 < (unsigned)0x5178) ? 1 : 0;             // 0x006b9944: sltiu $t1, $a3, 0x5178
    sp = *(int16_t*)0xffffc1b9;                                 // 0x006b9948: lh $sp, -0x3e47($zero)
    t1 = ((unsigned)a3 < (unsigned)0x514c) ? 1 : 0;             // 0x006b994c: sltiu $t1, $a3, 0x514c
    /* nop */                                                   // 0x006b9950: nop 
label_0x6b9954:
    goto label_0x6b996c;                                        // 0x006b9954: b 0x6b996c
    v0 = s0;                                                    // 0x006b9958: move $v0, $s0
    /* nop */                                                   // 0x006b995c: nop 
    func_00114300();  // 114300                                 // 0x006b9960: jal 0x114300
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b9964: lw $a0, 0x1918($s4)
    v0 = 0;                                                     // 0x006b9968: move $v0, $zero
label_0x6b996c:
    s0 = *(int64_t*)(sp);                                       // 0x006b996c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b9970: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b9974: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b9978: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b997c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b9980: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b9984: ld $ra, 0x30($sp)
    return;                                                     // 0x006b9988: jr $ra
    sp = sp + 0x40;                                             // 0x006b998c: addiu $sp, $sp, 0x40
}