void func_007d31a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007d31a0: addiu $sp, $sp, -0x30
    at = 0x80 << 16;                                            // 0x007d31a4: lui $at, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d31a8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d31ac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d31b0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007d31b4: move $s1, $a0
    v1 = g_008054c4;  // Global at 0x008054c4                   // 0x007d31b8: lb $v1, 0x54c4($at)
    s0 = 0x80 << 16;                                            // 0x007d31bc: lui $s0, 0x80
    if (v1 == 0) goto label_0x7d33a4;                           // 0x007d31c0: beqz $v1, 0x7d33a4
    s0 = 0x008054c0;  // s0 + 0x54c0                            // 0x007d31c4: addiu $s0, $s0, 0x54c0
    v1 = g_008054c8;  // Global at 0x008054c8                   // 0x007d31c8: lw $v1, 8($s0)
    if (v1 != 0) goto label_0x7d31f0;                           // 0x007d31cc: bnez $v1, 0x7d31f0
    v1 = 0xa;                                                   // 0x007d31d0: addiu $v1, $zero, 0xa
    v1 = 6;                                                     // 0x007d31d4: addiu $v1, $zero, 6
    if (s1 == v1) goto label_0x7d31ec;                          // 0x007d31d8: beq $s1, $v1, 0x7d31ec
    /* nop */                                                   // 0x007d31dc: nop 
    v1 = 7;                                                     // 0x007d31e0: addiu $v1, $zero, 7
    if (s1 != v1) goto label_0x7d33a4;                          // 0x007d31e4: bne $s1, $v1, 0x7d33a4
    /* nop */                                                   // 0x007d31e8: nop 
label_0x7d31ec:
    v1 = 0xa;                                                   // 0x007d31ec: addiu $v1, $zero, 0xa
label_0x7d31f0:
    if (s1 != v1) goto label_0x7d3200;                          // 0x007d31f0: bne $s1, $v1, 0x7d3200
    /* nop */                                                   // 0x007d31f4: nop 
    goto label_0x7d3220;                                        // 0x007d31f8: b 0x7d3220
    s1 = 8;                                                     // 0x007d31fc: addiu $s1, $zero, 8
label_0x7d3200:
    if (s1 <= 0) goto label_0x7d33a4;                           // 0x007d3200: blez $s1, 0x7d33a4
    /* nop */                                                   // 0x007d3204: nop 
    at = (s1 < 0xa) ? 1 : 0;                                    // 0x007d3208: slti $at, $s1, 0xa
    if (at == 0) goto label_0x7d33a4;                           // 0x007d320c: beqz $at, 0x7d33a4
    /* nop */                                                   // 0x007d3210: nop 
    at = 0x49 << 16;                                            // 0x007d3214: lui $at, 0x49
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3218: lbu $v0, 0x12bd($at)
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x007d321c: sb $v0, 2($a1)
label_0x7d3220:
    if (s1 <= 0) goto label_0x7d324c;                           // 0x007d3220: blez $s1, 0x7d324c
    /* nop */                                                   // 0x007d3224: nop 
    at = (s1 < 5) ? 1 : 0;                                      // 0x007d3228: slti $at, $s1, 5
    if (at == 0) goto label_0x7d324c;                           // 0x007d322c: beqz $at, 0x7d324c
    /* nop */                                                   // 0x007d3230: nop 
    if (a2 != 0) goto label_0x7d324c;                           // 0x007d3234: bnez $a2, 0x7d324c
    /* nop */                                                   // 0x007d3238: nop 
    func_007d33c0();  // 7d33c0                                 // 0x007d323c: jal 0x7d33c0
    a0 = s1;                                                    // 0x007d3240: move $a0, $s1
    goto label_0x7d33a8;                                        // 0x007d3244: b 0x7d33a8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d3248: ld $ra, 0x20($sp)
label_0x7d324c:
    v0 = g_008054c3;  // Global at 0x008054c3                   // 0x007d324c: lb $v0, 3($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x007d3250: slti $at, $v0, 2
    if (at == 0) goto label_0x7d32a0;                           // 0x007d3254: beqz $at, 0x7d32a0
    /* nop */                                                   // 0x007d3258: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d325c: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d3260: move $a0, $zero
    if (v0 == 0) goto label_0x7d33a4;                           // 0x007d3264: beqz $v0, 0x7d33a4
    /* nop */                                                   // 0x007d3268: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d326c: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d3270: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d33a4;                           // 0x007d3274: beqz $v0, 0x7d33a4
    /* nop */                                                   // 0x007d3278: nop 
    t0 = g_008054c3;  // Global at 0x008054c3                   // 0x007d327c: lb $t0, 3($s0)
    a3 = 0x7f << 16;                                            // 0x007d3280: lui $a3, 0x7f
    a0 = 0xf;                                                   // 0x007d3284: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d3288: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d328c: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d3290: jal 0x1b3190
    a3 = 0x007f25d0;  // a3 + 0x25d0                            // 0x007d3294: addiu $a3, $a3, 0x25d0
    goto label_0x7d33a4;                                        // 0x007d3298: b 0x7d33a4
    /* nop */                                                   // 0x007d329c: nop 
