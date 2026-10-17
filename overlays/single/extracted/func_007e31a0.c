void func_007e31a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x140;                                           // 0x007e31a0: addiu $sp, $sp, -0x140
    at = 0x80 << 16;                                            // 0x007e31a4: lui $at, 0x80
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x007e31a8: sd $ra, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = fp;                             // 0x007e31ac: sq $fp, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = s7;                             // 0x007e31b0: sq $s7, 0x90($sp)
    fp = t3;                                                    // 0x007e31b4: move $fp, $t3
    *(vec128_t*)((sp) + 0x80) = s6;                             // 0x007e31b8: sq $s6, 0x80($sp)
    s7 = t2;                                                    // 0x007e31bc: move $s7, $t2
    *(vec128_t*)((sp) + 0x70) = s5;                             // 0x007e31c0: sq $s5, 0x70($sp)
    s6 = t1;                                                    // 0x007e31c4: move $s6, $t1
    *(vec128_t*)((sp) + 0x60) = s4;                             // 0x007e31c8: sq $s4, 0x60($sp)
    s5 = a0;                                                    // 0x007e31cc: move $s5, $a0
    *(vec128_t*)((sp) + 0x50) = s3;                             // 0x007e31d0: sq $s3, 0x50($sp)
    s4 = a1;                                                    // 0x007e31d4: move $s4, $a1
    *(vec128_t*)((sp) + 0x40) = s2;                             // 0x007e31d8: sq $s2, 0x40($sp)
    s3 = t0;                                                    // 0x007e31dc: move $s3, $t0
    *(vec128_t*)((sp) + 0x30) = s1;                             // 0x007e31e0: sq $s1, 0x30($sp)
    s2 = 0;                                                     // 0x007e31e4: move $s2, $zero
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x007e31e8: sq $s0, 0x20($sp)
    s1 = 0;                                                     // 0x007e31ec: move $s1, $zero
    s0 = g_00805844;  // Global at 0x00805844                   // 0x007e31f0: lw $s0, 0x5844($at)
    *(uint32_t*)((sp) + 0xcc) = a2;                             // 0x007e31f4: sw $a2, 0xcc($sp)
    goto label_0x7e336c;                                        // 0x007e31f8: b 0x7e336c
    *(uint32_t*)((sp) + 0xc8) = a3;                             // 0x007e31fc: sw $a3, 0xc8($sp)
