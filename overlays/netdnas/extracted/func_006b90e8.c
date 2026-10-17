void func_006b90e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b90e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b90ec: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006b90f0: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b90f4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b90f8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b90fc: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b9100: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b9104: sd $ra, 0x28($sp)
    v1 = 0x6c << 16;                                            // 0x006b9108: lui $v1, 0x6c
    v1 = 0x006b9154;  // v1 + -0x6eac                           // 0x006b910c: addiu $v1, $v1, -0x6eac
    v0 = g_006b9154;  // Global at 0x006b9154                   // 0x006b9110: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b9134;                           // 0x006b9114: bnez $v0, 0x6b9134
    /* nop */                                                   // 0x006b9118: nop 
    a0 = 0x6c << 16;                                            // 0x006b911c: lui $a0, 0x6c
    a0 = 0x006b9168;  // a0 + -0x6e98                           // 0x006b9120: addiu $a0, $a0, -0x6e98
    a3 = g_006b915c;  // Global at 0x006b915c                   // 0x006b9124: lw $a3, 8($v1)
    a1 = g_006b9160;  // Global at 0x006b9160                   // 0x006b9128: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b912c: jal 0x6db1a0
    a2 = g_006b9158;  // Global at 0x006b9158                   // 0x006b9130: lw $a2, 4($v1)
label_0x6b9134:
    goto label_0x6b9168;                                        // 0x006b9134: b 0x6b9168
    /* nop */                                                   // 0x006b9138: nop 
    s1 = *(int16_t*)((t3) + -0x5925);                           // 0x006b913c: lh $s1, -0x5925($t3)
    a1 = *(int64_t*)((sp) + 0x3727);                            // 0x006b9140: ld $a1, 0x3727($sp)
    func_02f3e910();  // 2f3e910                                // 0x006b9144: jal 0x2f3e910
    *(uint8_t*)((a3) + -0x7757) = t4;                           // 0x006b9148: sb $t4, -0x7757($a3)
    *(uint8_t*)((a0) + -0x10c7) = t7;                           // 0x006b914c: sb $t7, -0x10c7($a0)
    g_0024cbc2 = t4;  // Global at 0x0024cbc2 (gp-0x452e)       // 0x006b9150: sd $t4, -0x452e($gp)
    /* nop */                                                   // 0x006b9154: nop 
    /* sdl $s5, 0x6a05($t1) */                                  // 0x006b9158: sdl $s5, 0x6a05($t1)
    sp = *(int16_t*)0xffffb9f8;                                 // 0x006b915c: lh $sp, -0x4608($zero)
    /* sdl $s5, 0x6b25($t1) */                                  // 0x006b9160: sdl $s5, 0x6b25($t1)
    /* nop */                                                   // 0x006b9164: nop 
