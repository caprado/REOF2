void func_006b3110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006b3110: addiu $sp, $sp, -0xc0
    v1 = a1;                                                    // 0x006b3114: move $v1, $a1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b3118: sd $s1, 0x10($sp)
    a1 = sp + 0x90;                                             // 0x006b311c: addiu $a1, $sp, 0x90
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b3120: sd $ra, 0x40($sp)
    s1 = a0;                                                    // 0x006b3124: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006b3128: sd $s3, 0x30($sp)
    v0 = ((unsigned)v1 < (unsigned)0x19) ? 1 : 0;               // 0x006b312c: sltiu $v0, $v1, 0x19
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b3130: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b3134: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x90) = a2;                             // 0x006b3138: sd $a2, 0x90($sp)
    *(uint64_t*)((sp) + 0x98) = a3;                             // 0x006b313c: sd $a3, 0x98($sp)
    *(uint64_t*)((sp) + 0xa0) = t0;                             // 0x006b3140: sd $t0, 0xa0($sp)
    *(uint64_t*)((sp) + 0xa8) = t1;                             // 0x006b3144: sd $t1, 0xa8($sp)
    *(uint64_t*)((sp) + 0xb0) = t2;                             // 0x006b3148: sd $t2, 0xb0($sp)
    if (v0 == 0) goto label_0x6b3570;                           // 0x006b314c: beqz $v0, 0x6b3570
    *(uint64_t*)((sp) + 0xb8) = t3;                             // 0x006b3150: sd $t3, 0xb8($sp)
    v0 = 0x71 << 16;                                            // 0x006b3154: lui $v0, 0x71
    v1 = v1 << 2;                                               // 0x006b3158: sll $v1, $v1, 2
    v0 = 0x00709360;  // v0 + -0x6ca0                           // 0x006b315c: addiu $v0, $v0, -0x6ca0
    v1 = v1 + v0;                                               // 0x006b3160: addu $v1, $v1, $v0
    a0 = *(int32_t*)(v1);                                       // 0x006b3164: lw $a0, 0($v1)
    /* indirect jump via a0 (switch / jump table) */            // 0x006b3168: jr $a0
    /* nop */                                                   // 0x006b316c: nop 
label_0x6b3170:
    func_006b3910();  // 6b3910                                 // 0x006b3170: jal 0x6b3910
    a0 = *(int32_t*)(a1);                                       // 0x006b3174: lw $a0, 0($a1)
    s0 = v0;                                                    // 0x006b3178: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)(s1); goto label_0x6b3190; } // 0x006b317c: bnezl $s0, 0x6b3190
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3180: lw $a0, 0($s1)
    goto label_0x6b3578;                                        // 0x006b3184: b 0x6b3578
    v0 = -0x3ea;                                                // 0x006b3188: addiu $v0, $zero, -0x3ea
    /* nop */                                                   // 0x006b318c: nop 
label_0x6b3190:
    if (a0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6b31a4; }  // 0x006b3190: beqzl $a0, 0x6b31a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3194: sw $s0, 0($s1)
    func_006b97f8();  // 6b97f8                                 // 0x006b3198: jal 0x6b97f8
    /* nop */                                                   // 0x006b319c: nop 
    *(uint32_t*)(s1) = s0;                                      // 0x006b31a0: sw $s0, 0($s1)
label_0x6b31a4:
    goto label_0x6b3580;                                        // 0x006b31a4: b 0x6b3580
    v1 = 0;                                                     // 0x006b31a8: move $v1, $zero
label_0x6b31ac:
    a0 = *(int32_t*)(a1);                                       // 0x006b31ac: lw $a0, 0($a1)
    v0 = ((unsigned)a0 < (unsigned)2) ? 1 : 0;                  // 0x006b31b0: sltiu $v0, $a0, 2
    if (v0 == 0) goto label_0x6b3578;                           // 0x006b31b4: beqz $v0, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b31b8: addiu $v0, $zero, -0x3ec
    goto label_0x6b31a4;                                        // 0x006b31bc: b 0x6b31a4
    *(uint32_t*)((s1) + 8) = a0;                                // 0x006b31c0: sw $a0, 8($s1)
    /* nop */                                                   // 0x006b31c4: nop 
