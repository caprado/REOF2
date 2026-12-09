void func_00719410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00719410: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00719414: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00719418: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0071941c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00719420: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00719424: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00719428: sd $ra, 0x30($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x0071942c: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x00719430: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x00719434: swc1 $f20, 0x38($sp)
    v1 = 0x72 << 16;                                            // 0x00719438: lui $v1, 0x72
    v1 = 0x00719484;  // v1 + -0x6b7c                           // 0x0071943c: addiu $v1, $v1, -0x6b7c
    v0 = g_00719484;  // Global at 0x00719484                   // 0x00719440: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x719464;                           // 0x00719444: bnez $v0, 0x719464
    /* nop */                                                   // 0x00719448: nop 
    a0 = 0x72 << 16;                                            // 0x0071944c: lui $a0, 0x72
    a0 = 0x00719498;  // a0 + -0x6b68                           // 0x00719450: addiu $a0, $a0, -0x6b68
    a3 = g_0071948c;  // Global at 0x0071948c                   // 0x00719454: lw $a3, 8($v1)
    a1 = g_00719490;  // Global at 0x00719490                   // 0x00719458: lw $a1, 0xc($v1)
    func_00714f00();  // 714f00                                 // 0x0071945c: jal 0x714f00
    a2 = g_00719488;  // Global at 0x00719488                   // 0x00719460: lw $a2, 4($v1)
label_0x719464:
    goto label_0x719498;                                        // 0x00719464: b 0x719498
    /* nop */                                                   // 0x00719468: nop 
    *(uint8_t*)((t9) + -0x447) = k1;                            // 0x0071946c: sb $k1, -0x447($t9)
    sp = t8 + -0x6648;                                          // 0x00719470: addiu $sp, $t8, -0x6648
    t1 = *(int32_t*)((t4) + 0x5495);                            // 0x00719474: lw $t1, 0x5495($t4)
    t0 = *(int16_t*)((a2) + 0x53e3);                            // 0x00719478: lh $t0, 0x53e3($a2)
    s0 = t8 + t0;                                               // 0x0071947c: add $s0, $t8, $t0
    func_01815ee0();  // 1815ee0                                // 0x00719480: jal 0x1815ee0
    /* nop */                                                   // 0x00719484: nop 
    if (t8 == a0) { /* .word 0xd607ac26 (not an instruction) */ goto label_0x739470; }  // 0x00719488: beql $t8, $a0, 0x739470
    /* (delay slot executed only when the branch above is taken) */  // 0x0071948c: .word 0xd607ac26
    if (t8 == a0) { goto label_0x739088; }                      // 0x00719490: beql $t8, $a0, 0x739088
    /* (delay slot executed only when the branch above is taken) */  // 0x00719494: nop 
label_0x719498:
    v0 = 0x74 << 16;                                            // 0x00719498: lui $v0, 0x74
    s0 = g_00746a00;  // Global at 0x00746a00                   // 0x0071949c: lw $s0, 0x6a00($v0)
    /* cache 3, 0x3a02($t2) */                                  // 0x007194a0: cache 3, 0x3a02($t2)
    /* lui to $zero (no effect) */                              // 0x007194a4: lui $zero, 0x3a19
    /* .word 0xe94d3b10 (not an instruction) */                 // 0x007194a8: .word 0xe94d3b10
    /* cache 0, 0x2a42($t2) */                                  // 0x007194ac: cache 0, 0x2a42($t2)
    /* cache 0, 0x2a40($t2) */                                  // 0x007194b0: cache 0, 0x2a40($t2)
    /* cache 0, 0x2a43($t2) */                                  // 0x007194b4: cache 0, 0x2a43($t2)
    at = t2 & 0x3b1a;                                           // 0x007194b8: andi $at, $t2, 0x3b1a
    /* lui to $zero (no effect) */                              // 0x007194bc: lui $zero, 0x2a43
    v1 = 0x380f << 16;                                          // 0x007194c0: lui $v1, 0x380f
    /* swl $s0, -0x54f0($t0) */                                 // 0x007194c4: swl $s0, -0x54f0($t0)
    v1 = t2 ^ 0x3980;                                           // 0x007194c8: xori $v1, $t2, 0x3980
    func_00719ab8();  // 719ab8                                 // 0x007194cc: jal 0x719ab8
    /* sdl $s3, 0x780a($s5) */                                  // 0x007194d0: sdl $s3, 0x780a($s5)
    v1 = t3 ^ 0x3a92;                                           // 0x007194d4: xori $v1, $t3, 0x3a92
    v0 = 0xa2d6 << 16;                                          // 0x007194d8: lui $v0, 0xa2d6
    /* cache 0, 0x2342($t2) */                                  // 0x007194dc: cache 0, 0x2342($t2)
    /* .word 0xe94d3b10 (not an instruction) */                 // 0x007194e0: .word 0xe94d3b10
    /* cache 0, 0x2340($t2) */                                  // 0x007194e4: cache 0, 0x2340($t2)
    /* cache 0, 0x2343($t2) */                                  // 0x007194e8: cache 0, 0x2343($t2)
    /* swr $at, 0x3b1b($t2) */                                  // 0x007194ec: swr $at, 0x3b1b($t2)
    /* lui to $zero (no effect) */                              // 0x007194f0: lui $zero, 0x2343
    at = 0x3b12 << 16;                                          // 0x007194f4: lui $at, 0x3b12
    v0 = 0xa800 << 16;                                          // 0x007194f8: lui $v0, 0xa800
    /* swl $s5, 0x3b10($t2) */                                  // 0x007194fc: swl $s5, 0x3b10($t2)
    *(uint32_t*)((t1) + 0x3992) = t1;                           // 0x00719500: sw $t1, 0x3992($t1)
    *(uint32_t*)((t2) + 0x2992) = s0;                           // 0x00719504: sw $s0, 0x2992($t2)
    at = 0x3ada << 16;                                          // 0x00719508: lui $at, 0x3ada
    /* cache 3, 0x2982($t0) */                                  // 0x0071950c: cache 3, 0x2982($t0)
    v1 = t0 ^ 0x2a06;                                           // 0x00719510: xori $v1, $t0, 0x2a06
    /* .word 0x42ff5b1b (not an instruction) */                 // 0x00719514: .word 0x42ff5b1b
    at = 0x3ac2 << 16;                                          // 0x00719518: lui $at, 0x3ac2
    a3 = *(int8_t*)((s2) + 0x5b8d);                             // 0x0071951c: lb $a3, 0x5b8d($s2)
    /* .word 0xc2df4b89 (not an instruction) */                 // 0x00719520: .word 0xc2df4b89
    *(vec128_t*)((t0) + 0x3bb2) = k1;                           // 0x00719524: sq $k1, 0x3bb2($t0)
    /* .word 0xe908ab10 (not an instruction) */                 // 0x00719528: .word 0xe908ab10
    if (a2 > 0) goto label_0x738368;                            // 0x0071952c: bgtz $a2, 0x738368
    *(vec128_t*)((t0) + 0x3bb2) = s7;                           // 0x00719530: sq $s7, 0x3bb2($t0)
    /* .word 0xe9413b10 (not an instruction) */                 // 0x00719534: .word 0xe9413b10
    if (s6 > 0) goto label_0x728374;                            // 0x00719538: bgtz $s6, 0x728374
    *(vec128_t*)((t0) + 0x3bb2) = s3;                           // 0x0071953c: sq $s3, 0x3bb2($t0)
    *(vec128_t*)((t2) + 0x338e) = v1;                           // 0x00719540: sq $v1, 0x338e($t2)
    at = 0x3b12 << 16;                                          // 0x00719544: lui $at, 0x3b12
    func_0071a158();  // 71a158                                 // 0x00719548: jal 0x71a158
    at = 0x3b12 << 16;                                          // 0x0071954c: lui $at, 0x3b12
    v1 = 0x3a32 << 16;                                          // 0x00719550: lui $v1, 0x3a32
    v0 = ((unsigned)t0 < (unsigned)0x3b32) ? 1 : 0;             // 0x00719554: sltiu $v0, $t0, 0x3b32
    *(uint32_t*)((t3) + 0x3312) = s0;                           // 0x00719558: sw $s0, 0x3312($t3)
    /* cache 2, 0x3302($t2) */                                  // 0x0071955c: cache 2, 0x3302($t2)
    at = 0x3b12 << 16;                                          // 0x00719560: lui $at, 0x3b12
    at = 0x3b12 << 16;                                          // 0x00719564: lui $at, 0x3b12
    /* cache 2, 0x3033($t2) */                                  // 0x00719568: cache 2, 0x3033($t2)
    v0 = 0x31b3 << 16;                                          // 0x0071956c: lui $v0, 0x31b3
    s2 = t2 + 0x3b31;                                           // 0x00719570: daddiu $s2, $t2, 0x3b31
    v0 = ((unsigned)t2 < (unsigned)0x1b30) ? 1 : 0;             // 0x00719574: sltiu $v0, $t2, 0x1b30
    a3 = 0x3a32 << 16;                                          // 0x00719578: lui $a3, 0x3a32
    /* cache 3, -0x44d0($t2) */                                 // 0x0071957c: cache 3, -0x44d0($t2)
    v0 = t2 ^ 0x3a84;                                           // 0x00719580: xori $v0, $t2, 0x3a84
    /* cache 2, 0x3132($t2) */                                  // 0x00719584: cache 2, 0x3132($t2)
    v0 = ((unsigned)t2 < (unsigned)0x1b30) ? 1 : 0;             // 0x00719588: sltiu $v0, $t2, 0x1b30
    a3 = 0x3a32 << 16;                                          // 0x0071958c: lui $a3, 0x3a32
    *(uint32_t*)((t3) + 0x3390) = t1;                           // 0x00719590: sw $t1, 0x3390($t3)
    /* VU0: vmulx.yzw $vf12, $vf9, $vf31x */                    // 0x00719594: vmulx.yzw $vf12, $vf9, $vf31x
    at = 0x3a42 << 16;                                          // 0x00719598: lui $at, 0x3a42
    goto label_0x7195cc;                                        // 0x0071959c: b 0x7195cc
    /* nop */                                                   // 0x007195a0: nop 
    t0 = *(int64_t*)((s1) + 0x2107);                            // 0x007195a4: ld $t0, 0x2107($s1)
    a2 = t4 + 0x3888;                                           // 0x007195a8: addiu $a2, $t4, 0x3888
    func_0104d12c();  // 104d12c                                // 0x007195ac: jal 0x104d12c
    v0 = *(int64_t*)((t8) + 0x6557);                            // 0x007195b0: ld $v0, 0x6557($t8)
    t5 = *(int32_t*)((s5) + -0x120b);                           // 0x007195b4: lw $t5, -0x120b($s5)
    s2 = *(int32_t*)((a0) + -0x265b);                           // 0x007195b8: lw $s2, -0x265b($a0)
    if (t8 == t1) { /* .word 0xd607ac27 (not an instruction) */ goto label_0x719390; }  // 0x007195bc: beql $t8, $t1, 0x719390
    /* (delay slot executed only when the branch above is taken) */  // 0x007195c0: .word 0xd607ac27
    if (t8 == t1) { goto label_0x718f88; }                      // 0x007195c4: beql $t8, $t1, 0x718f88
    /* (delay slot executed only when the branch above is taken) */  // 0x007195c8: nop 
label_0x7195cc:
    v0 = 0x72 << 16;                                            // 0x007195cc: lui $v0, 0x72
    v0 = 0x007195bc;  // v0 + -0x6a44                           // 0x007195d0: addiu $v0, $v0, -0x6a44
    a0 = 0x72 << 16;                                            // 0x007195d4: lui $a0, 0x72
    a0 = 0x0071959c;  // a0 + -0x6a64                           // 0x007195d8: addiu $a0, $a0, -0x6a64
    a3 = g_007195c0;  // Global at 0x007195c0                   // 0x007195dc: lw $a3, 4($v0)
    a1 = g_007195c4;  // Global at 0x007195c4                   // 0x007195e0: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x007195e4: jal 0x714f00
    a2 = g_007195bc;  // Global at 0x007195bc                   // 0x007195e8: lw $a2, 0($v0)
    v0 = s3;                                                    // 0x007195ec: move $v0, $s3
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007195f0: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x007195f4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x007195f8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x007195fc: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00719600: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x00719604: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x00719608: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x0071960c: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x00719610: jr $ra
    sp = sp + 0x50;                                             // 0x00719614: addiu $sp, $sp, 0x50
}