label_0x7e3200:
    v0 = *(int32_t*)((sp) + 0x148);                             // 0x007e3200: lw $v0, 0x148($sp)
    v0 = v0 + s2;                                               // 0x007e3204: addu $v0, $v0, $s2
    v0 = *(uint8_t*)(v0);                                       // 0x007e3208: lbu $v0, 0($v0)
    if (v0 != 0) goto label_0x7e3364;                           // 0x007e320c: bnez $v0, 0x7e3364
    /* nop */                                                   // 0x007e3210: nop 
    v0 = *(int8_t*)(s0);                                        // 0x007e3214: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x7e3364;                          // 0x007e3218: bne $v0, $s4, 0x7e3364
    /* nop */                                                   // 0x007e321c: nop 
    v1 = *(int8_t*)((s0) + 1);                                  // 0x007e3220: lb $v1, 1($s0)
    v0 = *(int32_t*)((sp) + 0xcc);                              // 0x007e3224: lw $v0, 0xcc($sp)
    if (v1 != v0) goto label_0x7e3364;                          // 0x007e3228: bne $v1, $v0, 0x7e3364
    a0 = s5;                                                    // 0x007e322c: move $a0, $s5
    func_007d9300();  // 7d9300                                 // 0x007e3230: jal 0x7d9300
    a1 = s0;                                                    // 0x007e3234: move $a1, $s0
    if (v0 == 0) goto label_0x7e3364;                           // 0x007e3238: beqz $v0, 0x7e3364
    /* nop */                                                   // 0x007e323c: nop 
    v0 = *(int32_t*)((sp) + 0x150);                             // 0x007e3240: lw $v0, 0x150($sp)
    if (v0 != 0) goto label_0x7e3290;                           // 0x007e3244: bnez $v0, 0x7e3290
    v0 = sp + 0x138;                                            // 0x007e3248: addiu $v0, $sp, 0x138
    v0 = sp + 0x138;                                            // 0x007e324c: addiu $v0, $sp, 0x138
    v1 = sp + 0x13c;                                            // 0x007e3250: addiu $v1, $sp, 0x13c
    *(uint64_t*)(sp) = v0;                                      // 0x007e3254: sd $v0, 0($sp)
    a0 = s5;                                                    // 0x007e3258: move $a0, $s5
    v0 = 1;                                                     // 0x007e325c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x007e3260: sd $v1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x007e3264: sd $v0, 0x10($sp)
    a1 = s4;                                                    // 0x007e3268: move $a1, $s4
    a3 = *(int8_t*)((s0) + 2);                                  // 0x007e326c: lb $a3, 2($s0)
    t0 = sp + 0x13f;                                            // 0x007e3270: addiu $t0, $sp, 0x13f
    a2 = *(int32_t*)((sp) + 0xc8);                              // 0x007e3274: lw $a2, 0xc8($sp)
    t1 = sp + 0x13e;                                            // 0x007e3278: addiu $t1, $sp, 0x13e
    t2 = sp + 0x128;                                            // 0x007e327c: addiu $t2, $sp, 0x128
    func_007d7d50();  // 7d7d50                                 // 0x007e3280: jal 0x7d7d50
    t3 = sp + 0x118;                                            // 0x007e3284: addiu $t3, $sp, 0x118
    goto label_0x7e32cc;                                        // 0x007e3288: b 0x7e32cc
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e328c: dsll32 $v1, $v0, 0x18
label_0x7e3290:
    v1 = sp + 0x13c;                                            // 0x007e3290: addiu $v1, $sp, 0x13c
    *(uint64_t*)(sp) = v0;                                      // 0x007e3294: sd $v0, 0($sp)
    a0 = s5;                                                    // 0x007e3298: move $a0, $s5
    v0 = 1;                                                     // 0x007e329c: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 8) = v1;                                // 0x007e32a0: sd $v1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x007e32a4: sd $v0, 0x10($sp)
    a1 = s4;                                                    // 0x007e32a8: move $a1, $s4
    a2 = *(int8_t*)((s0) + 2);                                  // 0x007e32ac: lb $a2, 2($s0)
    t0 = sp + 0x13f;                                            // 0x007e32b0: addiu $t0, $sp, 0x13f
    a3 = *(int32_t*)((sp) + 0xc8);                              // 0x007e32b4: lw $a3, 0xc8($sp)
    t1 = sp + 0x13e;                                            // 0x007e32b8: addiu $t1, $sp, 0x13e
    t2 = sp + 0x128;                                            // 0x007e32bc: addiu $t2, $sp, 0x128
    func_007d7d50();  // 7d7d50                                 // 0x007e32c0: jal 0x7d7d50
    t3 = sp + 0x118;                                            // 0x007e32c4: addiu $t3, $sp, 0x118
    v1 = (int64_t)v0 << 0x38;                                   // 0x007e32c8: dsll32 $v1, $v0, 0x18
label_0x7e32cc:
    v1 = (int64_t)v1 >> 0x38;                                   // 0x007e32cc: dsra32 $v1, $v1, 0x18
    v0 = -1;                                                    // 0x007e32d0: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x7e3364;                          // 0x007e32d4: beq $v1, $v0, 0x7e3364
    v1 = s3 + s1;                                               // 0x007e32d8: addu $v1, $s3, $s1
    v0 = s1 << 2;                                               // 0x007e32dc: sll $v0, $s1, 2
    *(uint8_t*)(v1) = s2;                                       // 0x007e32e0: sb $s2, 0($v1)
    v0 = v0 + sp;                                               // 0x007e32e4: addu $v0, $v0, $sp
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x007e32e8: lwc1 $f0, 0x138($sp)
    *(float*)((v0) + 0xd0) = FPU_F0;  // Store float            // 0x007e32ec: swc1 $f0, 0xd0($v0)
    v0 = *(int32_t*)((sp) + 0x158);                             // 0x007e32f0: lw $v0, 0x158($sp)
    if (v0 != 0) goto label_0x7e3360;                           // 0x007e32f4: bnez $v0, 0x7e3360
    v0 = s1 << 1;                                               // 0x007e32f8: sll $v0, $s1, 1
    t0 = *(int8_t*)((sp) + 0x13f);                              // 0x007e32fc: lb $t0, 0x13f($sp)
    v0 = v0 + s1;                                               // 0x007e3300: addu $v0, $v0, $s1
    a3 = s6 + s1;                                               // 0x007e3304: addu $a3, $s6, $s1
    t1 = v0 << 2;                                               // 0x007e3308: sll $t1, $v0, 2
    a2 = s7 + s1;                                               // 0x007e330c: addu $a2, $s7, $s1
    v0 = *(int32_t*)((sp) + 0x140);                             // 0x007e3310: lw $v0, 0x140($sp)
    a0 = sp + 0x128;                                            // 0x007e3314: addiu $a0, $sp, 0x128
    a1 = fp + t1;                                               // 0x007e3318: addu $a1, $fp, $t1
    v1 = sp + 0x118;                                            // 0x007e331c: addiu $v1, $sp, 0x118
    *(uint8_t*)(a3) = t0;                                       // 0x007e3320: sb $t0, 0($a3)
    v0 = v0 + t1;                                               // 0x007e3324: addu $v0, $v0, $t1
    a3 = *(int8_t*)((sp) + 0x13e);                              // 0x007e3328: lb $a3, 0x13e($sp)
    *(uint8_t*)(a2) = a3;                                       // 0x007e332c: sb $a3, 0($a2)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x007e3330: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007e3334: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007e3338: lwc1 $f0, 8($a0)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007e333c: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007e3340: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007e3344: swc1 $f0, 8($a1)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x007e3348: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x007e334c: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e3350: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x007e3354: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x007e3358: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x007e335c: swc1 $f0, 8($v0)