label_0x6b31c8:
    a0 = *(int32_t*)(a1);                                       // 0x006b31c8: lw $a0, 0($a1)
    v0 = ((unsigned)a0 < (unsigned)0xf) ? 1 : 0;                // 0x006b31cc: sltiu $v0, $a0, 0xf
    if (v0 == 0) goto label_0x6b3578;                           // 0x006b31d0: beqz $v0, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b31d4: addiu $v0, $zero, -0x3ec
    goto label_0x6b31a4;                                        // 0x006b31d8: b 0x6b31a4
    *(uint32_t*)((s1) + 0xb4) = a0;                             // 0x006b31dc: sw $a0, 0xb4($s1)
label_0x6b31e0:
    a0 = *(int32_t*)(a1);                                       // 0x006b31e0: lw $a0, 0($a1)
    if (a0 == 0) goto label_0x6b3578;                           // 0x006b31e4: beqz $a0, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b31e8: addiu $v0, $zero, -0x3ec
    func_006b24b0();  // 6b24b0                                 // 0x006b31ec: jal 0x6b24b0
    /* nop */                                                   // 0x006b31f0: nop 
    s0 = v0;                                                    // 0x006b31f4: move $s0, $v0
    if (s0 == 0) goto label_0x6b3580;                           // 0x006b31f8: beqz $s0, 0x6b3580
    v1 = -1;                                                    // 0x006b31fc: addiu $v1, $zero, -1
    a0 = *(int32_t*)((s1) + 0xb8);                              // 0x006b3200: lw $a0, 0xb8($s1)
    if (a0 == 0) { *(uint32_t*)((s1) + 0xb8) = s0; goto label_0x6b31a4; }  // 0x006b3204: beqzl $a0, 0x6b31a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3208: sw $s0, 0xb8($s1)
    func_006b25b8();  // 6b25b8                                 // 0x006b320c: jal 0x6b25b8
    /* nop */                                                   // 0x006b3210: nop 
    goto label_0x6b31a4;                                        // 0x006b3214: b 0x6b31a4
    *(uint32_t*)((s1) + 0xb8) = s0;                             // 0x006b3218: sw $s0, 0xb8($s1)
    /* nop */                                                   // 0x006b321c: nop 
label_0x6b3220:
    a0 = *(int32_t*)(a1);                                       // 0x006b3220: lw $a0, 0($a1)
    if (a0 == 0) goto label_0x6b3578;                           // 0x006b3224: beqz $a0, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b3228: addiu $v0, $zero, -0x3ec
    func_006b24b0();  // 6b24b0                                 // 0x006b322c: jal 0x6b24b0
    /* nop */                                                   // 0x006b3230: nop 
    s0 = v0;                                                    // 0x006b3234: move $s0, $v0
    if (s0 == 0) goto label_0x6b3580;                           // 0x006b3238: beqz $s0, 0x6b3580
    v1 = -1;                                                    // 0x006b323c: addiu $v1, $zero, -1
    a0 = *(int32_t*)((s1) + 0x90);                              // 0x006b3240: lw $a0, 0x90($s1)
    if (a0 == 0) { *(uint32_t*)((s1) + 0x90) = s0; goto label_0x6b31a4; }  // 0x006b3244: beqzl $a0, 0x6b31a4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3248: sw $s0, 0x90($s1)
    func_006b25b8();  // 6b25b8                                 // 0x006b324c: jal 0x6b25b8
    /* nop */                                                   // 0x006b3250: nop 
    goto label_0x6b31a4;                                        // 0x006b3254: b 0x6b31a4
    *(uint32_t*)((s1) + 0x90) = s0;                             // 0x006b3258: sw $s0, 0x90($s1)
    /* nop */                                                   // 0x006b325c: nop 
