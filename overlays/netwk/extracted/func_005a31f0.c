void func_005a31f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005a31f0: addiu $sp, $sp, -0xc0
    v0 = 0xc << 16;                                             // 0x005a31f4: lui $v0, 0xc
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x005a31f8: sd $ra, 0x80($sp)
    at = 0x31 << 16;                                            // 0x005a31fc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x005a3200: sq $s7, 0x70($sp)
    v0 = 0x000c2100;  // v0 | 0x2100                            // 0x005a3204: ori $v0, $v0, 0x2100
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005a3208: sq $s6, 0x60($sp)
    s7 = t2;                                                    // 0x005a320c: move $s7, $t2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a3210: sq $s5, 0x50($sp)
    s6 = t1;                                                    // 0x005a3214: move $s6, $t1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a3218: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005a321c: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a3220: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005a3224: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a3228: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005a322c: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a3230: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x005a3234: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x005a3238: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x005a323c: move $s1, $t0
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005a3240: lw $v1, 0x3814($at)
    a2 = s1;                                                    // 0x005a3244: move $a2, $s1
    func_005a3f20();  // 5a3f20                                 // 0x005a3248: jal 0x5a3f20
    s0 = v1 + v0;                                               // 0x005a324c: addu $s0, $v1, $v0
    if (v0 != 0) goto label_0x5a3470;                           // 0x005a3250: bnez $v0, 0x5a3470
    /* nop */                                                   // 0x005a3254: nop 
    v0 = *(int32_t*)((s0) + 0xe74);                             // 0x005a3258: lw $v0, 0xe74($s0)
    a1 = s5;                                                    // 0x005a325c: move $a1, $s5
    v0 = v0 << 4;                                               // 0x005a3260: sll $v0, $v0, 4
    func_0010ac68();  // 10ac68                                 // 0x005a3264: jal 0x10ac68
    a0 = s0 + v0;                                               // 0x005a3268: addu $a0, $s0, $v0
    v1 = *(int32_t*)((s0) + 0xe74);                             // 0x005a326c: lw $v1, 0xe74($s0)
    a1 = s4;                                                    // 0x005a3270: move $a1, $s4
    v0 = v1 << 4;                                               // 0x005a3274: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005a3278: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x005a327c: addu $v0, $s0, $v0
    func_0010ac68();  // 10ac68                                 // 0x005a3280: jal 0x10ac68
    a0 = v0 + 0x320;                                            // 0x005a3284: addiu $a0, $v0, 0x320
    v0 = *(int32_t*)((s0) + 0xe74);                             // 0x005a3288: lw $v0, 0xe74($s0)
    v0 = v0 + s0;                                               // 0x005a328c: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0xe80) = s2;                             // 0x005a3290: sb $s2, 0xe80($v0)
    v0 = *(int32_t*)((s0) + 0xe74);                             // 0x005a3294: lw $v0, 0xe74($s0)
    v0 = v0 + s0;                                               // 0x005a3298: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0xeb2) = s1;                             // 0x005a329c: sb $s1, 0xeb2($v0)
    v0 = *(int32_t*)((s0) + 0xe74);                             // 0x005a32a0: lw $v0, 0xe74($s0)
    v0 = v0 + s0;                                               // 0x005a32a4: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0xee4) = s6;                             // 0x005a32a8: sb $s6, 0xee4($v0)
    v0 = *(int32_t*)((s0) + 0xe74);                             // 0x005a32ac: lw $v0, 0xe74($s0)
    v0 = v0 + s0;                                               // 0x005a32b0: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0xf16) = s7;                             // 0x005a32b4: sb $s7, 0xf16($v0)
    v0 = *(int8_t*)(s5);                                        // 0x005a32b8: lb $v0, 0($s5)
    if (v0 == 0) goto label_0x5a32f4;                           // 0x005a32bc: beqz $v0, 0x5a32f4
    a0 = s4;                                                    // 0x005a32c0: move $a0, $s4
    func_0010ae00();  // 10ae00                                 // 0x005a32c4: jal 0x10ae00
    a0 = s4;                                                    // 0x005a32c8: move $a0, $s4
    s1 = v0 + 7;                                                // 0x005a32cc: addiu $s1, $v0, 7
    func_0010ae00();  // 10ae00                                 // 0x005a32d0: jal 0x10ae00
    a0 = s3;                                                    // 0x005a32d4: move $a0, $s3
    s1 = s1 + v0;                                               // 0x005a32d8: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005a32dc: jal 0x10ae00
    a0 = s4;                                                    // 0x005a32e0: move $a0, $s4
    v1 = v0 + 0xd;                                              // 0x005a32e4: addiu $v1, $v0, 0xd
    v0 = 0x42;                                                  // 0x005a32e8: addiu $v0, $zero, 0x42
    goto label_0x5a3320;                                        // 0x005a32ec: b 0x5a3320
    t0 = v0 - v1;                                               // 0x005a32f0: subu $t0, $v0, $v1