label_0x6b9168:
    s3 = 0x76 << 16;                                            // 0x006b9168: lui $s3, 0x76
    func_00114320();  // 114320                                 // 0x006b916c: jal 0x114320
    a0 = g_00761918;  // Global at 0x00761918                   // 0x006b9170: lw $a0, 0x1918($s3)
    v1 = 0x76 << 16;                                            // 0x006b9174: lui $v1, 0x76
    v1 = 0x00761970;  // v1 + 0x1970                            // 0x006b9178: addiu $v1, $v1, 0x1970
    if (s3 != t3) goto label_0x69a220;                          // 0x006b917c: bne $s3, $t3, 0x69a220
    if (a2 == t3) goto label_0x6ba224;                          // 0x006b9180: beq $a2, $t3, 0x6ba224
    if (s7 != t3) goto label_0x69a228;                          // 0x006b9184: bne $s7, $t3, 0x69a228
    k0 = 0 & 0xc28;                                             // 0x006b9188: andi $k0, $zero, 0xc28
    if (v0 != k0) goto label_0x6bc230;                          // 0x006b918c: bne $v0, $k0, 0x6bc230
    if (v0 != k0) goto label_0x6bc234;                          // 0x006b9190: bne $v0, $k0, 0x6bc234
    if (v0 != k0) goto label_0x6bc238;                          // 0x006b9194: bne $v0, $k0, 0x6bc238
    k1 = *(uint16_t*)((a2) + -0x4a74);                          // 0x006b9198: lhu $k1, -0x4a74($a2)
    /* ldl $t7, -0x7e1b($t6) */                                 // 0x006b919c: ldl $t7, -0x7e1b($t6)
    /* ldl $ra, -0x4a47($t6) */                                 // 0x006b91a0: ldl $ra, -0x4a47($t6)
    VPU_VF31 = *(vec128_t*)((t6) + -0x46ab);  // Load 128-bit vector  // 0x006b91a4: lqc2 $vf31, -0x46ab($t6)
    *(uint16_t*)((t6) + -0x4e67) = s7;                          // 0x006b91a8: sh $s7, -0x4e67($t6)
    /* sdr $k0, -0x1b74($v0) */                                 // 0x006b91ac: sdr $k0, -0x1b74($v0)
    if (v0 != k0) goto label_0x6bc254;                          // 0x006b91b0: bne $v0, $k0, 0x6bc254
    a1 = 0x6c << 16;                                            // 0x006b91b4: lui $a1, 0x6c
    a1 = 0x006b9198;  // a1 + -0x6e68                           // 0x006b91b8: addiu $a1, $a1, -0x6e68
    s4 = 0x76 << 16;                                            // 0x006b91bc: lui $s4, 0x76
    v1 = 0x76 << 16;                                            // 0x006b91c0: lui $v1, 0x76
    s0 = 0x0076191c;  // s4 + 0x191c                            // 0x006b91c4: addiu $s0, $s4, 0x191c
    if (a2 == t2) goto label_0x6c026c;                          // 0x006b91c8: beq $a2, $t2, 0x6c026c
    if (s3 != v0) goto label_0x6cb270;                          // 0x006b91cc: bne $s3, $v0, 0x6cb270
    g_0076196c = a1;  // Global at 0x0076196c                   // 0x006b91d0: sw $a1, 0x196c($v1)
    if (a2 == v0) goto label_0x69a278;                          // 0x006b91d4: beq $a2, $v0, 0x69a278
    if (0 == k1) { if (s7 != v0) goto label_0x6ba280; goto label_0x6c027c; }  // 0x006b91d8: beql $zero, $k1, 0x6c027c
    /* (delay slot executed only when the branch above is taken) */  // 0x006b91dc: bne $s7, $v0, 0x6ba280
    return func_006830a0();  // Tail call                       // 0x006b91e0: j 0x6830a0
    if (v0 != k0) goto label_0x6bc288;                          // 0x006b91e4: bne $v0, $k0, 0x6bc288
    if (v0 != k0) goto label_0x6bc28c;                          // 0x006b91e8: bne $v0, $k0, 0x6bc28c
    if (v0 != k0) goto label_0x6bc290;                          // 0x006b91ec: bne $v0, $k0, 0x6bc290
    t7 = *(int64_t*)((t4) + -0x7e43);                           // 0x006b91f0: ld $t7, -0x7e43($t4)
    v1 = *(int64_t*)((t4) + -0x561b);                           // 0x006b91f4: ld $v1, -0x561b($t4)
    ra = *(int8_t*)((t6) + -0x7f57);                            // 0x006b91f8: lb $ra, -0x7f57($t6)
    *(uint16_t*)((v0) + -0x4a67) = k0;                          // 0x006b91fc: sh $k0, -0x4a67($v0)
    if (v0 != k0) goto label_0x6bc2a4;                          // 0x006b9200: bne $v0, $k0, 0x6bc2a4
    a0 = 0x6c << 16;                                            // 0x006b9204: lui $a0, 0x6c
    a0 = 0x006b91f0;  // a0 + -0x6e10                           // 0x006b9208: addiu $a0, $a0, -0x6e10
    func_006b72a0();  // 6b72a0                                 // 0x006b920c: jal 0x6b72a0
    if (v0 != k0) goto label_0x6bc2b4;                          // 0x006b9210: bne $v0, $k0, 0x6bc2b4
    /* pref 0x1a, 0xc29($zero) */                               // 0x006b9214: pref 0x1a, 0xc29($zero)
    if (s7 != v0) goto label_0x6cb2bc;                          // 0x006b9218: bne $s7, $v0, 0x6cb2bc
    if (v0 != k0) goto label_0x6bc2c0;                          // 0x006b921c: bne $v0, $k0, 0x6bc2c0
    v0 = 0x74 << 16;                                            // 0x006b9220: lui $v0, 0x74
    v1 = g_00740670;  // Global at 0x00740670                   // 0x006b9224: lw $v1, 0x670($v0)
    /* .word 0x480b8c28 (not an instruction) */                 // 0x006b9228: .word 0x480b8c28
    if (v0 != k0) goto label_0x6bc2d0;                          // 0x006b922c: bne $v0, $k0, 0x6bc2d0
    k0 = 0xc28;                                                 // 0x006b9230: addi $k0, $zero, 0xc28
    if (v0 != k0) goto label_0x6bc2d8;                          // 0x006b9234: bne $v0, $k0, 0x6bc2d8
    if (v0 != k0) goto label_0x6bc2dc;                          // 0x006b9238: bne $v0, $k0, 0x6bc2dc
    if (v0 != k0) goto label_0x6bc2e0;                          // 0x006b923c: bne $v0, $k0, 0x6bc2e0
    /* lwr $t3, -0x4253($t7) */                                 // 0x006b9240: lwr $t3, -0x4253($t7)
    s7 = *(uint16_t*)((t6) + -0x3eac);                          // 0x006b9244: lhu $s7, -0x3eac($t6)
    v1 = *(int8_t*)((t7) + -0x62ab);                            // 0x006b9248: lb $v1, -0x62ab($t7)
    t7 = *(uint8_t*)((t7) + 0x71e5);                            // 0x006b924c: lbu $t7, 0x71e5($t7)
    a3 = *(uint8_t*)((t7) + -0x4267);                           // 0x006b9250: lbu $a3, -0x4267($t7)
    /* lwr $v1, -0x56ab($t7) */                                 // 0x006b9254: lwr $v1, -0x56ab($t7)
    /* sdl $fp, -0x5207($a3) */                                 // 0x006b9258: sdl $fp, -0x5207($a3)
    s3 = *(uint16_t*)((t4) + -0x5650);                          // 0x006b925c: lhu $s3, -0x5650($t4)
    VPU_VF26 = *(vec128_t*)((v0) + -0x4a07);  // Load 128-bit vector  // 0x006b9260: lqc2 $vf26, -0x4a07($v0)
    if (v0 != k0) goto label_0x6bc308;                          // 0x006b9264: bne $v0, $k0, 0x6bc308
    if (v0 != k0) goto label_0x6bc30c;                          // 0x006b9268: bne $v0, $k0, 0x6bc30c
    a0 = 0x6c << 16;                                            // 0x006b926c: lui $a0, 0x6c
    a0 = 0x006b9240;  // a0 + -0x6dc0                           // 0x006b9270: addiu $a0, $a0, -0x6dc0
    func_006b72a0();  // 6b72a0                                 // 0x006b9274: jal 0x6b72a0
    if (v0 != k0) goto label_0x6bc31c;                          // 0x006b9278: bne $v0, $k0, 0x6bc31c
    k0 = 0xc29;                                                 // 0x006b927c: daddiu $k0, $zero, 0xc29
    if (v0 != k0) goto label_0x6bc324;                          // 0x006b9280: bne $v0, $k0, 0x6bc324
    if (v0 != k0) goto label_0x6bc328;                          // 0x006b9284: bne $v0, $k0, 0x6bc328
    goto label_0x6b92b8;                                        // 0x006b9288: b 0x6b92b8
    /* nop */                                                   // 0x006b928c: nop 
    t6 = *(int16_t*)((fp) + -0x5c05);                           // 0x006b9290: lh $t6, -0x5c05($fp)
    s5 = s2 + a0;                                               // 0x006b9294: add $s5, $s2, $a0
    t1 = *(int16_t*)((s5) + 0x993);                             // 0x006b9298: lh $t1, 0x993($s5)
    s7 = t6 + t4;                                               // 0x006b929c: add $s7, $t6, $t4
    s3 = g_00250497;  // Global at 0x00250497 (gp-0xc59)        // 0x006b92a0: ld $s3, -0xc59($gp)
    a2 = s7 + 0x5108;                                           // 0x006b92a4: addiu $a2, $s7, 0x5108
    /* sdl $s5, 0x650a($t1) */                                  // 0x006b92a8: sdl $s5, 0x650a($t1)
    sp = *(int16_t*)0xffffb9f9;                                 // 0x006b92ac: lh $sp, -0x4607($zero)
    /* sdl $s5, 0x642a($t1) */                                  // 0x006b92b0: sdl $s5, 0x642a($t1)
    /* nop */                                                   // 0x006b92b4: nop 
