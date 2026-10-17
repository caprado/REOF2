void func_006c30c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c30c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c30c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006c30c8: sq $s0, 0($sp)
    s0 = 0x76 << 16;                                            // 0x006c30cc: lui $s0, 0x76
    func_006be9d0();  // 6be9d0                                 // 0x006c30d0: jal 0x6be9d0
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006c30d4: addiu $s0, $s0, 0x7250
    v1 = 1;                                                     // 0x006c30d8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6c338c;                          // 0x006c30dc: beq $v0, $v1, 0x6c338c
    /* nop */                                                   // 0x006c30e0: nop 
    a1 = g_00767250;  // Global at 0x00767250                   // 0x006c30e4: lbu $a1, 0($s0)
    if (a1 == v1) goto label_0x6c30fc;                          // 0x006c30e8: beq $a1, $v1, 0x6c30fc
    /* nop */                                                   // 0x006c30ec: nop 
    v1 = 2;                                                     // 0x006c30f0: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x6c3134;                          // 0x006c30f4: bne $a1, $v1, 0x6c3134
    v1 = 3;                                                     // 0x006c30f8: addiu $v1, $zero, 3
label_0x6c30fc:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c30fc: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x400;                                            // 0x006c3100: andi $v1, $a0, 0x400
    if (v1 == 0) goto label_0x6c311c;                           // 0x006c3104: beqz $v1, 0x6c311c
    v1 = a0 & 0x800;                                            // 0x006c3108: andi $v1, $a0, 0x800
    v1 = 1;                                                     // 0x006c310c: addiu $v1, $zero, 1
    goto label_0x6c338c;                                        // 0x006c3110: b 0x6c338c
    g_0076a610 = v1;  // Global at 0x0076a610                   // 0x006c3114: sb $v1, 0x33c0($s0)
    v1 = a0 & 0x800;                                            // 0x006c3118: andi $v1, $a0, 0x800
label_0x6c311c:
    if (v1 == 0) goto label_0x6c3130;                           // 0x006c311c: beqz $v1, 0x6c3130
    /* nop */                                                   // 0x006c3120: nop 
    v1 = 2;                                                     // 0x006c3124: addiu $v1, $zero, 2
    goto label_0x6c338c;                                        // 0x006c3128: b 0x6c338c
    g_0076a610 = v1;  // Global at 0x0076a610                   // 0x006c312c: sb $v1, 0x33c0($s0)
label_0x6c3130:
    v1 = 3;                                                     // 0x006c3130: addiu $v1, $zero, 3
label_0x6c3134:
    if (a1 == v1) goto label_0x6c3350;                          // 0x006c3134: beq $a1, $v1, 0x6c3350
    /* nop */                                                   // 0x006c3138: nop 
    v1 = 2;                                                     // 0x006c313c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6c3210;                          // 0x006c3140: beq $a1, $v1, 0x6c3210
    a0 = 0x5b;                                                  // 0x006c3144: addiu $a0, $zero, 0x5b
    v1 = 1;                                                     // 0x006c3148: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6c31cc;                          // 0x006c314c: beq $a1, $v1, 0x6c31cc
    /* nop */                                                   // 0x006c3150: nop 
    if (a1 == 0) goto label_0x6c3164;                           // 0x006c3154: beqz $a1, 0x6c3164
    /* nop */                                                   // 0x006c3158: nop 
    goto label_0x6c3390;                                        // 0x006c315c: b 0x6c3390
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c3160: ld $ra, 0x10($sp)
label_0x6c3164:
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3164: lw $v0, -0x5ec4($gp)
    at = 0x76 << 16;                                            // 0x006c3168: lui $at, 0x76
    g_00767214 = v1;  // Global at 0x00767214                   // 0x006c316c: sb $v1, 0x7214($at)
    a0 = 0x5b;                                                  // 0x006c3170: addiu $a0, $zero, 0x5b
    *(uint8_t*)((v0) + 0x3074) = 0;                             // 0x006c3174: sb $zero, 0x3074($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3178: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x3075) = 0;                             // 0x006c317c: sb $zero, 0x3075($v0)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3180: lw $v0, -0x5ec4($gp)
    func_001b7a70();  // 1b7a70                                 // 0x006c3184: jal 0x1b7a70
    *(uint8_t*)((v0) + 0x3076) = 0;                             // 0x006c3188: sb $zero, 0x3076($v0)
    if (v0 == 0) goto label_0x6c31a4;                           // 0x006c318c: beqz $v0, 0x6c31a4
    /* nop */                                                   // 0x006c3190: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3194: lw $v1, -0x5ec4($gp)
    a0 = 0x104;                                                 // 0x006c3198: addiu $a0, $zero, 0x104
    goto label_0x6c31b4;                                        // 0x006c319c: b 0x6c31b4
    *(uint16_t*)((v1) + 0x307a) = a0;                           // 0x006c31a0: sh $a0, 0x307a($v1)