label_0x6b3260:
    a1 = a1 + 8;                                                // 0x006b3260: addiu $a1, $a1, 8
    s0 = *(int32_t*)((a1) + -8);                                // 0x006b3264: lw $s0, -8($a1)
    s3 = *(int32_t*)(a1);                                       // 0x006b3268: lw $s3, 0($a1)
    func_006b2b48();  // 6b2b48                                 // 0x006b326c: jal 0x6b2b48
    a0 = s0;                                                    // 0x006b3270: move $a0, $s0
    if (s0 == 0) goto label_0x6b3284;                           // 0x006b3274: beqz $s0, 0x6b3284
    s2 = v0;                                                    // 0x006b3278: move $s2, $v0
    if (s2 == 0) goto label_0x6b3580;                           // 0x006b327c: beqz $s2, 0x6b3580
    v1 = -1;                                                    // 0x006b3280: addiu $v1, $zero, -1
label_0x6b3284:
    v0 = 2;                                                     // 0x006b3284: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x6b32c0;                          // 0x006b3288: bne $s3, $v0, 0x6b32c0
    v0 = 1;                                                     // 0x006b328c: addiu $v0, $zero, 1
    if (s2 == 0) goto label_0x6b32d8;                           // 0x006b3290: beqz $s2, 0x6b32d8
    s0 = s2;                                                    // 0x006b3294: move $s0, $s2
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006b3298: lw $a1, 8($s0)
    /* nop */                                                   // 0x006b329c: nop 
label_0x6b32a0:
    func_006b2c08();  // 6b2c08                                 // 0x006b32a0: jal 0x6b2c08
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006b32a4: lw $a0, 0xbc($s1)
    *(uint32_t*)((s1) + 0xbc) = v0;                             // 0x006b32a8: sw $v0, 0xbc($s1)
    s0 = *(int32_t*)(s0);                                       // 0x006b32ac: lw $s0, 0($s0)
    if (s0 != 0) { a1 = *(int32_t*)((s0) + 8); goto label_0x6b32a0; }  // 0x006b32b0: bnezl $s0, 0x6b32a0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b32b4: lw $a1, 8($s0)
    goto label_0x6b32dc;                                        // 0x006b32b8: b 0x6b32dc
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006b32bc: lw $a0, 0xbc($s1)
label_0x6b32c0:
    if (s3 != v0) { a0 = *(int32_t*)((s1) + 0xbc); goto label_0x6b32dc; }  // 0x006b32c0: bnel $s3, $v0, 0x6b32dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006b32c4: lw $a0, 0xbc($s1)
    func_006b2ad8();  // 6b2ad8                                 // 0x006b32c8: jal 0x6b2ad8
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006b32cc: lw $a0, 0xbc($s1)
    goto label_0x6b31a4;                                        // 0x006b32d0: b 0x6b31a4
    *(uint32_t*)((s1) + 0xbc) = s2;                             // 0x006b32d4: sw $s2, 0xbc($s1)
label_0x6b32d8:
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006b32d8: lw $a0, 0xbc($s1)
label_0x6b32dc:
    func_006b2bb0();  // 6b2bb0                                 // 0x006b32dc: jal 0x6b2bb0
    a1 = s2;                                                    // 0x006b32e0: move $a1, $s2
    goto label_0x6b31a4;                                        // 0x006b32e4: b 0x6b31a4
    *(uint32_t*)((s1) + 0xbc) = v0;                             // 0x006b32e8: sw $v0, 0xbc($s1)
label_0x6b32ec:
    a1 = a1 + 8;                                                // 0x006b32ec: addiu $a1, $a1, 8
    s2 = *(int32_t*)((a1) + -8);                                // 0x006b32f0: lw $s2, -8($a1)
    a1 = a1 + 8;                                                // 0x006b32f4: addiu $a1, $a1, 8
    s0 = *(int32_t*)((a1) + -8);                                // 0x006b32f8: lw $s0, -8($a1)
    if (s0 == 0) goto label_0x6b3310;                           // 0x006b32fc: beqz $s0, 0x6b3310
    s3 = *(int32_t*)(a1);                                       // 0x006b3300: lw $s3, 0($a1)
    if (s2 == 0) goto label_0x6b3578;                           // 0x006b3304: beqz $s2, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b3308: addiu $v0, $zero, -0x3ec
    /* nop */                                                   // 0x006b330c: nop 
