void func_00594410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x180;                                           // 0x00594410: addiu $sp, $sp, -0x180
    at = 0x31 << 16;                                            // 0x00594414: lui $at, 0x31
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00594418: sd $ra, 0x70($sp)
    v1 = 0x10 << 16;                                            // 0x0059441c: lui $v1, 0x10
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00594420: sq $s6, 0x60($sp)
    v0 = 0 | 0xffff;                                            // 0x00594424: ori $v0, $zero, 0xffff
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00594428: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059442c: sq $s4, 0x40($sp)
    s5 = 0x4000;                                                // 0x00594430: addiu $s5, $zero, 0x4000
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00594434: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00594438: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0059443c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00594440: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00594444: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00594448: sq $s0, 0($sp)
    a1 = 0x5f << 16;                                            // 0x0059444c: lui $a1, 0x5f
    s1 = g_003137fc;  // Global at 0x003137fc                   // 0x00594450: lw $s1, 0x37fc($at)
    a0 = sp + 0x80;                                             // 0x00594454: addiu $a0, $sp, 0x80
    a1 = 0x005f6c50;  // a1 + 0x6c50                            // 0x00594458: addiu $a1, $a1, 0x6c50
    at = 0x31 << 16;                                            // 0x0059445c: lui $at, 0x31
    s0 = s1 + v1;                                               // 0x00594460: addu $s0, $s1, $v1
    s4 = g_003137ba;  // Global at 0x003137ba                   // 0x00594464: lhu $s4, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x00594468: lui $at, 0x31
    func_0010ac68();  // 10ac68                                 // 0x0059446c: jal 0x10ac68
    g_003137ba = v0;  // Global at 0x003137ba                   // 0x00594470: sh $v0, 0x37ba($at)
    v0 = 1 << 16;                                               // 0x00594474: lui $v0, 1
    a0 = sp + 0x80;                                             // 0x00594478: addiu $a0, $sp, 0x80
    a1 = s1;                                                    // 0x0059447c: move $a1, $s1
    a3 = 0;                                                     // 0x00594480: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x00594484: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x00594488: ori $a2, $v0, 1
    if (v0 != 0) goto label_0x5944a0;                           // 0x0059448c: bnez $v0, 0x5944a0
    s6 = s1 + 8;                                                // 0x00594490: addiu $s6, $s1, 8
    at = 0x31 << 16;                                            // 0x00594494: lui $at, 0x31
    goto label_0x594568;                                        // 0x00594498: b 0x594568
    g_003137ba = s4;  // Global at 0x003137ba                   // 0x0059449c: sh $s4, 0x37ba($at)
label_0x5944a0:
    s4 = 0;                                                     // 0x005944a0: move $s4, $zero
label_0x5944a4:
    v0 = *(int32_t*)(s6);                                       // 0x005944a4: lw $v0, 0($s6)
    a1 = s0;                                                    // 0x005944a8: move $a1, $s0
    a0 = s1 + v0;                                               // 0x005944ac: addu $a0, $s1, $v0
    func_001aee20();  // 1aee20                                 // 0x005944b0: jal 0x1aee20
    s6 = s6 + 8;                                                // 0x005944b4: addiu $s6, $s6, 8
    func_001d3cb0();  // 1d3cb0                                 // 0x005944b8: jal 0x1d3cb0
    a0 = s5;                                                    // 0x005944bc: move $a0, $s5
    if (v0 == 0) goto label_0x5944d4;                           // 0x005944c0: beqz $v0, 0x5944d4
    a0 = s5;                                                    // 0x005944c4: move $a0, $s5
    *(uint32_t*)(s3) = v0;                                      // 0x005944c8: sw $v0, 0($s3)
    goto label_0x5944ec;                                        // 0x005944cc: b 0x5944ec
    s3 = s3 + 4;                                                // 0x005944d0: addiu $s3, $s3, 4
label_0x5944d4:
    func_001d3600();  // 1d3600                                 // 0x005944d4: jal 0x1d3600
    a1 = s0;                                                    // 0x005944d8: move $a1, $s0
    func_001d3cb0();  // 1d3cb0                                 // 0x005944dc: jal 0x1d3cb0
    a0 = s5;                                                    // 0x005944e0: move $a0, $s5
    *(uint32_t*)(s3) = v0;                                      // 0x005944e4: sw $v0, 0($s3)
    s3 = s3 + 4;                                                // 0x005944e8: addiu $s3, $s3, 4
label_0x5944ec:
    s4 = s4 + 1;                                                // 0x005944ec: addiu $s4, $s4, 1
    v0 = (s4 < 7) ? 1 : 0;                                      // 0x005944f0: slti $v0, $s4, 7
    if (v0 != 0) goto label_0x5944a4;                           // 0x005944f4: bnez $v0, 0x5944a4
    s5 = s5 + 1;                                                // 0x005944f8: addiu $s5, $s5, 1
    goto label_0x594558;                                        // 0x005944fc: b 0x594558
    v0 = (s4 < 9) ? 1 : 0;                                      // 0x00594500: slti $v0, $s4, 9
label_0x594504:
    v0 = *(int32_t*)(s6);                                       // 0x00594504: lw $v0, 0($s6)
    a1 = s0;                                                    // 0x00594508: move $a1, $s0
    a0 = s1 + v0;                                               // 0x0059450c: addu $a0, $s1, $v0
    func_001aee20();  // 1aee20                                 // 0x00594510: jal 0x1aee20
    s6 = s6 + 8;                                                // 0x00594514: addiu $s6, $s6, 8
    func_001d3cb0();  // 1d3cb0                                 // 0x00594518: jal 0x1d3cb0
    a0 = s5;                                                    // 0x0059451c: move $a0, $s5
    if (v0 == 0) goto label_0x594534;                           // 0x00594520: beqz $v0, 0x594534
    a0 = s5;                                                    // 0x00594524: move $a0, $s5
    *(uint32_t*)(s2) = v0;                                      // 0x00594528: sw $v0, 0($s2)
    goto label_0x59454c;                                        // 0x0059452c: b 0x59454c
    s2 = s2 + 4;                                                // 0x00594530: addiu $s2, $s2, 4
label_0x594534:
    func_001d3600();  // 1d3600                                 // 0x00594534: jal 0x1d3600
    a1 = s0;                                                    // 0x00594538: move $a1, $s0
    func_001d3cb0();  // 1d3cb0                                 // 0x0059453c: jal 0x1d3cb0
    a0 = s5;                                                    // 0x00594540: move $a0, $s5
    *(uint32_t*)(s2) = v0;                                      // 0x00594544: sw $v0, 0($s2)
    s2 = s2 + 4;                                                // 0x00594548: addiu $s2, $s2, 4
label_0x59454c:
    s5 = s5 + 1;                                                // 0x0059454c: addiu $s5, $s5, 1
    s4 = s4 + 1;                                                // 0x00594550: addiu $s4, $s4, 1
    v0 = (s4 < 9) ? 1 : 0;                                      // 0x00594554: slti $v0, $s4, 9
label_0x594558:
    if (v0 != 0) goto label_0x594504;                           // 0x00594558: bnez $v0, 0x594504
    /* nop */                                                   // 0x0059455c: nop 
    func_005943a0();  // 5943a0                                 // 0x00594560: jal 0x5943a0
    /* nop */                                                   // 0x00594564: nop 
label_0x594568:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00594568: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059456c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00594570: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00594574: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00594578: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059457c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00594580: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00594584: lq $s0, 0($sp)
    return;                                                     // 0x00594588: jr $ra
    sp = sp + 0x180;                                            // 0x0059458c: addiu $sp, $sp, 0x180
}