label_0x6c31a4:
    at = 0x49 << 16;                                            // 0x006c31a4: lui $at, 0x49
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c31a8: lw $v1, -0x5ec4($gp)
    a0 = g_00490109;  // Global at 0x00490109                   // 0x006c31ac: lbu $a0, 0x109($at)
    *(uint16_t*)((v1) + 0x307a) = a0;                           // 0x006c31b0: sh $a0, 0x307a($v1)
label_0x6c31b4:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c31b4: lw $v1, -0x5ec4($gp)
    *(uint16_t*)((v1) + 0x307c) = 0;                            // 0x006c31b8: sh $zero, 0x307c($v1)
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006c31bc: lbu $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x006c31c0: addiu $v1, $v1, 1
    goto label_0x6c338c;                                        // 0x006c31c4: b 0x6c338c
    g_00767250 = v1;  // Global at 0x00767250                   // 0x006c31c8: sb $v1, 0($s0)
label_0x6c31cc:
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c31cc: lw $v1, -0x5ec4($gp)
    v1 = *(int16_t*)((v1) + 0x307a);                            // 0x006c31d0: lh $v1, 0x307a($v1)
    if (v1 == 0) goto label_0x6c31ec;                           // 0x006c31d4: beqz $v1, 0x6c31ec
    /* nop */                                                   // 0x006c31d8: nop 
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006c31dc: lbu $v1, 0($s0)
    v1 = v1 + 1;                                                // 0x006c31e0: addiu $v1, $v1, 1
    goto label_0x6c338c;                                        // 0x006c31e4: b 0x6c338c
    g_00767250 = v1;  // Global at 0x00767250                   // 0x006c31e8: sb $v1, 0($s0)
label_0x6c31ec:
    v1 = g_0076a510;  // Global at 0x0076a510                   // 0x006c31ec: lhu $v1, 0x32c0($s0)
    v1 = v1 & 0x8010;                                           // 0x006c31f0: andi $v1, $v1, 0x8010
    if (v1 == 0) goto label_0x6c338c;                           // 0x006c31f4: beqz $v1, 0x6c338c
    /* nop */                                                   // 0x006c31f8: nop 
    func_006be350();  // 6be350                                 // 0x006c31fc: jal 0x6be350
    /* nop */                                                   // 0x006c3200: nop 
    goto label_0x6c338c;                                        // 0x006c3204: b 0x6c338c
    /* nop */                                                   // 0x006c3208: nop 
    a0 = 0x5b;                                                  // 0x006c320c: addiu $a0, $zero, 0x5b
label_0x6c3210:
    func_001b7a70();  // 1b7a70                                 // 0x006c3210: jal 0x1b7a70
    /* nop */                                                   // 0x006c3214: nop 
    if (v0 == 0) goto label_0x6c3230;                           // 0x006c3218: beqz $v0, 0x6c3230
    /* nop */                                                   // 0x006c321c: nop 
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3220: lw $v1, -0x5ec4($gp)
    a0 = 0x104;                                                 // 0x006c3224: addiu $a0, $zero, 0x104
    goto label_0x6c3240;                                        // 0x006c3228: b 0x6c3240
    *(uint16_t*)((v1) + 0x307a) = a0;                           // 0x006c322c: sh $a0, 0x307a($v1)
label_0x6c3230:
    at = 0x49 << 16;                                            // 0x006c3230: lui $at, 0x49
    v1 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3234: lw $v1, -0x5ec4($gp)
    a0 = g_00490109;  // Global at 0x00490109                   // 0x006c3238: lbu $a0, 0x109($at)
    *(uint16_t*)((v1) + 0x307a) = a0;                           // 0x006c323c: sh $a0, 0x307a($v1)