label_0x6b3310:
    a0 = *(int32_t*)((s1) + 0xc0);                              // 0x006b3310: lw $a0, 0xc0($s1)
    if (a0 == 0) goto label_0x6b3338;                           // 0x006b3314: beqz $a0, 0x6b3338
    v0 = s3 & 2;                                                // 0x006b3318: andi $v0, $s3, 2
    v0 = *(int32_t*)((s1) + 0xc8);                              // 0x006b331c: lw $v0, 0xc8($s1)
    v0 = v0 & 2;                                                // 0x006b3320: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x6b3338;                           // 0x006b3324: bnez $v0, 0x6b3338
    v0 = s3 & 2;                                                // 0x006b3328: andi $v0, $s3, 2
    func_006b97f8();  // 6b97f8                                 // 0x006b332c: jal 0x6b97f8
    /* nop */                                                   // 0x006b3330: nop 
    v0 = s3 & 2;                                                // 0x006b3334: andi $v0, $s3, 2
label_0x6b3338:
    if (v0 == 0) goto label_0x6b3348;                           // 0x006b3338: beqz $v0, 0x6b3348
    v0 = s3 & 1;                                                // 0x006b333c: andi $v0, $s3, 1
    goto label_0x6b33a4;                                        // 0x006b3340: b 0x6b33a4
    *(uint32_t*)((s1) + 0xc0) = s2;                             // 0x006b3344: sw $s2, 0xc0($s1)
label_0x6b3348:
    if (v0 == 0) goto label_0x6b3378;                           // 0x006b3348: beqz $v0, 0x6b3378
    a0 = s2;                                                    // 0x006b334c: move $a0, $s2
    func_006b2e18();  // 6b2e18                                 // 0x006b3350: jal 0x6b2e18
    a1 = s0;                                                    // 0x006b3354: move $a1, $s0
    if (v0 != 0) goto label_0x6b3368;                           // 0x006b3358: bnez $v0, 0x6b3368
    *(uint32_t*)((s1) + 0xc0) = v0;                             // 0x006b335c: sw $v0, 0xc0($s1)
    goto label_0x6b3578;                                        // 0x006b3360: b 0x6b3578
    v0 = -0x3ea;                                                // 0x006b3364: addiu $v0, $zero, -0x3ea
label_0x6b3368:
    func_0010ae00();  // 10ae00                                 // 0x006b3368: jal 0x10ae00
    a0 = v0;                                                    // 0x006b336c: move $a0, $v0
    goto label_0x6b33a8;                                        // 0x006b3370: b 0x6b33a8
    *(uint32_t*)((s1) + 0xc4) = v0;                             // 0x006b3374: sw $v0, 0xc4($s1)
label_0x6b3378:
    func_006b97c0();  // 6b97c0                                 // 0x006b3378: jal 0x6b97c0
    a0 = s0;                                                    // 0x006b337c: move $a0, $s0
    if (v0 != 0) goto label_0x6b3390;                           // 0x006b3380: bnez $v0, 0x6b3390
    *(uint32_t*)((s1) + 0xc0) = v0;                             // 0x006b3384: sw $v0, 0xc0($s1)
    goto label_0x6b3578;                                        // 0x006b3388: b 0x6b3578
    v0 = -0x3ea;                                                // 0x006b338c: addiu $v0, $zero, -0x3ea
label_0x6b3390:
    if (s0 == 0) goto label_0x6b33a4;                           // 0x006b3390: beqz $s0, 0x6b33a4
    a0 = v0;                                                    // 0x006b3394: move $a0, $v0
    a1 = s2;                                                    // 0x006b3398: move $a1, $s2
    func_00107ab8();  // 107ab8                                 // 0x006b339c: jal 0x107ab8
    a2 = s0;                                                    // 0x006b33a0: move $a2, $s0
label_0x6b33a4:
    *(uint32_t*)((s1) + 0xc4) = s0;                             // 0x006b33a4: sw $s0, 0xc4($s1)
label_0x6b33a8:
    goto label_0x6b31a4;                                        // 0x006b33a8: b 0x6b31a4
    *(uint32_t*)((s1) + 0xc8) = s3;                             // 0x006b33ac: sw $s3, 0xc8($s1)