label_0x7d32a0:
    at = 0x49 << 16;                                            // 0x007d32a0: lui $at, 0x49
    v0 = 0x7f << 16;                                            // 0x007d32a4: lui $v0, 0x7f
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d32a8: lbu $a0, 0x12bd($at)
    v0 = 0x007f2db0;  // v0 + 0x2db0                            // 0x007d32ac: addiu $v0, $v0, 0x2db0
    v1 = a0 << 1;                                               // 0x007d32b0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007d32b4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007d32b8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d32bc: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 2);                                 // 0x007d32c0: lh $v0, 2($v0)
    if (v0 == 0) goto label_0x7d32dc;                           // 0x007d32c4: beqz $v0, 0x7d32dc
    s0 = *(int32_t*)((s0) + 0x28);                              // 0x007d32c8: lw $s0, 0x28($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007d32cc: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007d32d0: dsra32 $v0, $v0, 0x10
    v0 = v0 + 0x10;                                             // 0x007d32d4: addiu $v0, $v0, 0x10
    s0 = s0 + v0;                                               // 0x007d32d8: addu $s0, $s0, $v0
label_0x7d32dc:
    v0 = (s0 < 0x200) ? 1 : 0;                                  // 0x007d32dc: slti $v0, $s0, 0x200
    if (v0 != 0) goto label_0x7d3330;                           // 0x007d32e0: bnez $v0, 0x7d3330
    a0 = s1;                                                    // 0x007d32e4: move $a0, $s1
    func_001b7a70();  // 1b7a70                                 // 0x007d32e8: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d32ec: move $a0, $zero
    if (v0 == 0) goto label_0x7d33a4;                           // 0x007d32f0: beqz $v0, 0x7d33a4
    /* nop */                                                   // 0x007d32f4: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d32f8: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d32fc: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d33a4;                           // 0x007d3300: beqz $v0, 0x7d33a4
    /* nop */                                                   // 0x007d3304: nop 
    a3 = 0x7f << 16;                                            // 0x007d3308: lui $a3, 0x7f
    t0 = s0;                                                    // 0x007d330c: move $t0, $s0
    a0 = 0xf;                                                   // 0x007d3310: addiu $a0, $zero, 0xf
    a1 = 3;                                                     // 0x007d3314: addiu $a1, $zero, 3
    a2 = 0xffff << 16;                                          // 0x007d3318: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d331c: jal 0x1b3190
    a3 = 0x007f25f0;  // a3 + 0x25f0                            // 0x007d3320: addiu $a3, $a3, 0x25f0
    goto label_0x7d33a4;                                        // 0x007d3324: b 0x7d33a4
    /* nop */                                                   // 0x007d3328: nop 
    a0 = s1;                                                    // 0x007d332c: move $a0, $s1
label_0x7d3330:
    func_007d2940();  // 7d2940                                 // 0x007d3330: jal 0x7d2940
    /* nop */                                                   // 0x007d3334: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d3338: jal 0x1b7a70
    a0 = 0;                                                     // 0x007d333c: move $a0, $zero
    if (v0 == 0) goto label_0x7d33a4;                           // 0x007d3340: beqz $v0, 0x7d33a4
    /* nop */                                                   // 0x007d3344: nop 
    func_001b7a70();  // 1b7a70                                 // 0x007d3348: jal 0x1b7a70
    a0 = 0x68;                                                  // 0x007d334c: addiu $a0, $zero, 0x68
    if (v0 == 0) goto label_0x7d33a4;                           // 0x007d3350: beqz $v0, 0x7d33a4
    /* nop */                                                   // 0x007d3354: nop 
    if (s1 >= 0) goto label_0x7d336c;                           // 0x007d3358: bgez $s1, 0x7d336c
    a0 = s1 & 3;                                                // 0x007d335c: andi $a0, $s1, 3
    if (a0 == 0) goto label_0x7d3370;                           // 0x007d3360: beqz $a0, 0x7d3370
    v1 = a0 << 1;                                               // 0x007d3364: sll $v1, $a0, 1
    a0 = a0 + -4;                                               // 0x007d3368: addiu $a0, $a0, -4
label_0x7d336c:
    v1 = a0 << 1;                                               // 0x007d336c: sll $v1, $a0, 1
label_0x7d3370:
    v0 = s1 >> 2;                                               // 0x007d3370: sra $v0, $s1, 2
    v1 = v1 + a0;                                               // 0x007d3374: addu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x007d3378: sll $v1, $v1, 1
    if (s1 >= 0) goto label_0x7d338c;                           // 0x007d337c: bgez $s1, 0x7d338c
    a0 = v1 + 0xd;                                              // 0x007d3380: addiu $a0, $v1, 0xd
    v0 = s1 + 3;                                                // 0x007d3384: addiu $v0, $s1, 3
    v0 = v0 >> 2;                                               // 0x007d3388: sra $v0, $v0, 2
label_0x7d338c:
    a3 = 0x7f << 16;                                            // 0x007d338c: lui $a3, 0x7f
    a1 = v0 + 0xc;                                              // 0x007d3390: addiu $a1, $v0, 0xc
    t0 = s1;                                                    // 0x007d3394: move $t0, $s1
    a2 = 0xffff << 16;                                          // 0x007d3398: lui $a2, 0xffff
    func_001b3190();  // 1b3190                                 // 0x007d339c: jal 0x1b3190
    a3 = 0x007f2608;  // a3 + 0x2608                            // 0x007d33a0: addiu $a3, $a3, 0x2608
label_0x7d33a4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d33a4: ld $ra, 0x20($sp)
label_0x7d33a8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d33a8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d33ac: lq $s0, 0($sp)
    return;                                                     // 0x007d33b0: jr $ra
    sp = sp + 0x30;                                             // 0x007d33b4: addiu $sp, $sp, 0x30
}