label_0x6b92b8:
    s1 = 0x76 << 16;                                            // 0x006b92b8: lui $s1, 0x76
    v0 = g_0076195c;  // Global at 0x0076195c                   // 0x006b92bc: lw $v0, 0x195c($s1)
    if (v0 == 0) goto label_0x6b92d0;                           // 0x006b92c0: beqz $v0, 0x6b92d0
    /* nop */                                                   // 0x006b92c4: nop 
    if (s2 == 0) goto label_0x6b92dc;                           // 0x006b92c8: beqz $s2, 0x6b92dc
    s0 = 0;                                                     // 0x006b92cc: move $s0, $zero
label_0x6b92d0:
    func_006b78b0();  // 6b78b0                                 // 0x006b92d0: jal 0x6b78b0
    a0 = s2;                                                    // 0x006b92d4: move $a0, $s2
    s0 = v0;                                                    // 0x006b92d8: move $s0, $v0
label_0x6b92dc:
    v1 = 0x0076191c;  // s4 + 0x191c                            // 0x006b92dc: addiu $v1, $s4, 0x191c
    v0 = g_0076191c;  // Global at 0x0076191c                   // 0x006b92e0: lw $v0, 0($v1)
    v0 = v0 + -1;                                               // 0x006b92e4: addiu $v0, $v0, -1
    g_0076191c = v0;  // Global at 0x0076191c                   // 0x006b92e8: sw $v0, 0($v1)
    func_00114300();  // 114300                                 // 0x006b92ec: jal 0x114300
    a0 = *(int32_t*)((s3) + 0x1918);                            // 0x006b92f0: lw $a0, 0x1918($s3)
    if (s0 != 0) goto label_0x6b93fc;                           // 0x006b92f4: bnez $s0, 0x6b93fc
    v0 = s0;                                                    // 0x006b92f8: move $v0, $s0
    if (s2 != 0) goto label_0x6b9314;                           // 0x006b92fc: bnez $s2, 0x6b9314
    v0 = 0x76 << 16;                                            // 0x006b9300: lui $v0, 0x76
    v0 = g_0076195c;  // Global at 0x0076195c                   // 0x006b9304: lw $v0, 0x195c($s1)
    if (v0 != 0) goto label_0x6b93fc;                           // 0x006b9308: bnez $v0, 0x6b93fc
    v0 = s0;                                                    // 0x006b930c: move $v0, $s0
    v0 = 0x76 << 16;                                            // 0x006b9310: lui $v0, 0x76