label_0x6b33b0:
    v0 = *(int32_t*)(a1);                                       // 0x006b33b0: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b33b4: move $v1, $zero
    goto label_0x6b3580;                                        // 0x006b33b8: b 0x6b3580
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006b33bc: sw $v0, 0x40($s1)
label_0x6b33c0:
    v0 = *(int32_t*)(a1);                                       // 0x006b33c0: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b33c4: move $v1, $zero
    goto label_0x6b3580;                                        // 0x006b33c8: b 0x6b3580
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x006b33cc: sw $v0, 0xc($s1)
label_0x6b33d0:
    v0 = *(int32_t*)(a1);                                       // 0x006b33d0: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b33d4: move $v1, $zero
    goto label_0x6b3580;                                        // 0x006b33d8: b 0x6b3580
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x006b33dc: sw $v0, 0x10($s1)
label_0x6b33e0:
    v0 = *(int32_t*)(a1);                                       // 0x006b33e0: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b33e4: move $v1, $zero
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b33e8: sltiu $v0, $v0, 1
    goto label_0x6b3580;                                        // 0x006b33ec: b 0x6b3580
    *(uint32_t*)((s1) + 0x38) = v0;                             // 0x006b33f0: sw $v0, 0x38($s1)
label_0x6b33f4:
    v0 = *(int32_t*)(a1);                                       // 0x006b33f4: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b33f8: move $v1, $zero
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006b33fc: sltiu $v0, $v0, 1
    goto label_0x6b3580;                                        // 0x006b3400: b 0x6b3580
    *(uint32_t*)((s1) + 0xb0) = v0;                             // 0x006b3404: sw $v0, 0xb0($s1)
label_0x6b3408:
    a1 = a1 + 8;                                                // 0x006b3408: addiu $a1, $a1, 8
    v0 = *(int32_t*)(a1);                                       // 0x006b340c: lw $v0, 0($a1)
    v1 = *(int32_t*)((a1) + -8);                                // 0x006b3410: lw $v1, -8($a1)
    *(uint32_t*)((s1) + 0x6c) = v0;                             // 0x006b3414: sw $v0, 0x6c($s1)
    *(uint32_t*)((s1) + 0x68) = v1;                             // 0x006b3418: sw $v1, 0x68($s1)
    v0 = gp;                                                    // 0x006b341c: move $v0, $gp
    goto label_0x6b31a4;                                        // 0x006b3420: b 0x6b31a4
    *(uint32_t*)((s1) + 0x70) = v0;                             // 0x006b3424: sw $v0, 0x70($s1)
label_0x6b3428:
    a1 = a1 + 8;                                                // 0x006b3428: addiu $a1, $a1, 8
    v0 = *(int32_t*)(a1);                                       // 0x006b342c: lw $v0, 0($a1)
    v1 = *(int32_t*)((a1) + -8);                                // 0x006b3430: lw $v1, -8($a1)
    *(uint32_t*)((s1) + 0x124) = v0;                            // 0x006b3434: sw $v0, 0x124($s1)
    *(uint32_t*)((s1) + 0x120) = v1;                            // 0x006b3438: sw $v1, 0x120($s1)
    v0 = gp;                                                    // 0x006b343c: move $v0, $gp
    goto label_0x6b31a4;                                        // 0x006b3440: b 0x6b31a4
    *(uint32_t*)((s1) + 0x128) = v0;                            // 0x006b3444: sw $v0, 0x128($s1)
label_0x6b3448:
    a1 = a1 + 8;                                                // 0x006b3448: addiu $a1, $a1, 8
    v0 = *(int32_t*)(a1);                                       // 0x006b344c: lw $v0, 0($a1)
    v1 = *(int32_t*)((a1) + -8);                                // 0x006b3450: lw $v1, -8($a1)
    *(uint32_t*)((s1) + 0xa8) = v0;                             // 0x006b3454: sw $v0, 0xa8($s1)
    *(uint32_t*)((s1) + 0xa4) = v1;                             // 0x006b3458: sw $v1, 0xa4($s1)
    v0 = gp;                                                    // 0x006b345c: move $v0, $gp
    goto label_0x6b31a4;                                        // 0x006b3460: b 0x6b31a4
    *(uint32_t*)((s1) + 0xac) = v0;                             // 0x006b3464: sw $v0, 0xac($s1)