label_0x5a32f4:
    func_0010ae00();  // 10ae00                                 // 0x005a32f4: jal 0x10ae00
    /* nop */                                                   // 0x005a32f8: nop 
    s1 = v0 + 1;                                                // 0x005a32fc: addiu $s1, $v0, 1
    func_0010ae00();  // 10ae00                                 // 0x005a3300: jal 0x10ae00
    a0 = s3;                                                    // 0x005a3304: move $a0, $s3
    s1 = s1 + v0;                                               // 0x005a3308: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005a330c: jal 0x10ae00
    a0 = s4;                                                    // 0x005a3310: move $a0, $s4
    v1 = v0 + 1;                                                // 0x005a3314: addiu $v1, $v0, 1
    v0 = 0x42;                                                  // 0x005a3318: addiu $v0, $zero, 0x42
    t0 = v0 - v1;                                               // 0x005a331c: subu $t0, $v0, $v1
label_0x5a3320:
    at = (s1 < 0x43) ? 1 : 0;                                   // 0x005a3320: slti $at, $s1, 0x43
    if (at != 0) goto label_0x5a3444;                           // 0x005a3324: bnez $at, 0x5a3444
    a3 = 0;                                                     // 0x005a3328: move $a3, $zero
label_0x5a332c:
    a0 = *(int8_t*)(s3);                                        // 0x005a332c: lb $a0, 0($s3)
    a2 = 1;                                                     // 0x005a3330: addiu $a2, $zero, 1
    v1 = a0 & 0xff;                                             // 0x005a3334: andi $v1, $a0, 0xff
    v0 = (v1 < 0x80) ? 1 : 0;                                   // 0x005a3338: slti $v0, $v1, 0x80
    if (v0 != 0) goto label_0x5a3354;                           // 0x005a333c: bnez $v0, 0x5a3354
    a1 = 0;                                                     // 0x005a3340: move $a1, $zero
    at = (v1 < 0xa0) ? 1 : 0;                                   // 0x005a3344: slti $at, $v1, 0xa0
    if (at == 0) goto label_0x5a3354;                           // 0x005a3348: beqz $at, 0x5a3354
    /* nop */                                                   // 0x005a334c: nop 
    a1 = a2;                                                    // 0x005a3350: move $a1, $a2
label_0x5a3354:
    if (a1 != 0) goto label_0x5a3378;                           // 0x005a3354: bnez $a1, 0x5a3378
    v0 = (v1 < 0xe0) ? 1 : 0;                                   // 0x005a3358: slti $v0, $v1, 0xe0
    v0 = v0 ^ 1;                                                // 0x005a335c: xori $v0, $v0, 1
    if (v0 == 0) goto label_0x5a336c;                           // 0x005a3360: beqz $v0, 0x5a336c
    /* nop */                                                   // 0x005a3364: nop 
    v0 = (v1 < 0x100) ? 1 : 0;                                  // 0x005a3368: slti $v0, $v1, 0x100
label_0x5a336c:
    if (v0 != 0) goto label_0x5a3378;                           // 0x005a336c: bnez $v0, 0x5a3378
    /* nop */                                                   // 0x005a3370: nop 
    a2 = 0;                                                     // 0x005a3374: move $a2, $zero
label_0x5a3378:
    if (a2 == 0) goto label_0x5a33b0;                           // 0x005a3378: beqz $a2, 0x5a33b0
    v0 = a3 + sp;                                               // 0x005a337c: addu $v0, $a3, $sp
    v0 = a3 + 1;                                                // 0x005a3380: addiu $v0, $a3, 1
    at = (v0 < t0) ? 1 : 0;                                     // 0x005a3384: slt $at, $v0, $t0
    if (at == 0) goto label_0x5a33cc;                           // 0x005a3388: beqz $at, 0x5a33cc
    v0 = a3 + sp;                                               // 0x005a338c: addu $v0, $a3, $sp
    v0 = a3 + sp;                                               // 0x005a3390: addu $v0, $a3, $sp
    v1 = v0 + 0x90;                                             // 0x005a3394: addiu $v1, $v0, 0x90
    a3 = a3 + 2;                                                // 0x005a3398: addiu $a3, $a3, 2
    *(uint8_t*)(v1) = a0;                                       // 0x005a339c: sb $a0, 0($v1)
    v0 = *(int8_t*)((s3) + 1);                                  // 0x005a33a0: lb $v0, 1($s3)
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005a33a4: sb $v0, 1($v1)
    goto label_0x5a33bc;                                        // 0x005a33a8: b 0x5a33bc
    s3 = s3 + 2;                                                // 0x005a33ac: addiu $s3, $s3, 2