label_0x6b9314:
    v1 = g_00761958;  // Global at 0x00761958                   // 0x006b9314: lw $v1, 0x1958($v0)
    if (v1 == 0) goto label_0x6b93fc;                           // 0x006b9318: beqz $v1, 0x6b93fc
    v0 = s0;                                                    // 0x006b931c: move $v0, $s0
    v1 = 0x6c << 16;                                            // 0x006b9320: lui $v1, 0x6c
    v1 = 0x006b936c;  // v1 + -0x6c94                           // 0x006b9324: addiu $v1, $v1, -0x6c94
    v0 = g_006b936c;  // Global at 0x006b936c                   // 0x006b9328: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b934c;                           // 0x006b932c: bnez $v0, 0x6b934c
    /* nop */                                                   // 0x006b9330: nop 
    a0 = 0x6c << 16;                                            // 0x006b9334: lui $a0, 0x6c
    a0 = 0x006b9380;  // a0 + -0x6c80                           // 0x006b9338: addiu $a0, $a0, -0x6c80
    a3 = g_006b9374;  // Global at 0x006b9374                   // 0x006b933c: lw $a3, 8($v1)
    a1 = g_006b9378;  // Global at 0x006b9378                   // 0x006b9340: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b9344: jal 0x6db1a0
    a2 = g_006b9370;  // Global at 0x006b9370                   // 0x006b9348: lw $a2, 4($v1)
