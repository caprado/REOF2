void func_006f3350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f3350: addiu $sp, $sp, -0x20
    a1 = 2;                                                     // 0x006f3354: addiu $a1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f3358: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f335c: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006f3360: lbu $a2, 0xa($a0)
    if (a2 == a1) goto label_0x6f3420;                          // 0x006f3364: beq $a2, $a1, 0x6f3420
    s0 = a0;                                                    // 0x006f3368: move $s0, $a0
    v1 = 1;                                                     // 0x006f336c: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6f33a8;                          // 0x006f3370: beq $a2, $v1, 0x6f33a8
    /* nop */                                                   // 0x006f3374: nop 
    if (a2 == 0) goto label_0x6f3388;                           // 0x006f3378: beqz $a2, 0x6f3388
    /* nop */                                                   // 0x006f337c: nop 
    goto label_0x6f3494;                                        // 0x006f3380: b 0x6f3494
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3384: ld $ra, 0x10($sp)
label_0x6f3388:
    v0 = a2 + 1;                                                // 0x006f3388: addiu $v0, $a2, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f338c: mtc1 $zero, $f12
    func_006f7500();  // 6f7500                                 // 0x006f3390: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f3394: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006f3398: jal 0x55efb0
    a0 = s0;                                                    // 0x006f339c: move $a0, $s0
    goto label_0x6f3490;                                        // 0x006f33a0: b 0x6f3490
    /* nop */                                                   // 0x006f33a4: nop 
label_0x6f33a8:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f33a8: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f33c4;                           // 0x006f33ac: beqz $v0, 0x6f33c4
    v0 = 0x3f80 << 16;                                          // 0x006f33b0: lui $v0, 0x3f80
    func_006f6e50();  // 6f6e50                                 // 0x006f33b4: jal 0x6f6e50
    /* nop */                                                   // 0x006f33b8: nop 
    goto label_0x6f3490;                                        // 0x006f33bc: b 0x6f3490
    /* nop */                                                   // 0x006f33c0: nop 
label_0x6f33c4:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f33c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f33c8: jal 0x55eb00
    /* nop */                                                   // 0x006f33cc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f33d0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f33d4: dsra32 $v1, $v1, 0x18
    v0 = 2;                                                     // 0x006f33d8: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6f33f4;                          // 0x006f33dc: bne $v1, $v0, 0x6f33f4
    a0 = s0;                                                    // 0x006f33e0: move $a0, $s0
    func_006f6ce0();  // 6f6ce0                                 // 0x006f33e4: jal 0x6f6ce0
    a0 = s0;                                                    // 0x006f33e8: move $a0, $s0
    goto label_0x6f3490;                                        // 0x006f33ec: b 0x6f3490
    /* nop */                                                   // 0x006f33f0: nop 
label_0x6f33f4:
    func_00612150();  // 612150                                 // 0x006f33f4: jal 0x612150
    a1 = 0xfa;                                                  // 0x006f33f8: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6f3490;                           // 0x006f33fc: beqz $v0, 0x6f3490
    /* nop */                                                   // 0x006f3400: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f3404: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006f3408: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f340c: sb $v0, 0xa($s0)
    func_00611470();  // 611470                                 // 0x006f3410: jal 0x611470
    a0 = *(uint8_t*)((s0) + 0xca2);                             // 0x006f3414: lbu $a0, 0xca2($s0)
    goto label_0x6f3490;                                        // 0x006f3418: b 0x6f3490
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f341c: sh $v0, 0xc($s0)
label_0x6f3420:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f3420: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f343c;                           // 0x006f3424: beqz $v0, 0x6f343c
    /* nop */                                                   // 0x006f3428: nop 
    func_006f6e50();  // 6f6e50                                 // 0x006f342c: jal 0x6f6e50
    /* nop */                                                   // 0x006f3430: nop 
    goto label_0x6f3484;                                        // 0x006f3434: b 0x6f3484
    v0 = 0x3f80 << 16;                                          // 0x006f3438: lui $v0, 0x3f80
label_0x6f343c:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x006f343c: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x006f3440: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x006f3444: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006f3448: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f344c: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x6f3480;                           // 0x006f3450: bgez $v0, 0x6f3480
    a1 = 0xfa;                                                  // 0x006f3454: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006f3458: jal 0x612150
    /* nop */                                                   // 0x006f345c: nop 
    if (v0 == 0) goto label_0x6f3478;                           // 0x006f3460: beqz $v0, 0x6f3478
    a0 = s0;                                                    // 0x006f3464: move $a0, $s0
    func_006f6e50();  // 6f6e50                                 // 0x006f3468: jal 0x6f6e50
    /* nop */                                                   // 0x006f346c: nop 
    goto label_0x6f3480;                                        // 0x006f3470: b 0x6f3480
    /* nop */                                                   // 0x006f3474: nop 
label_0x6f3478:
    v0 = 1;                                                     // 0x006f3478: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f347c: sb $v0, 0xa($s0)
label_0x6f3480:
    v0 = 0x3f80 << 16;                                          // 0x006f3480: lui $v0, 0x3f80
label_0x6f3484:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f3484: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f3488: jal 0x55eb00
    a0 = s0;                                                    // 0x006f348c: move $a0, $s0
label_0x6f3490:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f3490: ld $ra, 0x10($sp)
label_0x6f3494:
    s0 = *(vec128_t*)(sp);                                      // 0x006f3494: lq $s0, 0($sp)
    return;                                                     // 0x006f3498: jr $ra
    sp = sp + 0x20;                                             // 0x006f349c: addiu $sp, $sp, 0x20
}