label_0x5a33b0:
    s3 = s3 + 1;                                                // 0x005a33b0: addiu $s3, $s3, 1
    *(uint8_t*)((v0) + 0x90) = a0;                              // 0x005a33b4: sb $a0, 0x90($v0)
    a3 = a3 + 1;                                                // 0x005a33b8: addiu $a3, $a3, 1
label_0x5a33bc:
    v0 = (a3 < t0) ? 1 : 0;                                     // 0x005a33bc: slt $v0, $a3, $t0
    if (v0 != 0) goto label_0x5a332c;                           // 0x005a33c0: bnez $v0, 0x5a332c
    /* nop */                                                   // 0x005a33c4: nop 
    v0 = a3 + sp;                                               // 0x005a33c8: addu $v0, $a3, $sp
label_0x5a33cc:
    a1 = sp + 0x90;                                             // 0x005a33cc: addiu $a1, $sp, 0x90
    *(uint8_t*)((v0) + 0x90) = 0;                               // 0x005a33d0: sb $zero, 0x90($v0)
    v1 = *(int32_t*)((s0) + 0xe74);                             // 0x005a33d4: lw $v1, 0xe74($s0)
    v0 = v1 << 2;                                               // 0x005a33d8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005a33dc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005a33e0: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x005a33e4: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x005a33e8: addu $v0, $s0, $v0
    func_0010ac68();  // 10ac68                                 // 0x005a33ec: jal 0x10ac68
    a0 = v0 + 0x672;                                            // 0x005a33f0: addiu $a0, $v0, 0x672
    func_005a2f80();  // 5a2f80                                 // 0x005a33f4: jal 0x5a2f80
    /* nop */                                                   // 0x005a33f8: nop 
    v1 = *(int32_t*)((s0) + 0xe74);                             // 0x005a33fc: lw $v1, 0xe74($s0)
    a1 = s3;                                                    // 0x005a3400: move $a1, $s3
    v0 = v1 << 4;                                               // 0x005a3404: sll $v0, $v1, 4
    v0 = v0 + v1;                                               // 0x005a3408: addu $v0, $v0, $v1
    v0 = v0 + s0;                                               // 0x005a340c: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0x320) = 0;                              // 0x005a3410: sb $zero, 0x320($v0)
    v1 = *(int32_t*)((s0) + 0xe74);                             // 0x005a3414: lw $v1, 0xe74($s0)
    v0 = v1 << 2;                                               // 0x005a3418: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005a341c: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005a3420: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x005a3424: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x005a3428: addu $v0, $s0, $v0
    func_0010ac68();  // 10ac68                                 // 0x005a342c: jal 0x10ac68
    a0 = v0 + 0x672;                                            // 0x005a3430: addiu $a0, $v0, 0x672
    func_005a2f80();  // 5a2f80                                 // 0x005a3434: jal 0x5a2f80
    /* nop */                                                   // 0x005a3438: nop 
    goto label_0x5a3474;                                        // 0x005a343c: b 0x5a3474
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005a3440: ld $ra, 0x80($sp)
label_0x5a3444:
    v1 = *(int32_t*)((s0) + 0xe74);                             // 0x005a3444: lw $v1, 0xe74($s0)
    a1 = s3;                                                    // 0x005a3448: move $a1, $s3
    v0 = v1 << 2;                                               // 0x005a344c: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x005a3450: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005a3454: sll $v0, $v0, 3
    v0 = v0 + v1;                                               // 0x005a3458: addu $v0, $v0, $v1
    v0 = s0 + v0;                                               // 0x005a345c: addu $v0, $s0, $v0
    func_0010ac68();  // 10ac68                                 // 0x005a3460: jal 0x10ac68
    a0 = v0 + 0x672;                                            // 0x005a3464: addiu $a0, $v0, 0x672
    func_005a2f80();  // 5a2f80                                 // 0x005a3468: jal 0x5a2f80
    /* nop */                                                   // 0x005a346c: nop 
label_0x5a3470:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x005a3470: ld $ra, 0x80($sp)
label_0x5a3474:
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x005a3474: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005a3478: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a347c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a3480: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a3484: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a3488: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a348c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a3490: lq $s0, 0($sp)
    return;                                                     // 0x005a3494: jr $ra
    sp = sp + 0xc0;                                             // 0x005a3498: addiu $sp, $sp, 0xc0
}