label_0x6c3240:
    a1 = g_0076a514;  // Global at 0x0076a514                   // 0x006c3240: lhu $a1, 0x32c4($s0)
    v1 = a1 & 1;                                                // 0x006c3244: andi $v1, $a1, 1
    if (v1 == 0) goto label_0x6c3298;                           // 0x006c3248: beqz $v1, 0x6c3298
    v1 = a1 & 2;                                                // 0x006c324c: andi $v1, $a1, 2
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3250: lw $a0, -0x5ec4($gp)
    v1 = *(uint8_t*)((a0) + 0x3076);                            // 0x006c3254: lbu $v1, 0x3076($a0)
    if (v1 == 0) goto label_0x6c3274;                           // 0x006c3258: beqz $v1, 0x6c3274
    a2 = a0 + 0x3076;                                           // 0x006c325c: addiu $a2, $a0, 0x3076
    v0 = v1 + -1;                                               // 0x006c3260: addiu $v0, $v1, -1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c3264: jal 0x1b7fd0
    *(uint8_t*)(a2) = v0;                                       // 0x006c3268: sb $v0, 0($a2)
    goto label_0x6c338c;                                        // 0x006c326c: b 0x6c338c
    /* nop */                                                   // 0x006c3270: nop 
label_0x6c3274:
    v1 = *(int16_t*)((a0) + 0x307c);                            // 0x006c3274: lh $v1, 0x307c($a0)
    if (v1 == 0) goto label_0x6c3294;                           // 0x006c3278: beqz $v1, 0x6c3294
    a2 = a0 + 0x307c;                                           // 0x006c327c: addiu $a2, $a0, 0x307c
    v0 = v1 + -1;                                               // 0x006c3280: addiu $v0, $v1, -1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c3284: jal 0x1b7fd0
    *(uint16_t*)(a2) = v0;                                      // 0x006c3288: sh $v0, 0($a2)
    goto label_0x6c338c;                                        // 0x006c328c: b 0x6c338c
    /* nop */                                                   // 0x006c3290: nop 
label_0x6c3294:
    v1 = a1 & 2;                                                // 0x006c3294: andi $v1, $a1, 2
label_0x6c3298:
    if (v1 == 0) goto label_0x6c3304;                           // 0x006c3298: beqz $v1, 0x6c3304
    /* nop */                                                   // 0x006c329c: nop 
    a2 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c32a0: lw $a2, -0x5ec4($gp)
    v1 = 5;                                                     // 0x006c32a4: addiu $v1, $zero, 5
    a0 = *(uint8_t*)((a2) + 0x3076);                            // 0x006c32a8: lbu $a0, 0x3076($a2)
    if (a0 == v1) goto label_0x6c32d8;                          // 0x006c32ac: beq $a0, $v1, 0x6c32d8
    a1 = a2 + 0x3076;                                           // 0x006c32b0: addiu $a1, $a2, 0x3076
    v1 = *(int16_t*)((a2) + 0x307a);                            // 0x006c32b4: lh $v1, 0x307a($a2)
    v1 = v1 + -1;                                               // 0x006c32b8: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x6c3304;                          // 0x006c32bc: beq $a0, $v1, 0x6c3304
    /* nop */                                                   // 0x006c32c0: nop 
    v0 = a0 + 1;                                                // 0x006c32c4: addiu $v0, $a0, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c32c8: jal 0x1b7fd0
    *(uint8_t*)(a1) = v0;                                       // 0x006c32cc: sb $v0, 0($a1)
    goto label_0x6c338c;                                        // 0x006c32d0: b 0x6c338c
    /* nop */                                                   // 0x006c32d4: nop 