label_0x6b934c:
    goto label_0x6b9380;                                        // 0x006b934c: b 0x6b9380
    /* nop */                                                   // 0x006b9350: nop 
    *(uint64_t*)((a0) + 0x42c2) = s0;                           // 0x006b9354: sd $s0, 0x42c2($a0)
    t8 = *(int16_t*)((sp) + -0x6b2d);                           // 0x006b9358: lh $t8, -0x6b2d($sp)
    *(uint64_t*)((fp) + -0x3036) = t0;                          // 0x006b935c: sd $t0, -0x3036($fp)
    t2 = a1 + t8;                                               // 0x006b9360: add $t2, $a1, $t8
    t9 = v0 + v1;                                               // 0x006b9364: add $t9, $v0, $v1
    s0 = *(int32_t*)((s2) + -0x7383);                           // 0x006b9368: lw $s0, -0x7383($s2)
    /* nop */                                                   // 0x006b936c: nop 
    t2 = a0 + 0x324e;                                           // 0x006b9370: daddiu $t2, $a0, 0x324e
    sp = *(int16_t*)0xffffbbd0;                                 // 0x006b9374: lh $sp, -0x4430($zero)
    t2 = a0 + 0x327a;                                           // 0x006b9378: daddiu $t2, $a0, 0x327a
    /* nop */                                                   // 0x006b937c: nop 
label_0x6b9380:
    /* ori to $zero (no effect) */                              // 0x006b9380: ori $zero, $s1, 0xe99c
    /* .word 0x7620f59c (not an instruction) */                 // 0x006b9384: .word 0x7620f59c
    /* .word 0x7620f59c (not an instruction) */                 // 0x006b9388: .word 0x7620f59c
    /* .word 0x7620f59c (not an instruction) */                 // 0x006b938c: .word 0x7620f59c
    /* .word 0xf7f14949 (not an instruction) */                 // 0x006b9390: .word 0xf7f14949
    /* .word 0xc2a14805 (not an instruction) */                 // 0x006b9394: .word 0xc2a14805
    /* cache 0x1d, 0x6029($gp) */                               // 0x006b9398: cache 0x1d, 0x6029($gp)
    /* .word 0x76201125 (not an instruction) */                 // 0x006b939c: .word 0x76201125
    /* .word 0x7620f59c (not an instruction) */                 // 0x006b93a0: .word 0x7620f59c
    a0 = 0x6c << 16;                                            // 0x006b93a4: lui $a0, 0x6c
    a0 = 0x006b9390;  // a0 + -0x6c70                           // 0x006b93a8: addiu $a0, $a0, -0x6c70
    func_006b7298();  // 6b7298                                 // 0x006b93ac: jal 0x6b7298
    /* .word 0x7620f59c (not an instruction) */                 // 0x006b93b0: .word 0x7620f59c
    goto label_0x6b93e4;                                        // 0x006b93b4: b 0x6b93e4
    /* nop */                                                   // 0x006b93b8: nop 
    t4 = *(int32_t*)((t8) + 0x2505);                            // 0x006b93bc: lw $t4, 0x2505($t8)
    g_00251f8a = t6;  // Global at 0x00251f8a (gp+0xe9a)        // 0x006b93c0: sd $t6, 0xe9a($gp)
    g_00765c9a = s1;  // Global at 0x00765c9a                   // 0x006b93c4: sd $s1, 0x5c9a($s4)
    g_00766ef1 = t2;  // Global at 0x00766ef1                   // 0x006b93c8: sb $t2, 0x6ef1($s1)
    func_02ecf4a4();  // 2ecf4a4                                // 0x006b93cc: jal 0x2ecf4a4
    k1 = fp + -0x490;                                           // 0x006b93d0: addiu $k1, $fp, -0x490
    a0 = a3 + 0x23a8;                                           // 0x006b93d4: daddiu $a0, $a3, 0x23a8
    sp = *(int16_t*)0xffffbbd1;                                 // 0x006b93d8: lh $sp, -0x442f($zero)
    a0 = a3 + 0x239c;                                           // 0x006b93dc: daddiu $a0, $a3, 0x239c
    /* nop */                                                   // 0x006b93e0: nop 
label_0x6b93e4:
    goto label_0x6b93fc;                                        // 0x006b93e4: b 0x6b93fc
    v0 = s0;                                                    // 0x006b93e8: move $v0, $s0
    /* nop */                                                   // 0x006b93ec: nop 
    func_00114300();  // 114300                                 // 0x006b93f0: jal 0x114300
    a0 = *(int32_t*)((s3) + 0x1918);                            // 0x006b93f4: lw $a0, 0x1918($s3)
    v0 = 0;                                                     // 0x006b93f8: move $v0, $zero
label_0x6b93fc:
    s0 = *(int64_t*)(sp);                                       // 0x006b93fc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b9400: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b9404: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b9408: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b940c: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b9410: ld $ra, 0x28($sp)
    return;                                                     // 0x006b9414: jr $ra
    sp = sp + 0x30;                                             // 0x006b9418: addiu $sp, $sp, 0x30
}