label_0x6b3468:
    a1 = a1 + 8;                                                // 0x006b3468: addiu $a1, $a1, 8
    v1 = *(int32_t*)(a1);                                       // 0x006b346c: lw $v1, 0($a1)
    a1 = *(int32_t*)((a1) + -8);                                // 0x006b3470: lw $a1, -8($a1)
    v0 = (a1 < 0x1000) ? 1 : 0;                                 // 0x006b3474: slti $v0, $a1, 0x1000
    if (v0 != 0) goto label_0x6b3578;                           // 0x006b3478: bnez $v0, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b347c: addiu $v0, $zero, -0x3ec
    if (v1 <= 0) goto label_0x6b3570;                           // 0x006b3480: blez $v1, 0x6b3570
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x006b3484: slti $v0, $v1, 0x80
    if (v0 == 0) goto label_0x6b3570;                           // 0x006b3488: beqz $v0, 0x6b3570
    a0 = s1;                                                    // 0x006b348c: move $a0, $s1
    *(uint32_t*)((s1) + 0x94) = a1;                             // 0x006b3490: sw $a1, 0x94($s1)
    *(uint32_t*)((s1) + 0x98) = v1;                             // 0x006b3494: sw $v1, 0x98($s1)
    *(uint32_t*)((s1) + 0x54) = a1;                             // 0x006b3498: sw $a1, 0x54($s1)
    func_006b5000();  // 6b5000                                 // 0x006b349c: jal 0x6b5000
    *(uint32_t*)((s1) + 0x58) = v1;                             // 0x006b34a0: sw $v1, 0x58($s1)
    v1 = -1;                                                    // 0x006b34a4: addiu $v1, $zero, -1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x006b34a8: slt $v0, $v1, $v0
    goto label_0x6b3580;                                        // 0x006b34ac: b 0x6b3580
    if (v0 != 0) v1 = 0;                                        // 0x006b34b0: movn $v1, $zero, $v0
    /* nop */                                                   // 0x006b34b4: nop 
label_0x6b34b8:
    v0 = *(int32_t*)(a1);                                       // 0x006b34b8: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b34bc: move $v1, $zero
    goto label_0x6b3580;                                        // 0x006b34c0: b 0x6b3580
    *(uint32_t*)((s1) + 0x174) = v0;                            // 0x006b34c4: sw $v0, 0x174($s1)
label_0x6b34c8:
    a1 = a1 + 8;                                                // 0x006b34c8: addiu $a1, $a1, 8
    v0 = *(int32_t*)(a1);                                       // 0x006b34cc: lw $v0, 0($a1)
    v1 = *(int32_t*)((a1) + -8);                                // 0x006b34d0: lw $v1, -8($a1)
    *(uint32_t*)((s1) + 0x7c) = v0;                             // 0x006b34d4: sw $v0, 0x7c($s1)
    *(uint32_t*)((s1) + 0x78) = v1;                             // 0x006b34d8: sw $v1, 0x78($s1)
    v0 = gp;                                                    // 0x006b34dc: move $v0, $gp
    goto label_0x6b31a4;                                        // 0x006b34e0: b 0x6b31a4
    *(uint32_t*)((s1) + 0x80) = v0;                             // 0x006b34e4: sw $v0, 0x80($s1)
label_0x6b34e8:
    a0 = *(int32_t*)(a1);                                       // 0x006b34e8: lw $a0, 0($a1)
    v0 = ((unsigned)a0 < (unsigned)0x200) ? 1 : 0;              // 0x006b34ec: sltiu $v0, $a0, 0x200
    if (v0 != 0) goto label_0x6b3578;                           // 0x006b34f0: bnez $v0, 0x6b3578
    v0 = -0x3ec;                                                // 0x006b34f4: addiu $v0, $zero, -0x3ec
    goto label_0x6b31a4;                                        // 0x006b34f8: b 0x6b31a4
    *(uint32_t*)((s1) + 0x84) = a0;                             // 0x006b34fc: sw $a0, 0x84($s1)