label_0x6c32d8:
    a1 = *(int16_t*)((a2) + 0x307c);                            // 0x006c32d8: lh $a1, 0x307c($a2)
    v1 = *(int16_t*)((a2) + 0x307a);                            // 0x006c32dc: lh $v1, 0x307a($a2)
    a0 = a1 + 5;                                                // 0x006c32e0: addiu $a0, $a1, 5
    v1 = v1 + -1;                                               // 0x006c32e4: addiu $v1, $v1, -1
    if (a0 == v1) goto label_0x6c3304;                          // 0x006c32e8: beq $a0, $v1, 0x6c3304
    a3 = a2 + 0x307c;                                           // 0x006c32ec: addiu $a3, $a2, 0x307c
    v0 = a1 + 1;                                                // 0x006c32f0: addiu $v0, $a1, 1
    func_001b7fd0();  // 1b7fd0                                 // 0x006c32f4: jal 0x1b7fd0
    *(uint16_t*)(a3) = v0;                                      // 0x006c32f8: sh $v0, 0($a3)
    goto label_0x6c338c;                                        // 0x006c32fc: b 0x6c338c
    /* nop */                                                   // 0x006c3300: nop 
label_0x6c3304:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c3304: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x8010;                                           // 0x006c3308: andi $v1, $a0, 0x8010
    if (v1 == 0) goto label_0x6c3328;                           // 0x006c330c: beqz $v1, 0x6c3328
    v1 = a0 & 0x20;                                             // 0x006c3310: andi $v1, $a0, 0x20
    func_006be350();  // 6be350                                 // 0x006c3314: jal 0x6be350
    /* nop */                                                   // 0x006c3318: nop 
    goto label_0x6c338c;                                        // 0x006c331c: b 0x6c338c
    /* nop */                                                   // 0x006c3320: nop 
    v1 = a0 & 0x20;                                             // 0x006c3324: andi $v1, $a0, 0x20
label_0x6c3328:
    if (v1 == 0) goto label_0x6c338c;                           // 0x006c3328: beqz $v1, 0x6c338c
    /* nop */                                                   // 0x006c332c: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006c3330: lw $v0, -0x5ec4($gp)
    *(uint8_t*)((v0) + 0x307f) = 0;                             // 0x006c3334: sb $zero, 0x307f($v0)
    v0 = g_00767250;  // Global at 0x00767250                   // 0x006c3338: lbu $v0, 0($s0)
    v0 = v0 + 1;                                                // 0x006c333c: addiu $v0, $v0, 1
    func_001b7fb0();  // 1b7fb0                                 // 0x006c3340: jal 0x1b7fb0
    g_00767250 = v0;  // Global at 0x00767250                   // 0x006c3344: sb $v0, 0($s0)
    goto label_0x6c338c;                                        // 0x006c3348: b 0x6c338c
    /* nop */                                                   // 0x006c334c: nop 
label_0x6c3350:
    a0 = g_0076a510;  // Global at 0x0076a510                   // 0x006c3350: lhu $a0, 0x32c0($s0)
    v1 = a0 & 0x8000;                                           // 0x006c3354: andi $v1, $a0, 0x8000
    if (v1 == 0) goto label_0x6c3374;                           // 0x006c3358: beqz $v1, 0x6c3374
    v1 = a0 & 0x10;                                             // 0x006c335c: andi $v1, $a0, 0x10
    func_006be350();  // 6be350                                 // 0x006c3360: jal 0x6be350
    /* nop */                                                   // 0x006c3364: nop 
    goto label_0x6c338c;                                        // 0x006c3368: b 0x6c338c
    /* nop */                                                   // 0x006c336c: nop 
    v1 = a0 & 0x10;                                             // 0x006c3370: andi $v1, $a0, 0x10
label_0x6c3374:
    if (v1 == 0) goto label_0x6c338c;                           // 0x006c3374: beqz $v1, 0x6c338c
    /* nop */                                                   // 0x006c3378: nop 
    v0 = g_00767250;  // Global at 0x00767250                   // 0x006c337c: lbu $v0, 0($s0)
    v0 = v0 + -1;                                               // 0x006c3380: addiu $v0, $v0, -1
    func_001b7fc0();  // 1b7fc0                                 // 0x006c3384: jal 0x1b7fc0
    g_00767250 = v0;  // Global at 0x00767250                   // 0x006c3388: sb $v0, 0($s0)
label_0x6c338c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c338c: ld $ra, 0x10($sp)
label_0x6c3390:
    s0 = *(vec128_t*)(sp);                                      // 0x006c3390: lq $s0, 0($sp)
    return;                                                     // 0x006c3394: jr $ra
    sp = sp + 0x20;                                             // 0x006c3398: addiu $sp, $sp, 0x20
}