label_0x7e3360:
    s1 = s1 + 1;                                                // 0x007e3360: addiu $s1, $s1, 1
label_0x7e3364:
    s2 = s2 + 1;                                                // 0x007e3364: addiu $s2, $s2, 1
    s0 = s0 + 0xc;                                              // 0x007e3368: addiu $s0, $s0, 0xc
label_0x7e336c:
    at = 0x80 << 16;                                            // 0x007e336c: lui $at, 0x80
    v0 = g_00805840;  // Global at 0x00805840                   // 0x007e3370: lw $v0, 0x5840($at)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x007e3374: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x7e3200;                           // 0x007e3378: bnez $v0, 0x7e3200
    /* nop */                                                   // 0x007e337c: nop 
    if (s1 != 0) goto label_0x7e3390;                           // 0x007e3380: bnez $s1, 0x7e3390
    a2 = 0;                                                     // 0x007e3384: move $a2, $zero
    goto label_0x7e3528;                                        // 0x007e3388: b 0x7e3528
    v0 = 0;                                                     // 0x007e338c: move $v0, $zero
label_0x7e3390:
    a0 = sp + 0x128;                                            // 0x007e3390: addiu $a0, $sp, 0x128
    v1 = sp + 0x118;                                            // 0x007e3394: addiu $v1, $sp, 0x118
    goto label_0x7e3518;                                        // 0x007e3398: b 0x7e3518
    v0 = s1 + -1;                                               // 0x007e339c: addiu $v0, $s1, -1
label_0x7e33a0:
    s2 = a2 + 1;                                                // 0x007e33a0: addiu $s2, $a2, 1
    a1 = a1 + sp;                                               // 0x007e33a4: addu $a1, $a1, $sp
    t7 = s3 + a2;                                               // 0x007e33a8: addu $t7, $s3, $a2
    s0 = a1 + 0xd0;                                             // 0x007e33ac: addiu $s0, $a1, 0xd0
    t6 = s6 + a2;                                               // 0x007e33b0: addu $t6, $s6, $a2
    a1 = a2 << 1;                                               // 0x007e33b4: sll $a1, $a2, 1
    t5 = s7 + a2;                                               // 0x007e33b8: addu $t5, $s7, $a2
    a1 = a1 + a2;                                               // 0x007e33bc: addu $a1, $a1, $a2
    a3 = a1 << 2;                                               // 0x007e33c0: sll $a3, $a1, 2
    a1 = *(int32_t*)((sp) + 0x140);                             // 0x007e33c4: lw $a1, 0x140($sp)
    t4 = fp + a3;                                               // 0x007e33c8: addu $t4, $fp, $a3
    goto label_0x7e3508;                                        // 0x007e33cc: b 0x7e3508
    t3 = a1 + a3;                                               // 0x007e33d0: addu $t3, $a1, $a3