label_0x6b3500:
    v0 = *(int32_t*)(a1);                                       // 0x006b3500: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b3504: move $v1, $zero
    goto label_0x6b3580;                                        // 0x006b3508: b 0x6b3580
    *(uint32_t*)((s1) + 0xcc) = v0;                             // 0x006b350c: sw $v0, 0xcc($s1)
label_0x6b3510:
    v0 = *(int32_t*)(a1);                                       // 0x006b3510: lw $v0, 0($a1)
    if (v0 == 0) { v0 = -0x3ec; goto label_0x6b3578; }          // 0x006b3514: beqzl $v0, 0x6b3578
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3518: addiu $v0, $zero, -0x3ec
    *(uint32_t*)((s1) + 0xd0) = v0;                             // 0x006b351c: sw $v0, 0xd0($s1)
    goto label_0x6b3540;                                        // 0x006b3520: b 0x6b3540
    *(uint32_t*)((s1) + 0x17c) = 0;                             // 0x006b3524: sw $zero, 0x17c($s1)
label_0x6b3528:
    a1 = a1 + 8;                                                // 0x006b3528: addiu $a1, $a1, 8
    v0 = *(int32_t*)((a1) + -8);                                // 0x006b352c: lw $v0, -8($a1)
    if (v0 == 0) goto label_0x6b3570;                           // 0x006b3530: beqz $v0, 0x6b3570
    v1 = *(int32_t*)(a1);                                       // 0x006b3534: lw $v1, 0($a1)
    *(uint32_t*)((s1) + 0xd0) = v0;                             // 0x006b3538: sw $v0, 0xd0($s1)
    *(uint32_t*)((s1) + 0x17c) = v1;                            // 0x006b353c: sw $v1, 0x17c($s1)
label_0x6b3540:
    v0 = gp;                                                    // 0x006b3540: move $v0, $gp
    goto label_0x6b31a4;                                        // 0x006b3544: b 0x6b31a4
    *(uint32_t*)((s1) + 0xd4) = v0;                             // 0x006b3548: sw $v0, 0xd4($s1)
label_0x6b354c:
    a1 = *(int32_t*)(a1);                                       // 0x006b354c: lw $a1, 0($a1)
    func_006b2c08();  // 6b2c08                                 // 0x006b3550: jal 0x6b2c08
    a0 = *(int32_t*)((s1) + 0xbc);                              // 0x006b3554: lw $a0, 0xbc($s1)
    goto label_0x6b31a4;                                        // 0x006b3558: b 0x6b31a4
    *(uint32_t*)((s1) + 0xbc) = v0;                             // 0x006b355c: sw $v0, 0xbc($s1)
label_0x6b3560:
    v0 = *(int32_t*)(a1);                                       // 0x006b3560: lw $v0, 0($a1)
    v1 = 0;                                                     // 0x006b3564: move $v1, $zero
    goto label_0x6b3580;                                        // 0x006b3568: b 0x6b3580
    *(uint32_t*)((s1) + 0xd8) = v0;                             // 0x006b356c: sw $v0, 0xd8($s1)
label_0x6b3570:
    v0 = -0x3ec;                                                // 0x006b3570: addiu $v0, $zero, -0x3ec
    /* nop */                                                   // 0x006b3574: nop 
label_0x6b3578:
    *(uint32_t*)((s1) + 0x20) = v0;                             // 0x006b3578: sw $v0, 0x20($s1)
    v1 = -1;                                                    // 0x006b357c: addiu $v1, $zero, -1
label_0x6b3580:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b3580: ld $ra, 0x40($sp)
    v0 = v1;                                                    // 0x006b3584: move $v0, $v1
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006b3588: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b358c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b3590: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b3594: ld $s0, 0($sp)
    return;                                                     // 0x006b3598: jr $ra
    sp = sp + 0xc0;                                             // 0x006b359c: addiu $sp, $sp, 0xc0
}