label_0x7e33d4:
    a1 = a1 + sp;                                               // 0x007e33d4: addu $a1, $a1, $sp
    t0 = a1 + 0xd0;                                             // 0x007e33d8: addiu $t0, $a1, 0xd0
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x007e33dc: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x007e33e0: lwc1 $f0, 0($t0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e33e4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7e3504;                          // 0x007e33e8: bc1t 0x7e3504
    /* nop */                                                   // 0x007e33ec: nop 
    a3 = *(uint8_t*)(t7);                                       // 0x007e33f0: lbu $a3, 0($t7)
    t1 = s3 + s2;                                               // 0x007e33f4: addu $t1, $s3, $s2
    *(float*)((sp) + 0x138) = FPU_F1;  // Store float           // 0x007e33f8: swc1 $f1, 0x138($sp)
    a1 = *(uint8_t*)(t1);                                       // 0x007e33fc: lbu $a1, 0($t1)
    *(uint8_t*)(t7) = a1;                                       // 0x007e3400: sb $a1, 0($t7)
    FPU_F0 = *(float*)(t0);  // Load float                      // 0x007e3404: lwc1 $f0, 0($t0)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x007e3408: swc1 $f0, 0($s0)
    *(uint8_t*)(t1) = a3;                                       // 0x007e340c: sb $a3, 0($t1)
    FPU_F0 = *(float*)((sp) + 0x138);  // Load float            // 0x007e3410: lwc1 $f0, 0x138($sp)
    *(float*)(t0) = FPU_F0;  // Store float                     // 0x007e3414: swc1 $f0, 0($t0)
    a1 = *(int32_t*)((sp) + 0x158);                             // 0x007e3418: lw $a1, 0x158($sp)
    if (a1 != 0) goto label_0x7e3504;                           // 0x007e341c: bnez $a1, 0x7e3504
    /* nop */                                                   // 0x007e3420: nop 
    a1 = *(int8_t*)(t6);                                        // 0x007e3424: lb $a1, 0($t6)
    a3 = s2 << 1;                                               // 0x007e3428: sll $a3, $s2, 1
    a3 = a3 + s2;                                               // 0x007e342c: addu $a3, $a3, $s2
    t2 = s6 + s2;                                               // 0x007e3430: addu $t2, $s6, $s2
    s4 = a3 << 2;                                               // 0x007e3434: sll $s4, $a3, 2
    t1 = s7 + s2;                                               // 0x007e3438: addu $t1, $s7, $s2
    a3 = *(int32_t*)((sp) + 0x140);                             // 0x007e343c: lw $a3, 0x140($sp)
    t0 = fp + s4;                                               // 0x007e3440: addu $t0, $fp, $s4
    *(uint8_t*)((sp) + 0x13f) = a1;                             // 0x007e3444: sb $a1, 0x13f($sp)
    a1 = *(int8_t*)(t5);                                        // 0x007e3448: lb $a1, 0($t5)
    a3 = a3 + s4;                                               // 0x007e344c: addu $a3, $a3, $s4
    *(uint8_t*)((sp) + 0x13e) = a1;                             // 0x007e3450: sb $a1, 0x13e($sp)
    FPU_F2 = *(float*)(t4);  // Load float                      // 0x007e3454: lwc1 $f2, 0($t4)
    FPU_F1 = *(float*)((t4) + 4);  // Load float                // 0x007e3458: lwc1 $f1, 4($t4)
    FPU_F0 = *(float*)((t4) + 8);  // Load float                // 0x007e345c: lwc1 $f0, 8($t4)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x007e3460: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x007e3464: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007e3468: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(t3);  // Load float                      // 0x007e346c: lwc1 $f2, 0($t3)
    FPU_F1 = *(float*)((t3) + 4);  // Load float                // 0x007e3470: lwc1 $f1, 4($t3)
    FPU_F0 = *(float*)((t3) + 8);  // Load float                // 0x007e3474: lwc1 $f0, 8($t3)
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x007e3478: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x007e347c: swc1 $f1, 4($v1)
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x007e3480: swc1 $f0, 8($v1)
    a1 = *(int8_t*)(t2);                                        // 0x007e3484: lb $a1, 0($t2)
    *(uint8_t*)(t6) = a1;                                       // 0x007e3488: sb $a1, 0($t6)
    a1 = *(int8_t*)(t1);                                        // 0x007e348c: lb $a1, 0($t1)
    *(uint8_t*)(t5) = a1;                                       // 0x007e3490: sb $a1, 0($t5)
    FPU_F2 = *(float*)(t0);  // Load float                      // 0x007e3494: lwc1 $f2, 0($t0)
    FPU_F1 = *(float*)((t0) + 4);  // Load float                // 0x007e3498: lwc1 $f1, 4($t0)
    FPU_F0 = *(float*)((t0) + 8);  // Load float                // 0x007e349c: lwc1 $f0, 8($t0)
    *(float*)(t4) = FPU_F2;  // Store float                     // 0x007e34a0: swc1 $f2, 0($t4)
    *(float*)((t4) + 4) = FPU_F1;  // Store float               // 0x007e34a4: swc1 $f1, 4($t4)
    *(float*)((t4) + 8) = FPU_F0;  // Store float               // 0x007e34a8: swc1 $f0, 8($t4)
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x007e34ac: lwc1 $f2, 0($a3)
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x007e34b0: lwc1 $f1, 4($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x007e34b4: lwc1 $f0, 8($a3)
    *(float*)(t3) = FPU_F2;  // Store float                     // 0x007e34b8: swc1 $f2, 0($t3)
    *(float*)((t3) + 4) = FPU_F1;  // Store float               // 0x007e34bc: swc1 $f1, 4($t3)
    *(float*)((t3) + 8) = FPU_F0;  // Store float               // 0x007e34c0: swc1 $f0, 8($t3)
    a1 = *(int8_t*)((sp) + 0x13f);                              // 0x007e34c4: lb $a1, 0x13f($sp)
    *(uint8_t*)(t2) = a1;                                       // 0x007e34c8: sb $a1, 0($t2)
    a1 = *(int8_t*)((sp) + 0x13e);                              // 0x007e34cc: lb $a1, 0x13e($sp)
    *(uint8_t*)(t1) = a1;                                       // 0x007e34d0: sb $a1, 0($t1)
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x007e34d4: lwc1 $f2, 0($a0)
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x007e34d8: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x007e34dc: lwc1 $f0, 8($a0)
    *(float*)(t0) = FPU_F2;  // Store float                     // 0x007e34e0: swc1 $f2, 0($t0)
    *(float*)((t0) + 4) = FPU_F1;  // Store float               // 0x007e34e4: swc1 $f1, 4($t0)
    *(float*)((t0) + 8) = FPU_F0;  // Store float               // 0x007e34e8: swc1 $f0, 8($t0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x007e34ec: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x007e34f0: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x007e34f4: lwc1 $f0, 8($v1)
    *(float*)(a3) = FPU_F2;  // Store float                     // 0x007e34f8: swc1 $f2, 0($a3)
    *(float*)((a3) + 4) = FPU_F1;  // Store float               // 0x007e34fc: swc1 $f1, 4($a3)
    *(float*)((a3) + 8) = FPU_F0;  // Store float               // 0x007e3500: swc1 $f0, 8($a3)
label_0x7e3504:
    s2 = s2 + 1;                                                // 0x007e3504: addiu $s2, $s2, 1
label_0x7e3508:
    a1 = (s2 < s1) ? 1 : 0;                                     // 0x007e3508: slt $a1, $s2, $s1
    if (a1 != 0) goto label_0x7e33d4;                           // 0x007e350c: bnez $a1, 0x7e33d4
    a1 = s2 << 2;                                               // 0x007e3510: sll $a1, $s2, 2
    a2 = a2 + 1;                                                // 0x007e3514: addiu $a2, $a2, 1
label_0x7e3518:
    a1 = (a2 < v0) ? 1 : 0;                                     // 0x007e3518: slt $a1, $a2, $v0
    if (a1 != 0) goto label_0x7e33a0;                           // 0x007e351c: bnez $a1, 0x7e33a0
    a1 = a2 << 2;                                               // 0x007e3520: sll $a1, $a2, 2
    v0 = s1;                                                    // 0x007e3524: move $v0, $s1
label_0x7e3528:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x007e3528: ld $ra, 0xb0($sp)
    fp = *(vec128_t*)((sp) + 0xa0);                             // 0x007e352c: lq $fp, 0xa0($sp)
    s7 = *(vec128_t*)((sp) + 0x90);                             // 0x007e3530: lq $s7, 0x90($sp)
    s6 = *(vec128_t*)((sp) + 0x80);                             // 0x007e3534: lq $s6, 0x80($sp)
    s5 = *(vec128_t*)((sp) + 0x70);                             // 0x007e3538: lq $s5, 0x70($sp)
    s4 = *(vec128_t*)((sp) + 0x60);                             // 0x007e353c: lq $s4, 0x60($sp)
    s3 = *(vec128_t*)((sp) + 0x50);                             // 0x007e3540: lq $s3, 0x50($sp)
    s2 = *(vec128_t*)((sp) + 0x40);                             // 0x007e3544: lq $s2, 0x40($sp)
    s1 = *(vec128_t*)((sp) + 0x30);                             // 0x007e3548: lq $s1, 0x30($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x007e354c: lq $s0, 0x20($sp)
    return;                                                     // 0x007e3550: jr $ra
    sp = sp + 0x140;                                            // 0x007e3554: addiu $sp, $sp, 0x140
}